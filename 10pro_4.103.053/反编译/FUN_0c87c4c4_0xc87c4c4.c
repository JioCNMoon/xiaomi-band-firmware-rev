// FUN_0c87c4c4 @ 0xc87c4c4  (thumb)

void FUN_0c87c4c4(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (2 < (*(byte *)(param_1 + 0xb8) & 7) - 3) {
    func_0x0c596c78(2,0x2ccc1538,0x414,0x2cdfa1e0,0x2ccc15c8);
    return;
  }
  *(undefined4 *)(*param_2 + (uint)*(ushort *)((int)param_2 + 0xbe) * 4) = param_3;
  *(undefined4 *)(param_2[1] + (uint)*(ushort *)((int)param_2 + 0xbe) * 4) = param_4;
  uVar2 = (uint)*(ushort *)((int)param_2 + 0xbe);
  uVar3 = (uint)*(ushort *)(param_1 + 0xb2);
  if (((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1c) < 0) && (uVar2 < uVar3)) {
    FUN_0c878834();
    uVar2 = (uint)*(ushort *)((int)param_2 + 0xbe);
    uVar3 = (uint)*(ushort *)(param_1 + 0xb2);
  }
  uVar2 = (uVar2 + 1) - uVar3 * ((uVar2 + 1) / uVar3);
  *(short *)((int)param_2 + 0xbe) = (short)uVar2;
  if (((int)((uint)*(byte *)(param_1 + 0xb8) << 0x1c) < 0) &&
     ((uVar2 & 0xffff) < (uint)*(ushort *)(param_1 + 0xb2))) {
    FUN_0c878834(param_1);
    bVar1 = *(byte *)(param_1 + 0xcc);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xcc);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_30 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0;
    iStack_44 = param_1;
    iStack_2c = param_1;
    func_0x0c596120(uRam20101458,&uStack_48);
  }
  (*(code *)0x1c02b969)(param_1);
  return;
}


