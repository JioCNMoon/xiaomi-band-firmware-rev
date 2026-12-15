// FUN_0c146bd8 @ 0xc146bd8  (thumb)

int FUN_0c146bd8(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int unaff_r6;
  
  if (param_1 != 0) {
    if ((param_2 < *(ushort *)(param_1 + 4)) && (param_3 < *(ushort *)(param_1 + 6))) {
      uVar2 = *(byte *)(param_1 + 1) - 7 & 0xff;
      if (uVar2 < 4) {
        unaff_r6 = 0x2cd81298;
        uVar3 = uVar2;
      }
      else {
        uVar3 = 0;
      }
      if (uVar2 < 4) {
        uVar3 = *(uint *)(unaff_r6 + uVar3 * 4);
      }
      iVar4 = *(int *)(param_1 + 0x10) + param_3 * *(ushort *)(param_1 + 8) + uVar3;
      if (param_2 != 0) {
        iVar1 = FUN_0c174ca4();
        return iVar4 + (param_2 * iVar1 >> 3);
      }
      return iVar4;
    }
    FUN_0c175ce8(3,0x2cbdaad0,0x1b0,0x2cd81300,0x2cbdac18,param_2,param_3,
                 (uint)*(ushort *)(param_1 + 4),(uint)*(ushort *)(param_1 + 6));
  }
  return 0;
}


