// FUN_0c0d4270 @ 0xc0d4270  (thumb)

void FUN_0c0d4270(int param_1,uint param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined1 uVar6;
  
  uVar2 = *(uint *)(param_1 + 0xf10);
  if (((uVar2 != 0) && (uVar2 <= param_2)) && (0x3c < param_2 - uVar2)) {
    uVar3 = (param_2 - uVar2) / 0x1e & 0xffff;
    if (uVar3 != 0) {
      uVar4 = uVar3 - 1;
      for (uVar3 = 0; uVar3 != (uVar4 & 0xffff); uVar3 = uVar3 + 1 & 0xffff) {
        uVar1 = *(ushort *)(param_1 + 0x77a);
        if (0x707 < uVar1) break;
        iVar5 = param_1 + (uint)uVar1;
        if (param_3 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined1 *)(iVar5 + 0x6f);
        }
        *(undefined1 *)(iVar5 + 0x70) = uVar6;
        *(ushort *)(param_1 + 0x77a) = uVar1 + 1;
      }
    }
    func_0x0c0eeacc(4,0x200a6b20,0x200a6c19,(int)cRam2ce47c6c,0x200a6b20,uVar3,uVar2,param_2);
  }
  *(uint *)(param_1 + 0xf10) = param_2;
  return;
}


