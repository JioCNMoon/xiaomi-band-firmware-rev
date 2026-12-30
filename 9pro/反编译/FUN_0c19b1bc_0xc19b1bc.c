// FUN_0c19b1bc @ 0xc19b1bc  (thumb)

void FUN_0c19b1bc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  do {
    FUN_0c06b0e8(6);
    iVar3 = unaff_r4 + 0xb;
    unaff_r4 = unaff_r4 + 0xc;
  } while (unaff_r6 != iVar3);
  if (unaff_r5 == 0) {
    uVar1 = 3;
    uVar2 = 0x2c675459;
  }
  else {
    FUN_0c3b9cb4(*(undefined4 *)(unaff_r8 + 0x14),0xb,*(undefined4 *)(unaff_r7 + 0x14));
    uVar1 = 7;
    uVar2 = 0x2c675423;
  }
  FUN_0c06b0e8(uVar1,uVar2,0x2c674cc0);
  FUN_0c187518(unaff_r7 + 0x14);
  return;
}


