// FUN_0c5d9468 @ 0xc5d9468  (thumb)

void FUN_0c5d9468(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  FUN_0c130d20(6,0x2cbf6a80,0x2cbf5f50,0x2cd41ffc,iVar1);
  if (cRam20122cb1 == '\0') {
    uRam20122c8c = FUN_0c9f6940();
    cRam20122cb1 = iVar1 != 0;
    if (!(bool)cRam20122cb1) goto LAB_0c5d94b2;
  }
  else {
    if (iVar1 == 0) {
      uRam20122cb3 = 0;
      FUN_0c5d6b38(3);
      uRam20122c8c = FUN_0c9f6940();
      cRam20122cb1 = false;
LAB_0c5d94b2:
      uVar2 = 0;
      do {
        if ((0x81U >> (uVar2 & 0xff) & 1) == 0) {
          (*pcRam200eb69c)(uVar2 | 0x520000);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 != 0xe);
      FUN_0c5d9308();
      return;
    }
    uRam20122c8c = FUN_0c9f6940();
    cRam20122cb1 = true;
  }
  FUN_0c5d9308();
  return;
}


