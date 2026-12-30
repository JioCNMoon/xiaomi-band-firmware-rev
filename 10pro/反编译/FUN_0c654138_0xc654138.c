// FUN_0c654138 @ 0xc654138  (thumb)

undefined4 FUN_0c654138(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  
  if ((*param_1 != 0) && (param_1[1] != 0)) {
    *(int *)(unaff_r4 + 0x24) = *param_1;
    iVar1 = param_1[1];
    *(undefined4 *)(unaff_r4 + 0x1c) = param_2;
    *(undefined4 *)(unaff_r4 + 0x20) = param_2;
    *(char *)(unaff_r4 + 0x234) = (char)param_2;
    *(int *)(unaff_r4 + 0x28) = iVar1;
    *(undefined4 *)(unaff_r4 + 0x14) = param_4;
    *(undefined4 *)(unaff_r4 + 0x18) = param_3;
    *(undefined1 *)(unaff_r4 + 0x232) = 0xf2;
    uVar2 = FUN_0c655408();
    return uVar2;
  }
  return 0x901;
}


