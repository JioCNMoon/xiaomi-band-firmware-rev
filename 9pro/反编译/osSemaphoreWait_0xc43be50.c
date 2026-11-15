// osSemaphoreWait @ 0xc43be50  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void osSemaphoreWait(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int unaff_r7;
  byte *unaff_r11;
  undefined8 unaff_d8;
  
  if (*(char *)(*(int *)(unaff_r11 + 0xc) + 4) != '\0') {
    uVar1 = func_0x0c2272a0(*(int *)(unaff_r11 + 0xc) + 5);
    unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar1);
  }
  *(uint *)(unaff_r7 + 4) = (uint)unaff_r11[0x12];
  uVar1 = (undefined4)unaff_d8;
  if (unaff_r11[0x11] == 2) {
    iVar6 = **(int **)(unaff_r11 + 4);
    if (iVar6 != 0) {
      uVar2 = func_0x0c434888(0x2c6a019b);
      iVar6 = func_0x0c066608(iVar6,0x2c6a019b,uVar2);
      if (iVar6 == 0) {
        uVar1 = 0xff0d84ff;
      }
      uVar2 = *(undefined4 *)(unaff_r7 + 4);
      if (iVar6 == 0) {
        uVar2 = 100;
      }
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar1);
      *(undefined4 *)(unaff_r7 + 4) = uVar2;
    }
    uVar3 = func_0x0c3c8430();
    func_0x0c1baf58(uVar3,0x86,0x14);
    func_0x0c1dbc78(uVar3,0,100);
    func_0x0c1dbc38(uVar3,0);
    func_0x0c1c2f3a(uVar3,0xff222222,0);
    func_0x0c1c2f4a(uVar3,0xff,0);
    uVar1 = (undefined4)unaff_d8;
    func_0x0c1c2f3a(uVar3,uVar1,0x20000);
    func_0x0c1c309a(uVar3,10,0);
    func_0x0c1c309a(uVar3,10,0x20000);
    func_0x0c1bafe2(uVar3,7,0);
    uVar4 = func_0x0c1deba0();
    func_0x0c1e17d8(uVar4,0x2c76f5da);
    func_0x0c44f130(uVar4,0xff);
    func_0x0c44f140(uVar4,0xff222222);
    func_0x0c1bc8b8(uVar4,uVar3,0x14,6);
    uVar5 = func_0x0c3c8430();
    func_0x0c1baf58(uVar5,100,0x14);
    func_0x0c1dbc78(uVar5,0,100);
    func_0x0c1dbc38(uVar5,0,0);
    func_0x0c1c2f3a(uVar5,0xff222222,0);
    func_0x0c1c2f4a(uVar5,0xff,0);
    func_0x0c1c2f3a(uVar5,uVar1,0x20000);
    func_0x0c1c309a(uVar5,10,0);
    func_0x0c1c309a(uVar5,10,0x20000);
    func_0x0c1bc8b8(uVar5,uVar4,0x14,6);
    uVar2 = func_0x0c1deba0();
    func_0x0c1e17d8(uVar2,0x2c76f602);
    func_0x0c44f130(uVar2,0xff);
    func_0x0c44f140(uVar2,0xff222222);
    func_0x0c1bc8b8(uVar2,uVar5,0x14,6);
    if (*(int *)(unaff_r7 + 4) < 0x32) {
      func_0x0c1dbc38(uVar3,*(int *)(unaff_r7 + 4) << 1,0);
      func_0x0c1e17d8(uVar4,0x2c76f602);
    }
    else {
      if (*(int *)(unaff_r7 + 4) == 0x32) {
        func_0x0c1dbc38(uVar3,100,0);
        uVar3 = 0x2c76f62b;
      }
      else {
        if (99 < *(int *)(unaff_r7 + 4)) {
          if (*(int *)(unaff_r7 + 4) != 100) goto FUN_0c43be18;
          func_0x0c1dbc38(uVar3,100,0);
          func_0x0c1dbc38(uVar5,*(undefined4 *)(unaff_r7 + 4),0);
          func_0x0c1e17d8(uVar4,0x2c76f5da);
          func_0x0c44f140(uVar4,uVar1);
          func_0x0c1e17d8(uVar2,0x2c76f62b);
          goto LAB_0c43bee2;
        }
        func_0x0c1dbc38(uVar3,100,0);
        func_0x0c1dbc38(uVar5,(*(int *)(unaff_r7 + 4) + -0x32) * 2,0);
        uVar3 = 0x2c76f5da;
      }
      func_0x0c1e17d8(uVar4,uVar3);
      func_0x0c44f140(uVar4,uVar1);
    }
    func_0x0c1e17d8(uVar2,0x2c76f602);
  }
  else {
    if (unaff_r11[0x11] != 1) goto FUN_0c43be18;
    uVar3 = func_0x0c3c8430();
    func_0x0c1baf58(uVar3,0x17a,0x14);
    func_0x0c1dbc78(uVar3,0,100);
    func_0x0c1dbc38(uVar3,0);
    func_0x0c1c2f3a(uVar3,0xff222222,0);
    func_0x0c1c2f4a(uVar3,0xff,0);
    func_0x0c1c2f3a(uVar3,uVar1,0x20000);
    func_0x0c1bafe2(uVar3,7,0);
    uVar2 = func_0x0c1deba0();
    func_0x0c1e17d8(uVar2,0x2c76f602);
    func_0x0c44f130(uVar2,0xff);
    func_0x0c44f140(uVar2,0xff222222);
    func_0x0c1bc8b8(uVar2,uVar3,0x14,7);
    if (*(int *)(unaff_r7 + 4) < 100) {
      func_0x0c1dbc38(uVar3,*(int *)(unaff_r7 + 4),0);
      func_0x0c1e17d8(uVar2,0x2c76f602);
      uVar1 = 0xff222222;
    }
    else {
      if (*(int *)(unaff_r7 + 4) != 100) goto FUN_0c43be18;
      func_0x0c1dbc38(uVar3,100,0);
      func_0x0c1e17d8(uVar2,0x2c76f62b);
    }
LAB_0c43bee2:
    func_0x0c44f140(uVar2,uVar1);
  }
FUN_0c43be18:
  if (*unaff_r11 - 1 < 2) {
    func_0x0c1bbaba();
  }
  else {
    func_0x0c1bba44((int)((ulonglong)unaff_d8 >> 0x20),1);
  }
  func_0x0c0645e0(_FUN_0c43b368);
  uVar1 = func_0x0c22735c();
  func_0x0c1c1158();
  func_0x0c1bc8b8(uVar1);
  return;
}


