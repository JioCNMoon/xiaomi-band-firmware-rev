// FUN_0c32f6e4 @ 0xc32f6e4  (thumb)

void FUN_0c32f6e4(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  byte bVar4;
  
  func_0x0c4349c0();
  iVar2 = FUN_0c3288cc();
  if (iVar2 != 0) {
    iVar3 = FUN_0c3272f8(4,*(undefined2 *)(unaff_r5 + 2));
    uVar1 = *(undefined2 *)(iVar2 + 0x28);
    if (iVar3 == 0) {
      bVar4 = 0x80;
    }
    else {
      bVar4 = 0;
    }
    iVar2 = 0;
    while (iVar2 = FUN_0c32a860(iVar2,uVar1), iVar2 != 0) {
      if (bVar4 == (*(byte *)(iVar2 + 10) & 0x80)) {
        *(byte *)(iVar2 + 8) = *(byte *)(iVar2 + 8) | 8;
        FUN_0c32f43a();
      }
    }
  }
  FUN_0c070790();
  return;
}


