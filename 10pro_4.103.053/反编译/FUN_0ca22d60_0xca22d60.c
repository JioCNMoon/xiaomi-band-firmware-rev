// FUN_0ca22d60 @ 0xca22d60  (thumb)

int FUN_0ca22d60(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bVar3;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r8;
  int unaff_r9;
  int iStack_28;
  int *apiStack_24 [2];
  
  if ((param_1 == 0) || (unaff_r5 = param_2, param_2 == 0)) {
    FUN_0ca3dfe4(0x2ccf9c48,0xb4d,0);
LAB_0ca22e1a:
    FUN_0ca3dfe4(0x2ccf9c48,0xb52,0);
LAB_0ca22e26:
    iVar1 = FUN_0ca4eed4(unaff_r5,0x2f);
    if ((iVar1 != 0) &&
       ((*(char *)(iVar1 + 1) != '\0' ||
        (iVar1 = FUN_0ca4edd4(unaff_r5,0x2f,iVar1 - unaff_r5), iVar1 != 0)))) {
      unaff_r5 = iVar1 + 1;
    }
    iVar1 = FUN_0ca22230(unaff_r9,unaff_r5);
    if (-1 < iVar1) {
      FUN_0ca4284c(unaff_r6);
      FUN_0ca57f88(unaff_r6[0x17]);
      FUN_0ca57f88(unaff_r6);
      FUN_0ca61a5c(1,unaff_r9 + 0x38);
      FUN_0ca61a5c(1,unaff_r9 + 0x48);
      *(char *)(unaff_r9 + 0x19) = *(char *)(unaff_r9 + 0x19) + -1;
      FUN_0ca42720(unaff_r9);
      FUN_0ca42720(unaff_r8);
      return 0;
    }
    bVar3 = *(byte *)((int)unaff_r6 + 0x19);
    apiStack_24[0] = unaff_r6;
  }
  else {
    unaff_r6 = *(int **)(param_1 + 0x20);
    if ((unaff_r6 == (int *)0x0) || (*unaff_r6 == 0)) goto LAB_0ca22e1a;
    unaff_r8 = unaff_r6 + 2;
    iVar1 = FUN_0ca42594(unaff_r8);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = func_0x0cbbb1f8(param_2);
    iVar1 = FUN_0ca22368(*unaff_r6,param_2,uVar2,apiStack_24,&iStack_28,0,0);
    if (iVar1 < 0) goto LAB_0ca22ddc;
    if ((char)apiStack_24[0][6] != '\0') {
      FUN_0ca22328(apiStack_24[0]);
      *(char *)(iStack_28 + 0x19) = *(char *)(iStack_28 + 0x19) + -1;
      FUN_0ca42720(iStack_28);
      iVar1 = -0x14;
      goto LAB_0ca22ddc;
    }
    bVar3 = *(byte *)((int)apiStack_24[0] + 0x19);
    unaff_r9 = iStack_28;
    if ((short)apiStack_24[0][0x16] == 0) {
      unaff_r6 = apiStack_24[0];
      if (1 < bVar3) {
        iVar1 = -0x10;
        goto LAB_0ca22dc2;
      }
      goto LAB_0ca22e26;
    }
    iVar1 = -0x27;
  }
LAB_0ca22dc2:
  *(byte *)((int)apiStack_24[0] + 0x19) = bVar3 - 1;
  FUN_0ca42720(apiStack_24[0]);
  *(char *)(unaff_r9 + 0x19) = *(char *)(unaff_r9 + 0x19) + -1;
  FUN_0ca42720(unaff_r9);
LAB_0ca22ddc:
  FUN_0ca42720(unaff_r8);
  return iVar1;
}


