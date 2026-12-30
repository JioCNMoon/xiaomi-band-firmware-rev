// FUN_0c020db0 @ 0xc020db0  (thumb)

ushort * FUN_0c020db0(uint param_1,uint param_2,undefined4 param_3,uint param_4,undefined1 param_5)

{
  code *pcVar1;
  ushort *puVar2;
  undefined4 uVar3;
  
  puVar2 = (ushort *)(*pcRam200e0e40)(1,0x18,param_3,pcRam200e0e40,param_1,param_2,param_3);
  if (param_1 <= param_2) {
    param_2 = param_1;
  }
  puVar2[1] = (ushort)param_2 - (short)(param_2 >> 2);
  *puVar2 = (ushort)param_2;
  *(undefined1 *)(puVar2 + 3) = param_5;
  puVar2[4] = (ushort)param_4;
  puVar2[5] = (ushort)param_3;
  if (param_4 < param_2) {
    func_0x0c0295c4(2,0x200a297d,0x200a294d,(int)cRam2cd5489a,0x200a297d);
  }
  uVar3 = (*pcRam200e0e40)(1,(uint)*puVar2 << 2);
  pcVar1 = pcRam200e0e40;
  *(undefined4 *)(puVar2 + 6) = uVar3;
  uVar3 = (*pcVar1)(1,param_4 << 2);
  *(undefined4 *)(puVar2 + 8) = uVar3;
  uVar3 = (*pcRam200e0e40)(param_4,4);
  *(undefined4 *)(puVar2 + 10) = uVar3;
  return puVar2;
}


