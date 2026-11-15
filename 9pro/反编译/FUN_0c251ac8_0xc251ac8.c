//  @ 0xc251ac8  (thumb)

void thunk_FUN_0c252028(void)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  int *unaff_r4;
  int iVar4;
  int unaff_r5;
  int unaff_r7;
  
  uVar1 = func_0x0c0645fa();
  func_0x0c068350(unaff_r7 + 8,0x80,uVar1);
  func_0x0c1f6acc(*(undefined4 *)(*unaff_r4 + 0x14),unaff_r7 + 8);
  if (*(int *)(*unaff_r4 + 0x18) != 0) {
    cVar3 = *(char *)(unaff_r5 + 0xd2);
    if (cVar3 != '\0') {
      cVar3 = '\x01';
    }
    func_0x0c1f02ec(*(int *)(*unaff_r4 + 0x18),cVar3);
    iVar4 = *(int *)(*unaff_r4 + 0x1c);
    if (iVar4 != 0) {
      iVar2 = func_0x0c3c88cc();
      uVar1 = uRam200cd190;
      if (((iVar2 != 0) && (uVar1 = uRam200cd198, iVar2 != 1)) && (uVar1 = uRam200cd19c, iVar2 != 2)
         ) {
        return;
      }
      func_0x0c1f6acc(iVar4,uVar1);
      return;
    }
  }
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6afd60);
  return;
}


