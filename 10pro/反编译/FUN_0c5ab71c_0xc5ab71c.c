// FUN_0c5ab71c @ 0xc5ab71c  (thumb)

void FUN_0c5ab71c(void)

{
  char *unaff_r4;
  int unaff_r5;
  int iVar1;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  
  iVar1 = *(int *)(unaff_r5 + 0x18);
  uStack00000008 = *(undefined4 *)(iVar1 + 0x18);
  uStack00000004 = *(undefined4 *)(iVar1 + 0x10);
  uStack00000000 = *(undefined4 *)(iVar1 + 8);
  FUN_0c130d20(6,0x2cbe7688,0x2cbe6f9c,0x2cd3e450);
  if (*unaff_r4 == '\0') {
    if (*(int *)(iVar1 + 8) == 0) {
      func_0x0c4c7fa0(*(undefined4 *)(unaff_r4 + 8),0x2cbe764c);
      return;
    }
    *unaff_r4 = '\x01';
    func_0x0c4c7fa0(*(undefined4 *)(unaff_r4 + 8),0x2cbe76c0);
    func_0x0c4c80f0(*(undefined4 *)(unaff_r4 + 0xc));
    func_0x0c4c82c0(*(undefined4 *)(unaff_r4 + 0xc));
  }
  return;
}


