//  @ 0xc29eec4  (thumb)

void FUN_0c29eec4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  char cVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  
code_r0x0c29eec4:
  func_0x0c1c305a(unaff_r5,param_2,param_3);
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c303a(unaff_r5,uVar2,0);
  uVar2 = 0x2c;
LAB_0c29eea0:
  func_0x0c1bafe2(unaff_r5,2,0,uVar2);
  iVar3 = unaff_r6;
  do {
    unaff_r6 = iVar3 + 1;
    if (unaff_r6 == 6) {
      uVar2 = func_0x0c1c073c();
      iVar3 = func_0x0c1c073c();
      iVar4 = func_0x0c1c073c();
      uVar5 = func_0x0c1c073c();
      uVar6 = func_0x0c1c073c();
      uVar7 = func_0x0c1c073c();
      if (pcRam200cf018 == (char *)0x0) {
        uVar13 = 0;
LAB_0c29f1c2:
        func_0x0c1c2f7a();
        func_0x0c1c303a(uVar2,0xfffe5381,0);
        func_0x0c1c303a(uVar6,0xfffa1870,0);
        func_0x0c1c303a(uVar5,0xff683448,0);
        func_0x0c1c303a(uVar7,0xff683448,0);
      }
      else {
        if (*pcRam200cf018 == '\0') {
          uVar13 = 0;
          goto LAB_0c29f1c2;
        }
        if (pcRam200cf018[0x21] == '\0') {
          uVar13 = (uint)(byte)pcRam200cf018[0x20];
          if (uVar13 == 1) goto LAB_0c29f1c2;
          if (1 < uVar13 - 2) {
            func_0x0c06b0e8(4,0x2c6cd2f4,0x2c6cd2ea,0x2c6cf09b);
            goto LAB_0c29efdc;
          }
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          func_0x0c1c2f7a();
          func_0x0c1c303a(uVar2,0xff15b9ff,*(undefined4 *)(unaff_r7 + 0x14));
          func_0x0c1c303a(uVar6,0xff15b9ff,*(undefined4 *)(unaff_r7 + 0x14));
          func_0x0c1c303a(uVar5,0xff0f78a4,*(undefined4 *)(unaff_r7 + 0x14));
          func_0x0c1c303a(uVar7,0xff0f78a4,*(undefined4 *)(unaff_r7 + 0x14));
          uVar13 = 2;
        }
        else {
LAB_0c29efdc:
          func_0x0c1c2f7a();
          func_0x0c1c303a(uVar2,0xfffe5381,0);
          func_0x0c1c303a(uVar6,0xffe5e5e5,0);
          func_0x0c1c303a(uVar5,0xff999999,0);
          func_0x0c1c303a(uVar7,0xff999999,0);
          uVar13 = 3;
        }
      }
      uVar8 = func_0x0c0645e0(0x2c6cb750);
      func_0x0c1e3e08(uVar2,uVar8);
      if (uVar13 == 0) {
        uVar2 = func_0x0c0645e0(0x2c6cdc41);
        func_0x0c1e3e08(iVar3,uVar2);
      }
      else if (iVar3 != 0) {
        getUTCMilliseconds(iVar3,0);
      }
      pcVar1 = pcRam200cf018;
      if (iVar4 != 0) {
        iVar3 = func_0x0c1c075e(iVar4);
        iVar12 = 0;
        iVar10 = 0x2d - ((uint)(iVar3 << 0x18) >> 0x19);
        *(int *)(unaff_r7 + 0xc) = iVar10;
        *(int *)(unaff_r7 + 0x10) = iVar3;
        *(char **)(unaff_r7 + 0x14) = pcVar1 + iVar10 * 2;
        break;
      }
      func_0x0c06b0e8(3,0x2c6cd3ab,0x2c6cd2ea,0x2c6cefb3);
      goto LAB_0c29f0b6;
    }
    switch(iVar3) {
    case 0:
      unaff_r5 = func_0x0c1debbc();
      func_0x0c1b913a(unaff_r5,0x11e);
      param_2 = func_0x0c2f3b20();
      param_3 = 0;
      goto code_r0x0c29eec4;
    case 1:
      uVar2 = func_0x0c1bf09c();
      func_0x0c1baf58(uVar2,0x27d1);
      func_0x0c1c2f4a(uVar2,0);
      func_0x0c1c2faa(uVar2,0);
      func_0x0c1c309a(uVar2,0);
      func_0x0c1f0074(uVar2,0);
      func_0x0c1c2f2a(uVar2,0);
      func_0x0c1c96c0(uVar2,0);
      func_0x0c1c96dc(uVar2,2,2);
      func_0x0c1bafe2(uVar2,2,0,0x61);
      func_0x0c1bbaba(uVar2,2);
      cVar11 = '\t';
      do {
        uVar5 = func_0x0c1deba0(uVar2);
        cVar11 = cVar11 + -1;
        func_0x0c1bbaba(uVar5,2);
        iVar3 = unaff_r6;
      } while (cVar11 != '\0');
      break;
    case 2:
    case 4:
      uVar2 = func_0x0c1debbc();
      uVar5 = func_0x0c2f3b20();
      func_0x0c1c305a(uVar2,uVar5,0);
      iVar3 = unaff_r6;
      break;
    case 3:
      goto code_r0x0c29f014;
    default:
      unaff_r5 = func_0x0c1debbc();
      func_0x0c1b913a(unaff_r5,0x11e);
      uVar2 = func_0x0c2f3b20();
      func_0x0c1c305a(unaff_r5,uVar2,0);
      uVar2 = 0x10;
      goto LAB_0c29eea0;
    }
  } while( true );
LAB_0c29f232:
  if ((int)(uint)*(byte *)(unaff_r7 + 0x10) <= iVar12) {
LAB_0c29f0b6:
    func_0x0c4349c0(unaff_r7 + 0x34,0,0x2c);
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0;
    *(undefined4 *)(unaff_r7 + 0x30) = 0;
    uVar14 = func_0x0c06b470(0);
    *(undefined8 *)(unaff_r7 + 0x18) = uVar14;
    func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
    uVar2 = func_0x0c0645e0(0x2c6cd695);
    func_0x0c068350(unaff_r7 + 0x24,0x10,uVar2,*(int *)(unaff_r7 + 0x44) + 1);
    func_0x0c1e3e08(uVar6,unaff_r7 + 0x24);
    uVar13 = *(uint *)(unaff_r7 + 0x18);
    *(uint *)(unaff_r7 + 0x18) = uVar13 - 0x54600;
    *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) - (uint)(uVar13 < 0x54600);
    func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
    uVar2 = func_0x0c0645e0(0x2c6cd695);
    func_0x0c068350(unaff_r7 + 0x24,0x10,uVar2,*(int *)(unaff_r7 + 0x44) + 1);
    func_0x0c1e3e08(uVar5,unaff_r7 + 0x24);
    uVar13 = *(uint *)(unaff_r7 + 0x18);
    *(uint *)(unaff_r7 + 0x18) = uVar13 + 0xa8c00;
    *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + (uint)(0xfff573ff < uVar13);
    func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
    uVar2 = func_0x0c0645e0(0x2c6cd695);
    func_0x0c068350(unaff_r7 + 0x24,0x10,uVar2,*(int *)(unaff_r7 + 0x44) + 1);
    func_0x0c1e3e08(uVar7,unaff_r7 + 0x24);
    iVar3 = func_0x0c1baf34();
    if (iVar3 == 1) {
      func_0x0c1bafe2(uVar5,3,0xffffffec,0xab);
      uVar5 = 0x14;
      uVar2 = 1;
    }
    else {
      func_0x0c1bafe2(uVar5,1,0x14,0xab);
      uVar5 = 0xffffffec;
      uVar2 = 3;
    }
    func_0x0c1bafe2(uVar7,uVar2,uVar5,0xab);
    return;
  }
  uVar2 = func_0x0c1c073c(iVar4,iVar12);
  uVar9 = *(int *)(unaff_r7 + 0xc) + iVar12;
  if (uVar9 < 0x5b) {
    *(uint *)(unaff_r7 + 4) = uVar9;
    *(undefined4 *)(unaff_r7 + 8) = uVar2;
    func_0x0c1bbaba(uVar2,1);
    if (*(int *)(unaff_r7 + 4) == 0x2d) {
      if ((pcVar1 == (char *)0x0) || (uVar13 == 0)) {
        uVar2 = 0x2c6cd3c6;
      }
      else {
        cVar11 = pcVar1[0xab];
        if (cVar11 == '\x01') {
          if (pcVar1[0xac] == '\0') {
            uVar2 = 0x2c6cd408;
          }
          else {
            uVar2 = 0x2c6cd43f;
          }
        }
        else if (cVar11 == '\x02') {
          uVar2 = 0x2c6cd475;
        }
        else if (cVar11 == '\x03') {
          uVar2 = 0x2c6cd4ad;
        }
        else {
          if (uVar13 != 3) goto LAB_0c29f252;
          uVar2 = 0x2c6cd4e3;
        }
      }
    }
    else if ((pcVar1 == (char *)0x0) || (uVar13 == 0)) {
LAB_0c29f33c:
      uVar2 = 0x2c6cd518;
    }
    else {
      cVar11 = *(char *)(*(int *)(unaff_r7 + 0x14) + 0x51);
      if (cVar11 == '\x01') {
        if (*(char *)(*(int *)(unaff_r7 + 0x14) + 0x52) == '\0') {
          uVar2 = 0x2c6cd557;
        }
        else {
          uVar2 = 0x2c6cd58b;
        }
      }
      else if (cVar11 == '\x02') {
        uVar2 = 0x2c6cd5be;
      }
      else if (cVar11 == '\x03') {
        uVar2 = 0x2c6cd5f3;
      }
      else if (uVar13 == 2) {
        uVar2 = 0x2c6cd626;
      }
      else {
        if (uVar13 != 3) goto LAB_0c29f33c;
        uVar2 = 0x2c6cd663;
      }
    }
    func_0x0c1e17d8(*(undefined4 *)(unaff_r7 + 8),uVar2);
  }
  else {
    func_0x0c1bba44(uVar2,1);
  }
LAB_0c29f252:
  iVar12 = iVar12 + 1;
  *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 2;
  goto LAB_0c29f232;
code_r0x0c29f014:
  unaff_r5 = func_0x0c1debbc();
  uVar2 = func_0x0c2f3b20();
  func_0x0c1c305a(unaff_r5,uVar2,0);
  uVar2 = 0xab;
  goto LAB_0c29eea0;
}


