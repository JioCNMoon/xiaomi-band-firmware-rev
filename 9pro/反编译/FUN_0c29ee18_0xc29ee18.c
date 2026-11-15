//  @ 0xc29ee18  (thumb)

void FUN_0c29ee18(undefined4 param_1,undefined4 param_2)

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
  uint uVar10;
  int *unaff_r5;
  int *unaff_r6;
  char cVar11;
  int iVar12;
  uint uVar13;
  char in_CY;
  bool bVar14;
  undefined4 in_cr2;
  undefined4 in_cr8;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined8 unaff_d12;
  char *pcStack_7c;
  undefined8 uStack_78;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [12];
  undefined4 uStack_50;
  int iStack_4c;
  
  if (in_CY != '\0') {
    iVar2 = *unaff_r6;
    if (*(int *)(iVar2 + 0x34) == 0) {
      func_0x0c1bafe2(*(undefined4 *)(iVar2 + 0x38),2,0,0x1e4);
    }
    else {
      func_0x0c1bc8b8(*(undefined4 *)(iVar2 + 0x38),*(int *)(iVar2 + 0x34),0xe,0);
      iVar2 = *unaff_r5;
      if (iVar2 != 0) {
        iVar2 = *(int *)(iVar2 + 4);
      }
      FUN_0c29ed00(iVar2,*(undefined4 *)(*unaff_r6 + 0x34));
    }
    iVar2 = *unaff_r5;
    if (iVar2 != 0) {
      iVar2 = *(int *)(iVar2 + 4);
    }
    func_0x0c1c2ca0(iVar2,0);
    return;
  }
  coprocessor_function(0,0xd,0,in_cr2,in_cr11,in_cr12);
  coprocessor_function(0,7,0,in_cr2,in_cr8,in_cr12);
  VectorHalvingAdd(unaff_d12,unaff_d12,4,0);
  VectorHalvingAdd(unaff_d12,unaff_d12,1,0);
  coprocessor_function(0,0xf,0,in_cr2,in_cr12,in_cr12);
  iVar2 = func_0x0c1c075e(param_2);
  if (iVar2 != 6) {
    func_0x0c1c2cf2(param_2);
    iVar2 = func_0x0c1c075e(param_2);
    if (iVar2 == 0) {
      iVar2 = 0;
      do {
        switch(iVar2) {
        case 1:
          uVar3 = func_0x0c1debbc(param_2);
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
          uVar3 = func_0x0c1debbc(param_2);
          uVar4 = func_0x0c2f3b20(0x200cb530);
          func_0x0c1c305a(uVar3,uVar4,0);
          goto LAB_0c29ef60;
        case 4:
          uVar3 = func_0x0c1debbc(param_2);
          uVar4 = func_0x0c2f3b20(0x200cb530);
          func_0x0c1c305a(uVar3,uVar4,0);
          uVar4 = 0xab;
          break;
        default:
          uVar3 = func_0x0c1debbc(param_2);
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
  uVar3 = func_0x0c1c073c(param_2,0);
  iVar2 = func_0x0c1c073c(param_2,1);
  iVar5 = func_0x0c1c073c(param_2,2);
  uVar4 = func_0x0c1c073c(param_2,3);
  uVar6 = func_0x0c1c073c(param_2,4);
  uVar7 = func_0x0c1c073c(param_2,5);
  if (pcRam200cf018 == (char *)0x0) {
    uVar13 = 0;
  }
  else {
    if (*pcRam200cf018 != '\0') {
      if (pcRam200cf018[0x21] == '\0') {
        uVar13 = (uint)(byte)pcRam200cf018[0x20];
        if (uVar13 == 1) goto LAB_0c29f1c2;
        if (uVar13 - 2 < 2) {
          func_0x0c1c2f7a(param_2,0x2c6cd311);
          func_0x0c1c303a(uVar3,0xff15b9ff,0);
          func_0x0c1c303a(uVar6,0xff15b9ff,0);
          func_0x0c1c303a(uVar4,0xff0f78a4,0);
          func_0x0c1c303a(uVar7,0xff0f78a4,0);
          uVar13 = 2;
          goto LAB_0c29f07c;
        }
        func_0x0c06b0e8(4,0x2c6cd2f4,0x2c6cd2ea,0x2c6cf09b);
      }
      func_0x0c1c2f7a(param_2,0x2c6cd37a,0);
      func_0x0c1c303a(uVar3,0xfffe5381,0);
      func_0x0c1c303a(uVar6,0xffe5e5e5,0);
      func_0x0c1c303a(uVar4,0xff999999,0);
      func_0x0c1c303a(uVar7,0xff999999,0);
      uVar13 = 3;
      goto LAB_0c29f07c;
    }
    uVar13 = 0;
  }
LAB_0c29f1c2:
  func_0x0c1c2f7a(param_2,0x2c6cd343,0);
  func_0x0c1c303a(uVar3,0xfffe5381,0);
  func_0x0c1c303a(uVar6,0xfffa1870,0);
  func_0x0c1c303a(uVar4,0xff683448,0);
  func_0x0c1c303a(uVar7,0xff683448,0);
LAB_0c29f07c:
  uVar8 = func_0x0c0645e0(0x2c6cb750);
  func_0x0c1e3e08(uVar3,uVar8);
  if (uVar13 == 0) {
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
    uVar9 = func_0x0c1c075e(iVar5);
    iVar2 = 0x2d - ((uVar9 << 0x18) >> 0x19);
    pcStack_7c = pcVar1 + iVar2 * 2;
    for (iVar12 = 0; iVar12 < (int)(uVar9 & 0xff); iVar12 = iVar12 + 1) {
      uVar3 = func_0x0c1c073c(iVar5,iVar12);
      uVar10 = iVar2 + iVar12;
      if (uVar10 < 0x5b) {
        func_0x0c1bbaba(uVar3,1);
        if (uVar10 == 0x2d) {
          if ((pcVar1 == (char *)0x0) || (uVar13 == 0)) {
            uVar8 = 0x2c6cd3c6;
          }
          else {
            cVar11 = pcVar1[0xab];
            if (cVar11 == '\x01') {
              if (pcVar1[0xac] == '\0') {
                uVar8 = 0x2c6cd408;
              }
              else {
                uVar8 = 0x2c6cd43f;
              }
            }
            else if (cVar11 == '\x02') {
              uVar8 = 0x2c6cd475;
            }
            else if (cVar11 == '\x03') {
              uVar8 = 0x2c6cd4ad;
            }
            else {
              if (uVar13 != 3) goto LAB_0c29f252;
              uVar8 = 0x2c6cd4e3;
            }
          }
        }
        else if ((pcVar1 == (char *)0x0) || (uVar13 == 0)) {
LAB_0c29f33c:
          uVar8 = 0x2c6cd518;
        }
        else {
          cVar11 = pcStack_7c[0x51];
          if (cVar11 == '\x01') {
            if (pcStack_7c[0x52] == '\0') {
              uVar8 = 0x2c6cd557;
            }
            else {
              uVar8 = 0x2c6cd58b;
            }
          }
          else if (cVar11 == '\x02') {
            uVar8 = 0x2c6cd5be;
          }
          else if (cVar11 == '\x03') {
            uVar8 = 0x2c6cd5f3;
          }
          else if (uVar13 == 2) {
            uVar8 = 0x2c6cd626;
          }
          else {
            if (uVar13 != 3) goto LAB_0c29f33c;
            uVar8 = 0x2c6cd663;
          }
        }
        func_0x0c1e17d8(uVar3,uVar8);
      }
      else {
        func_0x0c1bba44(uVar3,1);
      }
LAB_0c29f252:
      pcStack_7c = pcStack_7c + 2;
    }
  }
  func_0x0c4349c0(auStack_5c,0,0x2c);
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_78 = func_0x0c06b470(0);
  func_0x0c0712d4(&uStack_78,auStack_5c);
  uVar3 = func_0x0c0645e0(0x2c6cd695);
  func_0x0c068350(&uStack_6c,0x10,uVar3,iStack_4c + 1,uStack_50);
  func_0x0c1e3e08(uVar6,&uStack_6c);
  bVar14 = (uint)uStack_78 < 0x54600;
  uStack_78._0_4_ = (uint)uStack_78 - 0x54600;
  uStack_78._4_4_ = uStack_78._4_4_ - (uint)bVar14;
  func_0x0c0712d4(&uStack_78,auStack_5c);
  uVar3 = func_0x0c0645e0(0x2c6cd695);
  func_0x0c068350(&uStack_6c,0x10,uVar3,iStack_4c + 1,uStack_50);
  func_0x0c1e3e08(uVar4,&uStack_6c);
  bVar14 = 0xfff573ff < (uint)uStack_78;
  uStack_78._0_4_ = (uint)uStack_78 + 0xa8c00;
  uStack_78._4_4_ = uStack_78._4_4_ + (uint)bVar14;
  func_0x0c0712d4(&uStack_78,auStack_5c);
  uVar3 = func_0x0c0645e0(0x2c6cd695);
  func_0x0c068350(&uStack_6c,0x10,uVar3,iStack_4c + 1,uStack_50);
  func_0x0c1e3e08(uVar7,&uStack_6c);
  iVar2 = func_0x0c1baf34(param_2,0);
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


