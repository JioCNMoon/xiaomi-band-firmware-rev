//  @ 0xc2d721c  (thumb)

void FUN_0c2d721c(void)

{
  int iVar1;
  int *unaff_r4;
  char *unaff_r5;
  char *unaff_r6;
  
  func_0x0c09996e();
  iVar1 = func_0x0c3c8910();
  if ((*unaff_r6 == '\x02') && (*unaff_r5 == '\x02')) {
    FUN_0c2d6f98(0,1);
  }
  if (iVar1 == 2) {
    (*pcRam200abc90)();
    (*pcRam200abc98)();
  }
  else {
    func_0x0c3ce76c(0x2c6e494b,0x10);
    if (*unaff_r4 != 0) {
      func_0x0c06b0e8(6,0x2c6e27ab);
      func_0x0c099a74(*unaff_r4,&UNK_0c3566d1,0,0);
    }
  }
  return;
}


