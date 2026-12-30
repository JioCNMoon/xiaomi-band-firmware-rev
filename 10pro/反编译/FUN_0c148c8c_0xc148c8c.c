// FUN_0c148c8c @ 0xc148c8c  (thumb)

int FUN_0c148c8c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r9;
  byte bVar2;
  
  bVar2 = *(byte *)(param_1 + 0x40) & 3;
  if (bVar2 == 1) {
    FUN_0c124180(0x2cb2c3fc,0x66,0);
LAB_0c148d68:
    iVar1 = FUN_0c14a090(unaff_r5);
    if ((-1 < iVar1) &&
       (iVar1 = FUN_0c1490f8(unaff_r5,unaff_r9,&UNK_0c2091bd,param_6,bVar2), param_1 = unaff_r5,
       param_4 = unaff_r6, -1 < iVar1)) {
LAB_0c148d08:
      iVar1 = FUN_0c148fec(param_1,param_2,param_7);
      if (-1 < iVar1) {
        FUN_0c14288c(param_1);
        return iVar1;
      }
LAB_0c148d24:
      unaff_r5 = param_1;
      if (param_4 != 0) goto LAB_0c148d26;
    }
  }
  else {
    iVar1 = FUN_0c142824();
    if (iVar1 < 0) {
      return iVar1;
    }
    FUN_0c149710(param_1);
    iVar1 = FUN_0c142380(*(undefined4 *)(param_1 + 8),param_8);
    if ((iVar1 < 0) || (iVar1 = FUN_0c142a48(param_1,param_9,1), iVar1 < 0)) goto LAB_0c148d24;
    FUN_0c149120(param_1,param_2);
    unaff_r5 = param_1;
    if (param_4 != 0) {
      iVar1 = FUN_0c0e0184(param_1,param_4,param_5);
      if (((iVar1 < 0) || (iVar1 = FUN_0c14a090(param_1), iVar1 < 0)) ||
         (iVar1 = FUN_0c1490f8(param_1,param_3,&UNK_0c2091bd,param_6,bVar2), iVar1 < 0))
      goto LAB_0c148d26;
      goto LAB_0c148d08;
    }
    iVar1 = FUN_0c0dff68(param_1,param_5,bVar2);
    unaff_r6 = param_4;
    unaff_r9 = param_3;
    if (-1 < iVar1) goto LAB_0c148d68;
  }
  if (*(int *)(unaff_r5 + 100) != 0) {
    FUN_0c0e0044(unaff_r5,bVar2);
  }
LAB_0c148d26:
  FUN_0c149704(unaff_r5);
  FUN_0c142470(*(undefined4 *)(unaff_r5 + 8));
  FUN_0c142944(unaff_r5);
  return iVar1;
}


