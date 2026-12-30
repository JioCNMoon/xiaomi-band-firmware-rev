// FUN_0c252030 @ 0xc252030  (thumb)

void FUN_0c252030(void)

{
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *unaff_r4;
  int iVar4;
  int unaff_r5;
  int unaff_r7;
  
  FUN_0c068350(unaff_r7 + 8,0x80);
  FUN_0c1f6acc(*(undefined4 *)(*unaff_r4 + 0x14),unaff_r7 + 8);
  if (*(int *)(*unaff_r4 + 0x18) != 0) {
    cVar2 = *(char *)(unaff_r5 + 0xd2);
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    FUN_0c1f02ec(*(int *)(*unaff_r4 + 0x18),cVar2);
    iVar4 = *(int *)(*unaff_r4 + 0x1c);
    if (iVar4 != 0) {
      iVar1 = FUN_0c3c88cc();
      uVar3 = uRam200cd190;
      if (((iVar1 != 0) && (uVar3 = uRam200cd198, iVar1 != 1)) && (uVar3 = uRam200cd19c, iVar1 != 2)
         ) {
        return;
      }
      FUN_0c1f6acc(iVar4,uVar3);
      return;
    }
  }
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6afd60);
  return;
}


