// FUN_0c63dfb4 @ 0xc63dfb4  (thumb)

void FUN_0c63dfb4(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (*(char *)(param_1 + 0x54) == '\0') {
    if (iVar1 == 0) {
      iVar1 = FUN_0c8a620c(0xf0000006,0x2cc51ddc);
      *(int *)(param_1 + 0x58) = iVar1;
      goto LAB_0c63dfe4;
    }
  }
  else {
LAB_0c63dfe4:
    if (iVar1 == 0) goto LAB_0c63dfca;
  }
  iVar1 = FUN_0c8a651c();
  if (iVar1 == 0) {
    FUN_0c8a641c(*(undefined4 *)(param_1 + 0x58));
  }
LAB_0c63dfca:
                    /* WARNING: Could not recover jumptable at 0x0c63dfd8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x50) + 0x1c))(*(undefined1 *)(param_1 + 0x54));
  return;
}


