//  @ 0xc43baa8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c43baa8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_r7;
  int iVar8;
  undefined4 uVar9;
  byte *unaff_r11;
  undefined8 unaff_d8;
  
  if (param_4 << 0x1f < 0) {
    piVar2 = *(int **)(unaff_r11 + 4);
  }
  else {
    piVar2 = *(int **)(unaff_r11 + 8);
  }
  uVar7 = 0xffffffff;
  iVar8 = *piVar2;
  if ((char)piVar2[1] != '\0') {
    uVar7 = func_0x0c2272a0((int)piVar2 + 5);
  }
  func_0x0c1e3e08(param_1,iVar8);
  func_0x0c1c303a(param_1,uVar7,0);
  func_0x0c2eee14(param_1,0x200ba28c,0xff,0);
  func_0x0c2272b8(param_1,iVar8);
  func_0x0c1c2eca(param_1,0x120,0);
  func_0x0c1bafe2(param_1,2,0);
  uVar7 = func_0x0c1debbc();
  uVar9 = 0xffffffff;
  if ((int)((uint)*unaff_r11 << 0x1f) < 0) {
    piVar2 = *(int **)(unaff_r11 + 8);
    iVar1 = *piVar2;
    if (*piVar2 != 0) goto LAB_0c43bb2e;
    piVar2 = *(int **)(unaff_r11 + 0xc);
    iVar1 = *piVar2;
    if (*piVar2 != 0) goto LAB_0c43bb2e;
  }
  else {
    piVar2 = *(int **)(unaff_r11 + 4);
    iVar1 = *piVar2;
LAB_0c43bb2e:
    iVar8 = iVar1;
    if ((char)piVar2[1] != '\0') {
      uVar9 = func_0x0c2272a0((int)piVar2 + 5);
    }
  }
  func_0x0c1e3e08(uVar7,iVar8);
  func_0x0c1c303a(uVar7,uVar9,0);
  func_0x0c2eee14(uVar7,0x200c90b8,0xff,0);
  func_0x0c2272b8(uVar7,iVar8);
  func_0x0c1c2eca(uVar7,0x120,0);
  func_0x0c1bc8b8(uVar7,param_1,0xe,0);
  if (1 < *unaff_r11 - 3) {
    func_0x0c1bc8b8();
    goto LAB_0c43be18;
  }
  iVar8 = func_0x0c434888(**(undefined4 **)(unaff_r11 + 0xc));
  uVar9 = uVar7;
  if (iVar8 != 0) {
    uVar9 = func_0x0c1debbc();
    func_0x0c1e3e08(uVar9,**(undefined4 **)(unaff_r11 + 0xc));
    func_0x0c2eee14(uVar9,0x200ba28c,0xff,0);
    uVar3 = func_0x0c2272a0(*(int *)(unaff_r11 + 0xc) + 5);
    func_0x0c1c303a(uVar9,uVar3,0);
    func_0x0c2272b8(uVar9,**(undefined4 **)(unaff_r11 + 0xc));
    func_0x0c1c2eca(uVar9,0x120,0);
    func_0x0c1bc8b8(uVar9,uVar7,0xe,0);
  }
  if (unaff_r11[0x10] == 0) goto LAB_0c43be18;
  uVar7 = func_0x0c1bf09c();
  func_0x0c1f0074(uVar7,0);
  func_0x0c1c2faa(uVar7,0);
  func_0x0c1baf58(uVar7,0x138,0x18);
  func_0x0c1bbaba(uVar7,0x10);
  uVar3 = func_0x0c1c13a8();
  func_0x0c1c2f3a(uVar7,uVar3,0);
  func_0x0c1bc8b8(uVar7,uVar9,0xe,0);
  uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
  unaff_d8 = CONCAT44(uVar9,0xffffffff);
  if (unaff_r11[0x13] == 0) {
    if (*(char *)(*(int *)(unaff_r11 + 0xc) + 4) != '\0') {
      pbVar4 = (byte *)(*(int *)(unaff_r11 + 0xc) + 5);
      goto LAB_0c43bc5c;
    }
  }
  else {
    pbVar4 = unaff_r11 + 0x14;
LAB_0c43bc5c:
    uVar3 = func_0x0c2272a0(pbVar4);
    unaff_d8 = CONCAT44(uVar9,uVar3);
  }
  *(uint *)(unaff_r7 + 4) = (uint)unaff_r11[0x12];
  uVar9 = (undefined4)unaff_d8;
  if (unaff_r11[0x11] == 2) {
    iVar8 = **(int **)(unaff_r11 + 4);
    if (iVar8 != 0) {
      uVar3 = func_0x0c434888(0x2c6a019b);
      iVar8 = func_0x0c066608(iVar8,0x2c6a019b,uVar3);
      if (iVar8 == 0) {
        uVar9 = 0xff0d84ff;
      }
      uVar3 = *(undefined4 *)(unaff_r7 + 4);
      if (iVar8 == 0) {
        uVar3 = 100;
      }
      unaff_d8 = CONCAT44((int)((ulonglong)unaff_d8 >> 0x20),uVar9);
      *(undefined4 *)(unaff_r7 + 4) = uVar3;
    }
    uVar3 = func_0x0c3c8430(uVar7);
    func_0x0c1baf58(uVar3,0x86,0x14);
    func_0x0c1dbc78(uVar3,0,100);
    func_0x0c1dbc38(uVar3,0);
    func_0x0c1c2f3a(uVar3,0xff222222,0);
    func_0x0c1c2f4a(uVar3,0xff,0);
    uVar9 = (undefined4)unaff_d8;
    func_0x0c1c2f3a(uVar3,uVar9,0x20000);
    func_0x0c1c309a(uVar3,10,0);
    func_0x0c1c309a(uVar3,10,0x20000);
    func_0x0c1bafe2(uVar3,7,0);
    uVar5 = func_0x0c1deba0(uVar7);
    func_0x0c1e17d8(uVar5,0x2c76f5da);
    func_0x0c44f130(uVar5,0xff);
    func_0x0c44f140(uVar5,0xff222222);
    func_0x0c1bc8b8(uVar5,uVar3,0x14,6);
    uVar6 = func_0x0c3c8430(uVar7);
    func_0x0c1baf58(uVar6,100,0x14);
    func_0x0c1dbc78(uVar6,0,100);
    func_0x0c1dbc38(uVar6,0,0);
    func_0x0c1c2f3a(uVar6,0xff222222,0);
    func_0x0c1c2f4a(uVar6,0xff,0);
    func_0x0c1c2f3a(uVar6,uVar9,0x20000);
    func_0x0c1c309a(uVar6,10,0);
    func_0x0c1c309a(uVar6,10,0x20000);
    func_0x0c1bc8b8(uVar6,uVar5,0x14,6);
    uVar7 = func_0x0c1deba0(uVar7);
    func_0x0c1e17d8(uVar7,0x2c76f602);
    func_0x0c44f130(uVar7,0xff);
    func_0x0c44f140(uVar7,0xff222222);
    func_0x0c1bc8b8(uVar7,uVar6,0x14,6);
    if (*(int *)(unaff_r7 + 4) < 0x32) {
      func_0x0c1dbc38(uVar3,*(int *)(unaff_r7 + 4) << 1,0);
      func_0x0c1e17d8(uVar5,0x2c76f602);
    }
    else {
      if (*(int *)(unaff_r7 + 4) == 0x32) {
        func_0x0c1dbc38(uVar3,100,0);
        uVar3 = 0x2c76f62b;
      }
      else {
        if (99 < *(int *)(unaff_r7 + 4)) {
          if (*(int *)(unaff_r7 + 4) != 100) goto LAB_0c43be18;
          func_0x0c1dbc38(uVar3,100,0);
          func_0x0c1dbc38(uVar6,*(undefined4 *)(unaff_r7 + 4),0);
          func_0x0c1e17d8(uVar5,0x2c76f5da);
          func_0x0c44f140(uVar5,uVar9);
          func_0x0c1e17d8(uVar7,0x2c76f62b);
          goto LAB_0c43bee2;
        }
        func_0x0c1dbc38(uVar3,100,0);
        func_0x0c1dbc38(uVar6,(*(int *)(unaff_r7 + 4) + -0x32) * 2,0);
        uVar3 = 0x2c76f5da;
      }
      func_0x0c1e17d8(uVar5,uVar3);
      func_0x0c44f140(uVar5,uVar9);
    }
    func_0x0c1e17d8(uVar7,0x2c76f602);
  }
  else {
    if (unaff_r11[0x11] != 1) goto LAB_0c43be18;
    uVar3 = func_0x0c3c8430(uVar7);
    func_0x0c1baf58(uVar3,0x17a,0x14);
    func_0x0c1dbc78(uVar3,0,100);
    func_0x0c1dbc38(uVar3,0);
    func_0x0c1c2f3a(uVar3,0xff222222,0);
    func_0x0c1c2f4a(uVar3,0xff,0);
    func_0x0c1c2f3a(uVar3,uVar9,0x20000);
    func_0x0c1bafe2(uVar3,7,0);
    uVar7 = func_0x0c1deba0(uVar7);
    func_0x0c1e17d8(uVar7,0x2c76f602);
    func_0x0c44f130(uVar7,0xff);
    func_0x0c44f140(uVar7,0xff222222);
    func_0x0c1bc8b8(uVar7,uVar3,0x14,7);
    if (*(int *)(unaff_r7 + 4) < 100) {
      func_0x0c1dbc38(uVar3,*(int *)(unaff_r7 + 4),0);
      func_0x0c1e17d8(uVar7,0x2c76f602);
      uVar9 = 0xff222222;
    }
    else {
      if (*(int *)(unaff_r7 + 4) != 100) goto LAB_0c43be18;
      func_0x0c1dbc38(uVar3,100,0);
      func_0x0c1e17d8(uVar7,0x2c76f62b);
    }
LAB_0c43bee2:
    func_0x0c44f140(uVar7,uVar9);
  }
LAB_0c43be18:
  if (*unaff_r11 - 1 < 2) {
    func_0x0c1bbaba();
  }
  else {
    func_0x0c1bba44((int)((ulonglong)unaff_d8 >> 0x20),1);
  }
  func_0x0c0645e0(_FUN_0c43b368);
  uVar7 = func_0x0c22735c();
  func_0x0c1c1158();
  func_0x0c1bc8b8(uVar7);
  return;
}


