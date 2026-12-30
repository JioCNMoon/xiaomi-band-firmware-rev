// FUN_0c29ee44 @ 0xc29ee44  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c29ee44(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int unaff_r7;
  char cVar11;
  uint uVar12;
  undefined8 uVar13;
  
  iVar2 = interconnect_state_clear();
  if (iVar2 != 6) {
    FUN_0c1c2cf2();
    iVar2 = interconnect_state_clear();
    uVar5 = _FUN_0c29f324;
    if (iVar2 == 0) {
      iVar2 = 0;
      do {
        switch(iVar2) {
        case 1:
          uVar3 = FUN_0c1debbc();
          FUN_0c1b913a(uVar3,0x11e);
          uVar4 = FUN_0c2f3b20(0x200ba28c);
          FUN_0c1c305a(uVar3,uVar4,0);
          uVar4 = async_cb();
          FUN_0c1c303a(uVar3,uVar4,0);
          uVar4 = 0x2c;
          break;
        case 2:
          uVar3 = FUN_0c1bf09c();
          FUN_0c1baf58(uVar3,0x27d1);
          FUN_0c1c2f4a(uVar3,0);
          FUN_0c1c2faa(uVar3,0);
          FUN_0c1c309a(uVar3,0);
          FUN_0c1f0074(uVar3,0);
          FUN_0c1c2f2a(uVar3,0);
          compass_test(uVar3,0);
          FUN_0c1c96dc(uVar3,2,2);
          FUN_0c1bafe2(uVar3,2,0,0x61);
          FUN_0c1bbaba(uVar3,2);
          cVar11 = '\t';
          do {
            uVar4 = FUN_0c1deba0(uVar3);
            cVar11 = cVar11 + -1;
            FUN_0c1bbaba(uVar4,2);
          } while (cVar11 != '\0');
          goto LAB_0c29ef60;
        case 3:
        case 5:
          uVar3 = FUN_0c1debbc();
          uVar4 = FUN_0c2f3b20(uVar5);
          FUN_0c1c305a(uVar3,uVar4,0);
          goto LAB_0c29ef60;
        case 4:
          uVar3 = FUN_0c1debbc();
          uVar4 = FUN_0c2f3b20(uVar5);
          FUN_0c1c305a(uVar3,uVar4,0);
          uVar4 = 0xab;
          break;
        default:
          uVar3 = FUN_0c1debbc();
          FUN_0c1b913a(uVar3,0x11e);
          uVar4 = FUN_0c2f3b20(0x200ca518);
          FUN_0c1c305a(uVar3,uVar4,0);
          uVar4 = 0x10;
        }
        FUN_0c1bafe2(uVar3,2,0,uVar4);
LAB_0c29ef60:
        iVar2 = iVar2 + 1;
      } while (iVar2 != 6);
    }
  }
  uVar5 = FUN_0c1c073c();
  iVar2 = FUN_0c1c073c();
  iVar6 = FUN_0c1c073c();
  uVar3 = FUN_0c1c073c();
  uVar4 = FUN_0c1c073c();
  uVar7 = FUN_0c1c073c();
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
          FUN_0c1c2f7a();
          FUN_0c1c303a(uVar5,0xff15b9ff,*(undefined4 *)(unaff_r7 + 0x14));
          FUN_0c1c303a(uVar4,0xff15b9ff,*(undefined4 *)(unaff_r7 + 0x14));
          FUN_0c1c303a(uVar3,0xff0f78a4,*(undefined4 *)(unaff_r7 + 0x14));
          FUN_0c1c303a(uVar7,0xff0f78a4,*(undefined4 *)(unaff_r7 + 0x14));
          uVar12 = 2;
          goto LAB_0c29f07c;
        }
        FUN_0c06b0e8(4,0x2c6cd2f4,0x2c6cd2ea,0x2c6cf09b);
      }
      FUN_0c1c2f7a();
      FUN_0c1c303a(uVar5,0xfffe5381,0);
      FUN_0c1c303a(uVar4,0xffe5e5e5,0);
      FUN_0c1c303a(uVar3,0xff999999,0);
      FUN_0c1c303a(uVar7,0xff999999,0);
      uVar12 = 3;
      goto LAB_0c29f07c;
    }
    uVar12 = 0;
  }
LAB_0c29f1c2:
  FUN_0c1c2f7a();
  FUN_0c1c303a(uVar5,0xfffe5381,0);
  FUN_0c1c303a(uVar4,0xfffa1870,0);
  FUN_0c1c303a(uVar3,0xff683448,0);
  FUN_0c1c303a(uVar7,0xff683448,0);
LAB_0c29f07c:
  uVar8 = FUN_0c0645e0(0x2c6cb750);
  vibrate_custom_timer_cb(uVar5,uVar8);
  if (uVar12 == 0) {
    uVar5 = FUN_0c0645e0(0x2c6cdc41);
    vibrate_custom_timer_cb(iVar2,uVar5);
  }
  else if (iVar2 != 0) {
    FUN_0c29ac08(iVar2,0);
  }
  pcVar1 = pcRam200cf018;
  if (iVar6 == 0) {
    FUN_0c06b0e8(3,0x2c6cd3ab,0x2c6cd2ea,0x2c6cefb3);
  }
  else {
    iVar2 = interconnect_state_clear(iVar6);
    iVar10 = 0x2d - ((uint)(iVar2 << 0x18) >> 0x19);
    *(int *)(unaff_r7 + 0xc) = iVar10;
    *(int *)(unaff_r7 + 0x10) = iVar2;
    *(char **)(unaff_r7 + 0x14) = pcVar1 + iVar10 * 2;
    for (iVar2 = 0; iVar2 < (int)(uint)*(byte *)(unaff_r7 + 0x10); iVar2 = iVar2 + 1) {
      uVar5 = FUN_0c1c073c(iVar6,iVar2);
      uVar9 = *(int *)(unaff_r7 + 0xc) + iVar2;
      if (uVar9 < 0x5b) {
        *(uint *)(unaff_r7 + 4) = uVar9;
        *(undefined4 *)(unaff_r7 + 8) = uVar5;
        FUN_0c1bbaba(uVar5,1);
        if (*(int *)(unaff_r7 + 4) == 0x2d) {
          if ((pcVar1 == (char *)0x0) || (uVar12 == 0)) {
            uVar5 = 0x2c6cd3c6;
          }
          else {
            cVar11 = pcVar1[0xab];
            if (cVar11 == '\x01') {
              if (pcVar1[0xac] == '\0') {
                uVar5 = 0x2c6cd408;
              }
              else {
                uVar5 = 0x2c6cd43f;
              }
            }
            else if (cVar11 == '\x02') {
              uVar5 = 0x2c6cd475;
            }
            else if (cVar11 == '\x03') {
              uVar5 = 0x2c6cd4ad;
            }
            else {
              if (uVar12 != 3) goto LAB_0c29f252;
              uVar5 = 0x2c6cd4e3;
            }
          }
        }
        else if ((pcVar1 == (char *)0x0) || (uVar12 == 0)) {
LAB_0c29f33c:
          uVar5 = 0x2c6cd518;
        }
        else {
          cVar11 = *(char *)(*(int *)(unaff_r7 + 0x14) + 0x51);
          if (cVar11 == '\x01') {
            if (*(char *)(*(int *)(unaff_r7 + 0x14) + 0x52) == '\0') {
              uVar5 = 0x2c6cd557;
            }
            else {
              uVar5 = 0x2c6cd58b;
            }
          }
          else if (cVar11 == '\x02') {
            uVar5 = 0x2c6cd5be;
          }
          else if (cVar11 == '\x03') {
            uVar5 = 0x2c6cd5f3;
          }
          else if (uVar12 == 2) {
            uVar5 = 0x2c6cd626;
          }
          else {
            if (uVar12 != 3) goto LAB_0c29f33c;
            uVar5 = 0x2c6cd663;
          }
        }
        ingore_call_or_msg(*(undefined4 *)(unaff_r7 + 8),uVar5);
      }
      else {
        FUN_0c1bba44(uVar5,1);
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
  uVar13 = num_connects(0);
  *(undefined8 *)(unaff_r7 + 0x18) = uVar13;
  FUN_0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
  uVar5 = FUN_0c0645e0(0x2c6cd695);
  FUN_0c068350(unaff_r7 + 0x24,0x10,uVar5,*(int *)(unaff_r7 + 0x44) + 1);
  vibrate_custom_timer_cb(uVar4,unaff_r7 + 0x24);
  uVar12 = *(uint *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r7 + 0x18) = uVar12 - 0x54600;
  *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) - (uint)(uVar12 < 0x54600);
  FUN_0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
  uVar5 = FUN_0c0645e0(0x2c6cd695);
  FUN_0c068350(unaff_r7 + 0x24,0x10,uVar5,*(int *)(unaff_r7 + 0x44) + 1);
  vibrate_custom_timer_cb(uVar3,unaff_r7 + 0x24);
  uVar12 = *(uint *)(unaff_r7 + 0x18);
  *(uint *)(unaff_r7 + 0x18) = uVar12 + 0xa8c00;
  *(uint *)(unaff_r7 + 0x1c) = *(int *)(unaff_r7 + 0x1c) + (uint)(0xfff573ff < uVar12);
  FUN_0c0712d4(unaff_r7 + 0x18,unaff_r7 + 0x34);
  uVar5 = FUN_0c0645e0(0x2c6cd695);
  FUN_0c068350(unaff_r7 + 0x24,0x10,uVar5,*(int *)(unaff_r7 + 0x44) + 1);
  vibrate_custom_timer_cb(uVar7,unaff_r7 + 0x24);
  iVar2 = watch_stress();
  if (iVar2 == 1) {
    FUN_0c1bafe2(uVar3,3,0xffffffec,0xab);
    uVar3 = 0x14;
    uVar5 = 1;
  }
  else {
    FUN_0c1bafe2(uVar3,1,0x14,0xab);
    uVar3 = 0xffffffec;
    uVar5 = 3;
  }
  FUN_0c1bafe2(uVar7,uVar5,uVar3,0xab);
  return;
}


