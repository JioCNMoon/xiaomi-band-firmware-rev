//  @ 0xc43bd30  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43bd30(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r7;
  byte *unaff_r11;
  
  func_0x0c1bc8b8();
  uVar1 = func_0x0c3c8430();
  func_0x0c1baf58(uVar1,100,0x14);
  func_0x0c1dbc78(uVar1);
  func_0x0c1dbc38(uVar1);
  func_0x0c1c2f3a(uVar1,0xff222222);
  func_0x0c1c2f4a(uVar1,0xff);
  func_0x0c1c2f3a(uVar1);
  func_0x0c1c309a(uVar1,10);
  func_0x0c1c309a(uVar1,10,0x20000);
  func_0x0c1bc8b8(uVar1);
  uVar2 = func_0x0c1deba0();
  func_0x0c1e17d8(uVar2,0x2c76f602);
  func_0x0c44f130(uVar2,0xff);
  func_0x0c44f140(uVar2,0xff222222);
  func_0x0c1bc8b8(uVar2,uVar1,0x14,6);
  if (*(int *)(unaff_r7 + 4) < 0x32) {
    func_0x0c1dbc38();
    func_0x0c1e17d8();
  }
  else {
    if (*(int *)(unaff_r7 + 4) == 0x32) {
      func_0x0c1dbc38();
    }
    else {
      if (99 < *(int *)(unaff_r7 + 4)) {
        if (*(int *)(unaff_r7 + 4) == 100) {
          func_0x0c1dbc38();
          func_0x0c1dbc38(uVar1,*(undefined4 *)(unaff_r7 + 4));
          func_0x0c1e17d8();
          func_0x0c44f140();
          func_0x0c1e17d8(uVar2,0x2c76f62b);
          func_0x0c44f140(uVar2);
        }
        goto LAB_0c43be18;
      }
      func_0x0c1dbc38();
      func_0x0c1dbc38(uVar1,(*(int *)(unaff_r7 + 4) + -0x32) * 2);
    }
    func_0x0c1e17d8();
    func_0x0c44f140();
  }
  func_0x0c1e17d8(uVar2,0x2c76f602);
LAB_0c43be18:
  if (*unaff_r11 - 1 < 2) {
    func_0x0c1bbaba();
  }
  else {
    func_0x0c1bba44();
  }
  func_0x0c0645e0(_FUN_0c43b368);
  uVar1 = func_0x0c22735c();
  func_0x0c1c1158();
  func_0x0c1bc8b8(uVar1);
  return;
}


