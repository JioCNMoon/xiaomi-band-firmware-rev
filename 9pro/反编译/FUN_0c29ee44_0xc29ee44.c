//  @ 0xc29ee44  (thumb)

void FUN_0c29ee44(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int unaff_r7;
  char cVar11;
  uint uVar12;
  undefined8 uVar13;
  
  iVar2 = func_0x0c1c075e();
  if (iVar2 != 6) {
    func_0x0c1c2cf2();
    iVar2 = func_0x0c1c075e();
    if (iVar2 == 0) {
      iVar2 = 0;
      do {
        switch(iVar2) {
        case 1:
          uVar3 = func_0x0c1debbc();
          func_0x0c1b913a(uVar3,0x11e);
          uVar4 = func_0x0c2f3b20(0x200ba28c);
          func_0x0c1c305a(uVar3,uVar4,0);
          uVar4 = func_0x0c1c13ec();
          func_0x0c1c303a(uVar3,uVar4,0);
          uVar4 = 0x2c;
          break;
        case 2:
          uVar3 = func_0x0c1bf09c();
          func_0x0c1baf58(uVar3,0x27d1);
          func_0x0c1c2f4a(uVar3,0);
          func_0x0c1c2faa(uVar3,0);
          func_0x0c1c309a(uVar3,0);
          func_0x0c1f0074(uVar3,0);
          func_0x0c1c2f2a(uVar3,0);
          func_0x0c1c96c0(uVar3,0);
          func_0x0c1c96dc(uVar3,2,2);
          func_0x0c1bafe2(uVar3,2,0,0x61);
          func_0x0c1bbaba(uVar3,2);
          cVar11 = '\t';
          do {
            uVar4 = func_0x0c1deba0(uVar3);
            cVar11 = cVar11 + -1;
            func_0x0c1bbaba(uVar4,2);
          } while (cVar11 != '\0');
          goto LAB_0c29ef60;
        case 3:
        case 5:
          uVar3 = func_0x0c1debbc();
          uVar4 = func_0x0c2f3b20(0x200cb530);
          func_0x0c1c305a(uVar3,uVar4,0);
          goto LAB_0c29ef60;
        case 4:
          uVar3 = func_0x0c1debbc();
          uVar4 = func_0x0c2f3b20(0x200cb530);
          func_0x0c1c305a(uVar3,uVar4,0);
          uVar4 = 0xab;
          break;
        default:
          uVar3 = func_0x0c1debbc();
          func_0x0c1b913a(uVar3,0x11e);
          uVar4 = func_0x0c2f3b20(0x200ca518);
          func_0x0c1c305a(uVar3,uVar4,0);
          uVar4 = 0x10;
        }
        func_0x0c1bafe2(uVar3,2,0,uVar4);
LAB_0c29ef60:
        iVar2 = iVar2 + 1;
      } while (iVar2 != 6);
    }
  }
  uVar3 = func_0x0c1c073c();
  iVar2 = func_0x0c1c073c();
  iVar5 = func_0x0c1c073c();
  uVar4 = func_0x0c1c073c();
  uVar6 = func_0x0c1c073c();
  uVar7 = func_0x0c1c073c();
  if (pcRam200cf018 == (char *)0x0) {
    uVar12 = 0;
  }
  else {
    if (*pcRam200cf018 != '\0') {
      if (pcRam200cf018[0x21] == '\0') {
        uVar12 = (uint)(byte)pcRam200cf018[0x20];
        if (uVar12 == 1) goto LAB_0c29f1c2;
        if (uVar12 - 2 < 2) {
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          func_0x0c1c2f7a();
          func_0x0c1c303a(uVar3,0xff15b9ff,*(undefined4 *)(unaff_r7 + 0x14));
          func_0x0c1c303a(uVar6,0xff15b9ff,*(undefined4 *)(unaff_r7 + 0x14));
          func_0x0c1c303a(uVar4,0xff0f78a4,*(undefined4 *)(unaff_r7 + 0x14));
          func_0x0c1c303a(uVar7,0xff0f78a4,*(undefined4 *)(unaff_r7 + 0x14));
          uVar12 = 2;
          goto LAB_0c29f07c;
        }
        func_0x0c06b0e8(4,0x2c6cd2f4,0x2c6cd2ea,0x2c6cf09b);
      }
      func_0x0c1c2f7a();
      func_0x0c1c303a(uVar3,0xfffe5381,0);
      func_0x0c1c303a(uVar6,0xffe5e5e5,0);
      func_0x0c1c303a(uVar4,0xff999999,0);
      func_0x0c1c303a(uVar7,0xff999999,0);
      uVar12 = 3;
      goto LAB_0c29f07c;
    }
    uVar12 = 0;
  }
LAB_0c29f1c2:
  func_0x0c1c2f7a();
  func_0x0c1c303a(uVar3,0xfffe5381,0);
  func_0x0c1c303a(uVar6,0xfffa1870,0);
  func_0x0c1c303a(uVar4,0xff683448,0);
  func_0x0c1c303a(uVar7,0xff683448,0);
LAB_0c29f07c:
  uVar8 = func_0x0c0645e0(0x2c6cb750);
  func_0x0c1e3e08(uVar3,uVar8);
  if (uVar12 == 0) {
    uVar3 = func_0x0c0645e0(0x2c6cdc41);
    func_0x0c1e3e08(iVar2,uVar3);
  }
  else if (iVar2 != 0) {
    getUTCMilliseconds(iVar2,0);
  }
  pcVar1 = pcRam200cf018;
  if (iVar5 == 0) {
    func_0x0c06b0e8(3,0x2c6cd3ab,0x2c6cd2ea,0x2c6cefb3);
  }
  else {
    iVar2 = func_0x0c1c075e(iVar5);
    iVar10 = 0x2d - ((uint)(iVar2 << 0x18) >> 0x19);
    *(int *)(unaff_r7 + 0xc) = iVar10;
    *(int *)(unaff_r7 + 0x10) = iVar2;
    *(char **)(unaff_r7 + 0x14) = pcVar1 + iVar10 * 2;
    for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(unaff_r7 + 0x10); iVar2 = iVar2 + 1) {
      uVar3 = func_0x0c1c073c(iVar5,iVar2);
      uVar9 = *(int *)(unaff_r7 + 0xc) + iVar2;
      if (uVar9 < 0x5b) {
        *(uint *)(unaff_r7 + 4) = uVar9;
        *(undefined4 *)(unaff_r7 + 8) = uVar3;
        func_0x0c1bbaba(uVar3,1);
        if (*(int *)(unaff_r7 + 4) == 0x2d) {
          if ((pcVar1 == (char *)0x0) || (uVar12 == 0)) {
            uVar3 = 0x2c6cd3c6;
          }
          else {
            cVar11 = pcVar1[0xab];
            if (cVar11 == '\x01') {
              if (pcVar1[0xac] == '\0') {
                uVar3 = 0x2c6cd408;
              }
              else {
                uVar3 = 0x2c6cd43f;
              }
            }
            else if (cVar11 == '\x02') {
              uVar3 = 0x2c6cd475;
            }
            else if (cVar11 == '\x03') {
              uVar3 = 0x2c6cd4ad;
            }
            else {
              if (uVar12 != 3) goto LAB_0c29f252;
              uVar3 = 0x2c6cd4e3;
            }
          }
        }
        else if ((pcVar1 == (char *)0x0) || (uVar12 == 0)) {
LAB_0c29f33c:
          uVar3 = 0x2c6cd518;
        }
        else {
          cVar11 = *(char *)(*(int *)(unaff_r7 + 0x14) + 0x51);
          if (cVar11 == '\x01') {
            if (*(char *)(*(int *)(unaff_r7 + 0x14) + 0x52) == '\0') {
              uVar3 = 0x2c6cd557;
            }
            else {
              uVar3 = 0x2c6cd58b;
            }
          }
          else if (cVar11 == '\x02') {
            uVar3 = 0x2c6cd5be;
          }
          else if (cVar11 == '\x03') {
            uVar3 = 0x2c6cd5f3;
          }
          else if (uVar12 == 2) {
            uVar3 = 0x2c6cd626;
          }
          else {
            if (uVar12 != 3) goto LAB_0c29f33c;
            uVar3 = 0x2c6cd663;
          }
        }
        func_0x0c1e17d8(*(undefined4 *)(unaff_r7 + 8),uVar3);
      }
      else {
        func_0x0c1bba44(uVar3,1);
      }
LAB_0c29f252:
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 2;
    }
  }
  func_0x0c4349c0(unaff_r7 + 0x34,0,0x2c);
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  *(undefined4 *)(unaff_r7 + 0x28) = 0;
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  uVar13 = func_0x0c06b470(0);
  *(undefined8 *)(unaff_r7 + 0x18) = uVar13;
  func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
  uVar3 = func_0x0c0645e0(0x2c6cd695);
  func_0x0c068350(unaff_r7 + 0x24,0x10,uVar3,*(int *)(unaff_r7 + 0x44) + 1);
  func_0x0c1e3e08(uVar6,unaff_r7 + 0x24);
  uVar12 = *(uint *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r7 + 0x18) = uVar12 - 0x54600;
  *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) - (uint)(uVar12 < 0x54600);
  func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
  uVar3 = func_0x0c0645e0(0x2c6cd695);
  func_0x0c068350(unaff_r7 + 0x24,0x10,uVar3,*(int *)(unaff_r7 + 0x44) + 1);
  func_0x0c1e3e08(uVar4,unaff_r7 + 0x24);
  uVar12 = *(uint *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r7 + 0x18) = uVar12 + 0xa8c00;
  *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + (uint)(0xfff573ff < uVar12);
  func_0x0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
  uVar3 = func_0x0c0645e0(0x2c6cd695);
  func_0x0c068350(unaff_r7 + 0x24,0x10,uVar3,*(int *)(unaff_r7 + 0x44) + 1);
  func_0x0c1e3e08(uVar7,unaff_r7 + 0x24);
  iVar2 = func_0x0c1baf34();
  if (iVar2 == 1) {
    func_0x0c1bafe2(uVar4,3,0xffffffec,0xab);
    uVar4 = 0x14;
    uVar3 = 1;
  }
  else {
    func_0x0c1bafe2(uVar4,1,0x14,0xab);
    uVar4 = 0xffffffec;
    uVar3 = 3;
  }
  func_0x0c1bafe2(uVar7,uVar3,uVar4,0xab);
  return;
}


