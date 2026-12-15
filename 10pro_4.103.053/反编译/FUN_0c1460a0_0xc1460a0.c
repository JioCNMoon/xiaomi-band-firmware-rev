// FUN_0c1460a0 @ 0xc1460a0  (thumb)

int FUN_0c1460a0(int *param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_r6;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    if ((param_2 < *(ushort *)(iVar1 + 4)) && (param_3 < *(ushort *)(iVar1 + 6))) {
      uVar3 = *(byte *)(iVar1 + 1) - 7 & 0xff;
      if (uVar3 < 4) {
        unaff_r6 = 0x2cd81298;
        uVar4 = uVar3;
      }
      else {
        uVar4 = 0;
      }
      if (uVar3 < 4) {
        uVar4 = *(uint *)(unaff_r6 + uVar4 * 4);
      }
      iVar1 = *(int *)(iVar1 + 0x10) + param_3 * *(ushort *)(iVar1 + 8) + uVar4;
      if (param_2 != 0) {
        iVar2 = FUN_0c174ca4();
        return iVar1 + (param_2 * iVar2 >> 3);
      }
      return iVar1;
    }
    FUN_0c175ce8(3,0x2cbdaad0,0x1b0,0x2cd81300,0x2cbdac18,param_2,param_3,
                 (uint)*(ushort *)(iVar1 + 4),(uint)*(ushort *)(iVar1 + 6));
  }
  return 0;
}


