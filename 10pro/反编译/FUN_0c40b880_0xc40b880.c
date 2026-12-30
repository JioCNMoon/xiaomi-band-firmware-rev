// FUN_0c40b880 @ 0xc40b880  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c40b880(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  undefined2 *puVar12;
  int *piVar13;
  short *psVar14;
  short sVar15;
  undefined2 *puVar16;
  uint uVar17;
  uint uVar18;
  ushort uVar19;
  int iStack_74;
  int iStack_6c;
  int iStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  int aiStack_40 [7];
  
  func_0x0c4c8960(param_2,0x4000);
  aiStack_40[1] = 0;
  aiStack_40[2] = 0;
  aiStack_40[4] = 0;
  aiStack_40[5] = 0;
  aiStack_40[0] = 0;
  aiStack_40[3] = 0;
  iVar3 = func_0x0c4c81d8(param_2);
  if (iVar3 != 0) {
    func_0x0c4c86e0(param_2,1);
    iVar3 = 2;
    piVar10 = aiStack_40 + 3;
    piVar13 = aiStack_40;
    do {
      iVar11 = func_0x0c4c86e0(param_2,iVar3);
      *piVar13 = iVar11;
      iVar11 = func_0x0c4c86e0(param_2,iVar3 + 3);
      iVar3 = iVar3 + 1;
      *piVar10 = iVar11;
      piVar10 = piVar10 + 1;
      piVar13 = piVar13 + 1;
    } while (iVar3 != 5);
    goto LAB_0c40bdac;
  }
  uStack_5c = CONCAT13(uStack_5c._3_1_,0x220000);
  uStack_5c = CONCAT22(uStack_5c._2_2_,0x2224);
  func_0x0c4c8cb8(param_2,uStack_5c,0);
  func_0x0c4c83f8(param_2,0xff,0);
  func_0x0c4c8770(param_2,0,0);
  uVar4 = func_0x0c4c8d58(param_2,0);
  func_0x0c4c7fa0(uVar4,0x2cb8c04c);
  func_0x0c4c9188(uVar4,9,0,0);
  uVar4 = func_0x0c4c81e0(param_2,0);
  chartDataSetsParse();
  uStack_58 = CONCAT13(uStack_58._3_1_,0x190000);
  uStack_58 = CONCAT22(uStack_58._2_2_,0x1919);
  func_0x0c4c8cb8(uVar4,uStack_58,0);
  func_0x0c4c83f8(uVar4,0,0);
  func_0x0c4c8628(uVar4,0x146,0x18);
  func_0x0c4c9188(uVar4,1,0,0xab);
  uVar5 = func_0x0c4c8f30(uVar4);
  FUN_0c3ff898(uVar5,0x2010cebc,0xff,0);
  uStack_54 = CONCAT13(uStack_54._3_1_,0x3e0000);
  uStack_54 = CONCAT22(uStack_54._2_2_,0x4c56);
  func_0x0c4c8a70(uVar5,uStack_54,0);
  func_0x0c4c8830(uVar5,1,0);
  func_0x0c4c8d60(uVar5,0x2cb8c080);
  func_0x0c4c9188(uVar5,7,0x14,0);
  uVar4 = func_0x0c4c8f30(uVar4);
  FUN_0c3ff898(uVar4,0x2010cebc,0xff,0);
  uStack_50 = CONCAT13(uStack_50._3_1_,0x3e0000);
  uStack_50 = CONCAT22(uStack_50._2_2_,0x4c56);
  func_0x0c4c8a70(uVar4,uStack_50,0);
  func_0x0c4c8830(uVar4,3,0);
  func_0x0c4c8d60(uVar4,0x2cb8c088);
  func_0x0c4c9160(uVar4,0,0);
  func_0x0c4c9188(uVar4,8,0xffffffea,0);
  iVar11 = 0x200ceda4;
  iVar3 = 0;
  uVar17 = 0;
  do {
    if ((*(char *)(iVar11 + 1) != '\0') && (uVar17 < 3)) {
      iVar6 = func_0x0c4c81e0(param_2,0);
      aiStack_40[uVar17] = iVar6;
      chartDataSetsParse();
      func_0x0c4c8cb8(iVar6,0x191919,0);
      func_0x0c4c83f8(iVar6,0);
      func_0x0c4c8420(iVar6,0x200007d1);
      func_0x0c4c7980(iVar6,9);
      uVar4 = _FUN_0c40bc74;
      *(uint *)(iVar6 + 0x18) = uVar17 + 1;
      func_0x0c4c83f0(iVar6,uVar4,0);
      func_0x0c4c8960(iVar6,0x4000);
      func_0x0c4c80e8(iVar6,0x32);
      func_0x0c4c8960(iVar6,0x4000);
      uVar4 = func_0x0c4c8f30(iVar6);
      iVar7 = FUN_0c3fb834();
      if (iVar7 == 0) {
        if (uVar17 == 2) {
          func_0x0c4c7c60(uVar4,7,0);
          func_0x0c4c89c0(uVar4,0,0);
        }
      }
      else if (uVar17 == 2) {
        func_0x0c4c89c0(uVar4,7,0);
        func_0x0c4c7c60(uVar4,0);
      }
      func_0x0c4c8420(uVar4,0x200007d1);
      FUN_0c3ff898(uVar4,0x2010cef8,0xff,0);
      func_0x0c4c8960(uVar4,0x4000);
      uVar5 = func_0x0c4c8d58(iVar6,0);
      func_0x0c4c7fa0(uVar5,*(undefined4 *)(iVar3 * 4 + 0x2cd1af50));
      iVar7 = FUN_0c3fb834();
      if (iVar7 == 0) {
        func_0x0c4c9188(uVar5,7,0,0);
        func_0x0c4c8ef0(uVar4,uVar5,0x14,2,0);
      }
      else {
        func_0x0c4c9188(uVar5,8,0);
        func_0x0c4c9188(uVar4,8,0xffffffdc,0);
      }
      func_0x0c4c8960(uVar5,0x4000);
      iVar7 = FUN_0c3fb834();
      if (iVar7 == 0) {
        if (uVar17 == 1) {
          func_0x0c4c9188(iVar6,2,0,8);
        }
        else {
          if (uVar17 == 0) goto LAB_0c40c000;
LAB_0c40bb0a:
          func_0x0c4c9188(iVar6,3,0xffffffec,8);
        }
      }
      else if (uVar17 == 1) {
        func_0x0c4c9188(iVar6,2,0,8);
      }
      else {
        if (uVar17 != 2) goto LAB_0c40bb0a;
LAB_0c40c000:
        func_0x0c4c9188(iVar6,1,0x14,8);
      }
      uVar17 = uVar17 + 1 & 0xff;
    }
    iVar3 = iVar3 + 1;
    iVar11 = iVar11 + 0x68;
  } while (iVar3 != 4);
  uVar17 = (uint)bRam200ceda5;
  if (uVar17 != 0) {
    iVar3 = func_0x0c4c81e0(param_2,0);
    aiStack_40[3] = iVar3;
    chartDataSetsParse();
    uStack_48 = CONCAT13(uStack_48._3_1_,0x190000);
    uStack_48 = CONCAT22(uStack_48._2_2_,0x1919);
    func_0x0c4c8cb8(iVar3,uStack_48,0);
    func_0x0c4c83f8(iVar3,0);
    func_0x0c4c8628(iVar3,0x11d,0x1e);
    uVar4 = _FUN_0c40bc74;
    uVar17 = 1;
    *(undefined4 *)(iVar3 + 0x18) = 1;
    func_0x0c4c83f0(iVar3,uVar4,0);
    func_0x0c4c8960(iVar3,0x4000);
    uVar4 = FUN_0c40b5c0(iVar3,0);
    FUN_0c98ad78(uVar4,1);
    func_0x0c4c8628(uVar4,0x11d,0x1e);
    func_0x0c4c9188(uVar4,7,0);
    link_timeout(uVar4);
  }
  if (cRam200cee0d == '\0') {
    if (cRam200cee75 == '\0') goto LAB_0c40c210;
LAB_0c40bc80:
    iVar3 = func_0x0c4c81e0(param_2,0);
    aiStack_40[uVar17 + 3] = iVar3;
    chartDataSetsParse();
    uStack_48 = CONCAT13(uStack_48._3_1_,0x190000);
    uStack_48 = CONCAT22(uStack_48._2_2_,0x1919);
    func_0x0c4c8cb8(iVar3,uStack_48,0);
    func_0x0c4c83f8(iVar3,0);
    func_0x0c4c8628(iVar3,0x11d,0x1e);
    uVar4 = _FUN_0c40c028;
    *(uint *)(iVar3 + 0x18) = uVar17 + 1;
    func_0x0c4c83f0(iVar3,uVar4,0,2);
    func_0x0c4c8960(iVar3,0x4000);
    uVar4 = FUN_0c40b5c0(iVar3,2);
    FUN_0c98ad78(uVar4,1);
    func_0x0c4c8628(uVar4,0x11d,0x1e);
    func_0x0c4c9188(uVar4,7,0);
    link_timeout(uVar4);
    if ((cRam200ceedd == '\0') || (uVar17 = uVar17 + 1 & 0xff, uVar17 == 3)) goto LAB_0c40bdac;
  }
  else {
    iVar3 = func_0x0c4c81e0(param_2,0);
    aiStack_40[uVar17 + 3] = iVar3;
    chartDataSetsParse();
    uStack_48 = CONCAT13(uStack_48._3_1_,0x190000);
    uStack_48 = CONCAT22(uStack_48._2_2_,0x1919);
    func_0x0c4c8cb8(iVar3,uStack_48,0);
    func_0x0c4c83f8(iVar3,0);
    func_0x0c4c8628(iVar3,0x11d,0x1e);
    *(uint *)(iVar3 + 0x18) = uVar17 + 1;
    func_0x0c4c83f0(iVar3,_FUN_0c40bc74,0);
    func_0x0c4c8960(iVar3,0x4000);
    uVar4 = FUN_0c40b5c0(iVar3,1);
    FUN_0c98ad78(uVar4,1);
    func_0x0c4c8628(uVar4,0x11d,0x1e);
    func_0x0c4c9188(uVar4,7,0);
    link_timeout(uVar4);
    uVar17 = uVar17 + 1 & 0xff;
    if (cRam200cee75 != '\0') goto LAB_0c40bc80;
LAB_0c40c210:
    if (cRam200ceedd == '\0') goto LAB_0c40bdac;
  }
  iVar3 = func_0x0c4c81e0(param_2,0);
  aiStack_40[uVar17 + 3] = iVar3;
  chartDataSetsParse();
  uStack_48 = CONCAT13(uStack_48._3_1_,0x190000);
  uStack_48 = CONCAT22(uStack_48._2_2_,0x1919);
  func_0x0c4c8cb8(iVar3,uStack_48,0);
  func_0x0c4c83f8(iVar3,0);
  func_0x0c4c8628(iVar3,0x11d,0x1e);
  uVar4 = _FUN_0c40c028;
  *(uint *)(iVar3 + 0x18) = uVar17 + 1;
  func_0x0c4c83f0(iVar3,uVar4,0,2);
  func_0x0c4c8960(iVar3,0x4000);
  uVar4 = FUN_0c40b5c0(iVar3,3);
  FUN_0c98ad78(uVar4,1);
  func_0x0c4c8628(uVar4,0x11d,0x1e);
  func_0x0c4c9188(uVar4,7,0);
  link_timeout(uVar4);
LAB_0c40bdac:
  uVar19 = 0;
  iVar3 = 0x200ceda4;
  do {
    if (*(char *)(iVar3 + 1) != '\0') {
      sVar15 = 0;
      uVar17 = *(uint *)(iVar3 + 4);
      do {
        sVar15 = sVar15 + 1;
        bVar1 = 9 < uVar17;
        uVar17 = uVar17 / 10;
      } while (bVar1);
      uVar19 = uVar19 + sVar15;
    }
    iVar3 = iVar3 + 0x68;
  } while (iVar3 != 0x200cef44);
  uVar17 = 0;
  uVar18 = 0;
  iStack_6c = 0;
  puVar12 = (undefined2 *)0x200cedaa;
  iStack_64 = 0x2cd1af00;
  iStack_74 = 0;
  do {
    if ((*(char *)((int)puVar12 + -5) != '\0') && (uVar18 < 3)) {
      iVar11 = aiStack_40[uVar18];
      iVar3 = func_0x0c4c86e0(iVar11,0);
      if (iVar3 == 0) {
        if (uVar18 == 2) {
LAB_0c40bea2:
          iVar3 = aiStack_40[1];
          if (aiStack_40[1] != 0) {
            iVar6 = FUN_0c3fb834();
            iVar7 = (iStack_74 - iStack_6c) / 2;
            if (iVar6 == 0) {
              func_0x0c4c9188(iVar3,2,iVar7,0xf);
            }
            else {
              func_0x0c4c9188(iVar3,2,-iVar7,0xf);
            }
          }
        }
      }
      else {
        if (uVar19 < 0xc) {
          uVar4 = 0x2010cef8;
        }
        else {
          uVar4 = 0x2010cee0;
        }
        FUN_0c3ff898(iVar3,uVar4,0xff,0);
        iVar6 = FUN_0c3fb834();
        if (iVar6 == 0) {
          func_0x0c4c8830(iVar3,1,0);
        }
        else {
          func_0x0c4c8830(iVar3,3,0);
        }
        func_0x0c4c8a70(iVar3,0xffffff,0);
        uVar9 = *(uint *)(puVar12 + -1);
        if (uVar9 == 0) {
          func_0x0c4c8d60(iVar3,0x2cbc09d8);
          func_0x0c4c8090(iVar3);
        }
        else {
          uVar8 = 99999;
          if (uVar9 < 100000) {
            uVar8 = uVar9;
          }
          func_0x0c4c8d60(iVar3,0x2cb75ab0,uVar8);
          func_0x0c4c8090(iVar3);
        }
        if (uVar18 == 0) {
          iStack_74 = func_0x0c4c8100(iVar3);
          iVar3 = FUN_0c3fb834();
          if (iVar3 == 0) {
            func_0x0c4c9188(iVar11,1,*(undefined4 *)(iStack_64 + 4),0xf);
          }
          else {
            func_0x0c4c9188(iVar11,3,0xfffffff5,0xf);
          }
          func_0x0c4c8420(iVar11,iStack_74 + 0x28);
        }
        else {
          if (uVar18 != 1) {
            iStack_6c = func_0x0c4c8100(iVar3);
            iVar3 = FUN_0c3fb834();
            if (iVar3 == 0) {
              func_0x0c4c9188(iVar11,3,*(int *)(iStack_64 + 4) + -2,0xf);
            }
            else {
              func_0x0c4c9188(iVar11,1,0xd,0xf);
            }
            func_0x0c4c8420(iVar11,iStack_6c + 0x28);
            goto LAB_0c40bea2;
          }
          iVar3 = func_0x0c4c8100(iVar3);
          func_0x0c4c8420(iVar11,iVar3 + 0x28);
        }
      }
      iVar3 = aiStack_40[uVar18 + 3];
      if (iVar3 != 0) {
        func_0x0c4c9188(iVar3,1,0x14,*(undefined4 *)(iStack_64 + 8));
      }
      uVar9 = uVar17 & 0xff;
      if ((int)uVar17 < 2) {
        iVar11 = func_0x0c4c86e0(iVar3,0);
        FUN_0c98ad78(iVar11,1);
        uVar4 = FUN_0c98e208(iVar11,0);
        uVar5 = FUN_0c40b3f0(uVar9);
        FUN_0c98abcc(iVar11,1,0,uVar5);
        if (*(int *)(puVar12 + -1) == 0) {
LAB_0c40c0ec:
          uVar9 = 0;
          do {
            uVar8 = uVar9 & 0xffff;
            uVar9 = uVar9 + 1;
            FUN_0c98e370(iVar11,uVar4,uVar8,0);
          } while (uVar9 != 0x30);
        }
        else {
LAB_0c40bf86:
          uVar9 = 0;
          puVar16 = puVar12;
          do {
            uVar8 = uVar9 & 0xffff;
            puVar16 = puVar16 + 1;
            uVar9 = uVar9 + 1;
            FUN_0c98e370(iVar11,uVar4,uVar8,*puVar16);
          } while (uVar9 != 0x30);
        }
LAB_0c40bfa6:
        link_timeout(iVar11);
      }
      else {
        uVar4 = func_0x0c4c86e0(iVar11,1);
        func_0x0c4c7fa0(uVar4,*(undefined4 *)(uVar17 * 4 + 0x2cd1af50));
        iVar11 = func_0x0c4c86e0(iVar3,0);
        cVar2 = cRam2010da84;
        if (uVar9 == *(byte *)(iVar11 + 0x18)) {
LAB_0c40bf52:
          cRam2010da84 = cVar2;
          FUN_0c98ad78(iVar11,1);
          uVar4 = FUN_0c98e208(iVar11,0);
          uVar5 = FUN_0c40b3f0(uVar9);
          FUN_0c98abcc(iVar11,1,0,uVar5);
          if (*(int *)(puVar12 + -1) == 0) {
            if (uVar17 != 2) goto LAB_0c40c0ec;
            uVar9 = 0;
            do {
              uVar8 = uVar9 & 0xffff;
              uVar9 = uVar9 + 1;
              FUN_0c98e370(iVar11,uVar4,uVar8,0);
            } while (uVar9 != 0x18);
          }
          else {
            if (uVar17 != 2) goto LAB_0c40bf86;
            sVar15 = 0;
            psVar14 = (short *)0x200cee7a;
            do {
              while (psVar14 = psVar14 + 1, *psVar14 != 0) {
                FUN_0c98e370(iVar11,uVar4,sVar15,100);
                sVar15 = sVar15 + 1;
                if (psVar14 == (short *)0x200ceeaa) goto LAB_0c40bfa6;
              }
              FUN_0c98e370(iVar11,uVar4,sVar15);
              sVar15 = sVar15 + 1;
            } while (psVar14 != (short *)0x200ceeaa);
          }
          goto LAB_0c40bfa6;
        }
        if (cRam2010da84 == '\0') {
          cRam2010da84 = 1;
          func_0x0c4c8de8();
          iVar11 = FUN_0c40b5c0(iVar3,uVar9);
          func_0x0c4c9188(iVar11,9,0,0);
          link_timeout(iVar11);
          goto LAB_0c40bf52;
        }
      }
      uVar18 = uVar18 + 1 & 0xff;
    }
    uVar17 = uVar17 + 1;
    iStack_64 = iStack_64 + 0x10;
    puVar12 = puVar12 + 0x34;
    if (uVar17 == 4) {
      return;
    }
  } while( true );
}


