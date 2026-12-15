// FUN_0ca204b0 @ 0xca204b0  (thumb)

int FUN_0ca204b0(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r5;
  int unaff_r8;
  undefined4 unaff_r9;
  int unaff_r10;
  undefined1 auStack_34 [4];
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    unaff_r8 = *(int *)(*(int *)(param_1 + 0x10) + 0x20);
    unaff_r5 = param_1;
    if (unaff_r8 == 0) goto LAB_0ca20550;
    unaff_r10 = unaff_r8 + 0xc;
    iVar1 = FUN_0ca42594(unaff_r10);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_0ca20ac4(unaff_r8);
    if (iVar1 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf98c0,0x2ce2706c,iVar1);
      goto LAB_0ca20522;
    }
    if ((param_3 & 3) != 1) {
      FUN_0ca4ef40(0xa03,0,0x2ccf74bc,0x2ce2706c);
      iVar1 = -0xd;
      goto LAB_0ca20522;
    }
    iVar1 = FUN_0ca20d28(unaff_r8,auStack_34,param_2);
    if (iVar1 < 0) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9b28,0x2ce2706c,param_2,iVar1);
      goto LAB_0ca20522;
    }
    if ((uStack_30 & 7) == 1) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9b6c,0x2ce2706c,param_2);
      iVar1 = -0x15;
      goto LAB_0ca20522;
    }
    unaff_r9 = param_2;
    if ((uStack_30 & 7) != 2) {
      FUN_0ca4ef40(0xa03,0,0x2ccf9b8c,0x2ce2706c,param_2);
      iVar1 = -6;
      goto LAB_0ca20522;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccf987c,0xb5,0);
LAB_0ca20550:
    FUN_0ca3dfe4(0x2ccf987c,0xbd,unaff_r8);
  }
  iVar1 = func_0x0cbbb1f8(unaff_r9);
  iVar2 = FUN_0ca58054(iVar1 + 0x1c);
  if (iVar2 == 0) {
    FUN_0ca4ef40(0xa03,0,0x2ccf9a80,0x2ce2706c);
    iVar1 = -0xc;
  }
  else {
    *(byte *)(iVar2 + 0x18) = (byte)uStack_30 & 0xf;
    *(undefined4 *)(iVar2 + 8) = uStack_2c;
    func_0x0cbbb388(iVar2 + 0x19,unaff_r9,iVar1 + 1);
    iVar1 = FUN_0ca212c4(unaff_r8,auStack_34,iVar2);
    if (iVar1 < 0) {
      uVar3 = 0x2ccf9bb0;
    }
    else {
      iVar1 = FUN_0ca20a68(unaff_r8,iVar2);
      if (-1 < iVar1) {
        *(int *)(unaff_r5 + 0x14) = iVar2;
        *(int *)(unaff_r8 + 0x20) = *(int *)(unaff_r8 + 0x20) + 1;
        goto LAB_0ca20522;
      }
      uVar3 = 0x2ccf9aac;
    }
    FUN_0ca4ef40(0xa03,0,uVar3,0x2ce2706c,iVar1);
    FUN_0ca57f88(iVar2);
  }
LAB_0ca20522:
  FUN_0ca42720(unaff_r10);
  return iVar1;
}


