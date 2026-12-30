// FUN_0c58eedc @ 0xc58eedc  (thumb)

void FUN_0c58eedc(void)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r5;
  int iVar2;
  int unaff_r7;
  
  *(undefined2 *)(unaff_r7 + 0x68) = 0x131b;
  *(undefined1 *)(unaff_r7 + 0x6a) = 0x3e;
  iVar1 = FUN_0c98e00c();
  *unaff_r5 = iVar1;
  iVar1 = 0;
  FUN_0c98e144();
  do {
    if (*unaff_r5 == 0) break;
    FUN_0c98e298();
    iVar1 = iVar1 + 1;
    FUN_0c98e298();
  } while (iVar1 != 0x30);
  iVar1 = *(int *)(unaff_r7 + 0x14);
  if ((iVar1 != 0) && (iVar2 = *(int *)(unaff_r7 + 0x18), iVar2 != 0)) {
    func_0x0c4c8830(iVar2,1,0);
    func_0x0c4c8830(iVar1,1,0);
    func_0x0c4c9490(iVar1,0x2cbc09d8);
    func_0x0c4c9490(iVar2,0x2cbc09d8);
  }
  if (unaff_r4 != 0) {
    func_0x0c4c9490();
    iVar1 = FUN_0c3fb858();
    if (iVar1 == 8) {
      func_0x0c4c8ef0();
    }
    else {
      iVar1 = FUN_0c3fb858();
      if (iVar1 == 9) {
        func_0x0c4c8ef0();
      }
      else {
        iVar1 = FUN_0c3fb858();
        if (iVar1 == 0x12) {
          func_0x0c4c8ef0();
        }
        else {
          func_0x0c4c8ef0();
        }
      }
    }
  }
  return;
}


