//  @ 0xc3555fc  (thumb)

void FUN_0c3555fc(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r9;
  
  iVar1 = FUN_0c35272c();
  if ((iVar1 == 0) || (iVar1 = FUN_0c35272c(), iVar1 == 0)) {
    if (*(char *)(unaff_r4 + 0x18) != '\0') {
      uVar2 = 0x2d7;
      while( true ) {
        func_0x0c064b8a(0x2c709f27,uVar2,0);
        iVar1 = FUN_0c35272c();
        if ((iVar1 != 0) && (iVar1 = FUN_0c35272c(), iVar1 != 0)) {
          iVar1 = func_0x0c426226(unaff_r9 + 0x18);
          if (iVar1 == 0) {
            return;
          }
          func_0x0c4349c0(iVar1,0,0x10);
          return;
        }
        if (*(char *)(unaff_r4 + 0x18) == '\0') break;
        uVar2 = 0x2ca;
      }
    }
    iVar3 = *unaff_r5;
    iVar1 = unaff_r5[1];
    *(undefined1 *)(unaff_r4 + 0x18) = 3;
    *(int *)(unaff_r4 + 0x1c) = iVar3 - iVar1;
  }
  else {
    iVar1 = func_0x0c426226(unaff_r9 + 0x18);
    if (iVar1 != 0) {
      func_0x0c4349c0(iVar1,0,0x10);
      *(undefined2 *)(iVar1 + 0xe) = 10;
    }
  }
  return;
}


