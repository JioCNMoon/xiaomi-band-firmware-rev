// FUN_0c4fc6ec @ 0xc4fc6ec  (thumb)

void FUN_0c4fc6ec(void)

{
  int iVar1;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r9;
  int unaff_r10;
  
  if (unaff_r6 == 0) {
    FUN_0c130d20(6,0x2cbbf024,0x2cb7aa24,0x2cd2bd18);
    *(undefined4 *)(unaff_r5 + 0xc) = 0;
  }
  else {
    iVar1 = FUN_0c9a7834();
    func_0x0c4c8248(iVar1,0xfffffffe,0);
    func_0x0c4c8420(iVar1,*(undefined4 *)(unaff_r4 + 0x10));
    func_0x0c4c80e8(iVar1,*(undefined4 *)(unaff_r4 + 0x14));
    func_0x0c4c8e78(iVar1,*(undefined4 *)(unaff_r4 + 0x1c),0);
    func_0x0c4c8830(iVar1,2,0);
    FUN_0c9a7850(iVar1,0);
    FUN_0c9a7a08(iVar1,3);
    func_0x0c4c9188(iVar1,*(undefined1 *)(unaff_r4 + 0x21),*(undefined4 *)(unaff_r4 + 0x24),
                    *(undefined4 *)(unaff_r4 + 0x28));
    if (*(char *)(unaff_r4 + 0x20) == '\0') {
      FUN_0c12a8bc(*(undefined4 *)(*unaff_r9 + 0x2c),0x3f,0x2cbbd668);
    }
    else {
      FUN_0c12a8bc(*(undefined4 *)(*unaff_r9 + 0x2c),0x3f,0x2cba2220,0);
    }
    FUN_0c9a7b8c(iVar1,*unaff_r9 + 0x2c,1);
    FUN_0c99c430(iVar1,0,1);
    if ((unaff_r10 != 0) && (-1 < *(int *)(unaff_r10 + 0x2c) << 0x1f)) {
      func_0x0c4c8960(iVar1,1);
    }
    *(int *)(unaff_r5 + 0xc) = iVar1;
    if (iVar1 != 0) {
      func_0x0c4c83f0(iVar1,&UNK_0c5bc831,9);
      func_0x0c4c83f0(*(undefined4 *)(unaff_r5 + 0xc),&UNK_0c5bd061,0xb);
      func_0x0c4c83f0(*(undefined4 *)(unaff_r5 + 0xc),&UNK_0c5bd3e1,0);
    }
  }
  FUN_0c4fbfac();
  return;
}


