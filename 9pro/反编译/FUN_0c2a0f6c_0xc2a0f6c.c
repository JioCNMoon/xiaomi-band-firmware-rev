// FUN_0c2a0f6c @ 0xc2a0f6c  (thumb)

void FUN_0c2a0f6c(undefined4 param_1)

{
  undefined4 *unaff_r4;
  int unaff_r8;
  
  FUN_0c1c303a(param_1,0xffff4074,0);
  if (unaff_r4[10] != 0) {
    FUN_0c29aba4(unaff_r4[10],0);
  }
  FUN_0c1bafe2(*unaff_r4,2,0,0x40);
  FUN_0c29eb78(1);
  uRam200ceef8 = 1;
  if ((*(char *)(unaff_r8 + 1) != '\0') || (*(char *)(unaff_r8 + 2) == '\0')) {
    FUN_0c29acdc();
  }
  uRam200ceee4 = bg_grad_stop(0x1f0001,&UNK_0c31ed65,0);
  if (iRam200ceee8 == 0) {
    iRam200ceee8 = FUN_0c1f0028(9,0x2c6d1b07);
  }
  FUN_0c47c3bc(iRam200ceee8);
  return;
}


