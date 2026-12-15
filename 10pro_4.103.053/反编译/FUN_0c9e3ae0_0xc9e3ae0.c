// FUN_0c9e3ae0 @ 0xc9e3ae0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c9e3ae0(int param_1)

{
  int iVar1;
  int iVar2;
  int *extraout_r1;
  int iVar3;
  int *unaff_r5;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf600c,800,0);
  }
  else if (0 < *(int *)(param_1 + 0xc)) {
    unaff_r5 = (int *)(param_1 + 0x10);
    iVar1 = FUN_0ca42b98(unaff_r5);
    if (iVar1 < 0) {
      return iVar1;
    }
    goto LAB_0c9e3b16;
  }
  FUN_0ca3dfe4(0x2ccf600c,0x324,0);
LAB_0c9e3b16:
  if (*(char *)(param_1 + 0x20) == -1) {
    **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
    *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
    *(undefined1 *)(*(int *)(param_1 + 8) + 9) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
    FUN_0c9ccd94(*(undefined4 *)(param_1 + 8));
  }
  else {
    FUN_0c9ccd84();
  }
  iVar1 = FUN_0c9e3a64(param_1);
  iVar3 = *unaff_r5;
  if (*(int *)(param_1 + 0x14) << 0x1d < 0) {
    FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
    *extraout_r1 = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (-1 < iVar3) {
    if (iVar3 == 0x7fffffff) {
      return -5;
    }
    ExclusiveAccess(unaff_r5);
    iVar2 = *unaff_r5;
    if (iVar2 == iVar3) {
      *unaff_r5 = iVar3 + 1;
      iVar1 = 0;
    }
    if (iVar2 == iVar3 && iVar1 == 0) {
      return -5;
    }
  }
  FUN_0ca67ffc(unaff_r5);
  return -5;
}


