// format_string @ 0xc2d71d4  (thumb)

void format_string(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *unaff_r4;
  char *unaff_r5;
  char *unaff_r6;
  
  *unaff_r4 = param_1;
  func_0x0c09993c(*param_4,param_1);
  if (iRam200d0664 == 0) {
    iRam200d0664 = func_0x0c071170(0x58);
    func_0x0c09993c(uRam200c8d8c,iRam200d0664);
  }
  if (iRam200d0310 == 0) {
    iRam200d0310 = func_0x0c3b4534(0x220002,&UNK_0c356729,0);
  }
  if (iRam200d0664 != 0) {
    func_0x0c06b0e8(6,0x2c6e2792);
    func_0x0c09996e(iRam200d0664);
  }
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
    if (iRam200d0664 != 0) {
      func_0x0c06b0e8(6,0x2c6e27ab);
      func_0x0c099a74(iRam200d0664,&UNK_0c3566d1,0,0);
    }
  }
  return;
}


