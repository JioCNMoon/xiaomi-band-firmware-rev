//  @ 0xc44f250  (thumb)

undefined4 FUN_0c44f250(int param_1,int *param_2,int param_3,int *param_4,longlong *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  uint uVar8;
  short sVar9;
  bool bVar10;
  longlong lVar11;
  longlong lVar12;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  uint uStack_94;
  undefined1 auStack_80 [12];
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_5c;
  undefined1 auStack_54 [24];
  int iStack_3c;
  
  uVar6 = param_2[2] * 0xe10 + param_2[1] * 0x3c + *param_2;
  iVar5 = (int)uVar6 >> 0x1f;
  uVar4 = param_4[2] * 0xe10 + param_4[1] * 0x3c + *param_4;
  iVar2 = (int)uVar4 >> 0x1f;
  if ((int)((iVar5 - iVar2) - (uint)(uVar6 < uVar4)) < 0 ==
      (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)(uVar6 < uVar4)))) {
    if (iVar5 == iVar2 && uVar6 == uVar4) {
      if (*(char *)(param_3 + 8) != '\0') goto LAB_0c44f34e;
      bVar7 = *(byte *)(param_3 + 9) ^ 1;
    }
    else {
      bVar7 = 1;
    }
  }
  else {
LAB_0c44f34e:
    bVar7 = 0;
  }
  func_0x0c4349f0(&uStack_ac,param_4,0x2c);
  uStack_c0 = 0;
  uStack_bc = 0;
  func_0x0c0712d4(&uStack_c0,auStack_80);
  if (((iStack_a0 == iStack_74) && (iStack_9c == iStack_70)) && (iStack_98 == iStack_6c)) {
    func_0x0c4349f0(&uStack_ac,auStack_80,0x2c);
    bVar10 = true;
  }
  else {
    bVar10 = false;
    uStack_a8 = 0;
    uStack_a4 = 0;
    uStack_ac = 0;
  }
  uVar4 = (uint)*(byte *)(param_1 + 5);
  if (uVar4 == 2) {
    uVar4 = uStack_94 & 0xff;
    if ((bVar7 == 0) && (uVar4 = uVar4 + 1 & 0xff, 6 < uVar4)) {
      uVar4 = 0;
    }
    uVar3 = 7;
    do {
      uVar8 = uVar4;
      if ((1 << uVar4 & 0xffU) == (1 << uVar4 & (uint)*(byte *)(param_1 + 6))) break;
      uVar4 = uVar4 + 1 & 0xff;
      if (6 < uVar4) {
        uVar4 = 0;
      }
      uVar3 = uVar3 - 1 & 0xff;
      uVar8 = uVar3;
    } while (uVar3 != 0);
    if (uStack_94 != uVar8) {
      if ((int)uStack_94 <= (int)uVar8) {
        lVar11 = func_0x0c0712f4(&uStack_ac);
        lVar11 = lVar11 + (int)((uVar8 - uStack_94) * 0x15180);
        goto LAB_0c44f3aa;
      }
      lVar11 = func_0x0c0712f4(&uStack_ac);
      iVar5 = (7 - uStack_94) + uVar8;
LAB_0c44f386:
      lVar11 = lVar11 + iVar5 * 0x15180;
      goto LAB_0c44f3aa;
    }
    if (bVar7 != 0) goto LAB_0c44f340;
    lVar11 = func_0x0c0712f4(&uStack_ac);
    uVar4 = 0x93a80;
LAB_0c44f36c:
    lVar11 = lVar11 + (ulonglong)uVar4;
  }
  else {
    if (uVar4 - 3 < 2) {
      if (iRam200cbc6c == 0x200cbc68) {
        func_0x0c3ba538(1);
      }
      else {
        uStack_b8 = func_0x0c0712f4(&uStack_ac);
        if (bVar7 == 0) {
          uStack_b8 = uStack_b8 + 0x15180;
        }
        sVar9 = 0x1f;
        do {
          func_0x0c0712d4(&uStack_b8,auStack_54);
          if (uVar4 == 4) {
            if (iStack_3c - 1U < 5) {
              iVar5 = func_0x0c3b433c(3,auStack_54);
            }
            else {
              iVar5 = func_0x0c3b433c(4,auStack_54);
            }
          }
          else {
            iVar5 = func_0x0c3b4510(auStack_54);
          }
          if (iVar5 != 0) {
            if ((int)uStack_b8 != 0) goto LAB_0c44f340;
            break;
          }
          sVar9 = sVar9 + -1;
          uStack_b8 = uStack_b8 + 0x15180;
        } while (sVar9 != 0);
      }
      if (uVar4 != 3) {
        if (uStack_94 - 1 < 5) {
          if (bVar7 != 0) goto LAB_0c44f340;
          if (uStack_94 == 5) goto LAB_0c44f4c8;
        }
        else if (uStack_94 != 0) {
LAB_0c44f4c8:
          lVar11 = func_0x0c0712f4(&uStack_ac);
          uVar4 = 0x2a300;
          goto LAB_0c44f36c;
        }
        goto LAB_0c44f4b8;
      }
      if (uStack_94 != 0) {
        if (uStack_94 != 6) {
          lVar11 = func_0x0c0712f4(&uStack_ac);
          iVar5 = 6 - uStack_94;
          goto LAB_0c44f386;
        }
        goto LAB_0c44f4d4;
      }
      if (bVar7 == 0) {
        lVar11 = func_0x0c0712f4(&uStack_ac);
        uVar4 = 0x7e900;
        goto LAB_0c44f36c;
      }
    }
    else {
LAB_0c44f4d4:
      if (bVar7 == 0) {
LAB_0c44f4b8:
        lVar11 = func_0x0c0712f4(&uStack_ac);
        uVar4 = 0x15180;
        goto LAB_0c44f36c;
      }
    }
LAB_0c44f340:
    lVar11 = func_0x0c0712f4(&uStack_ac);
  }
LAB_0c44f3aa:
  lVar11 = lVar11 + (int)uVar6;
  if (bVar10) {
    lVar11 = lVar11 - iStack_5c;
  }
  iVar2 = (int)((ulonglong)lVar11 >> 0x20);
  lVar12 = func_0x0c0712f4(param_4);
  iVar5 = (int)((ulonglong)lVar12 >> 0x20);
  bVar10 = (uint)lVar11 < (uint)lVar12;
  if ((int)((iVar2 - iVar5) - (uint)bVar10) < 0 ==
      (SBORROW4(iVar2,iVar5) != SBORROW4(iVar2 - iVar5,(uint)bVar10))) {
    *param_5 = lVar11 - lVar12;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


