// FUN_0c412aac @ 0xc412aac  (thumb)

void FUN_0c412aac(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint auStack_38 [5];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb8d8d4,0x2cb8d6ac,0x2cd1b8e4);
    return;
  }
  if (*(char *)(param_1 + 8) != '\x01') {
    if (*(char *)(param_1 + 8) != '\x02') {
      return;
    }
    if (piRam2010dcc4 == (int *)0x0) {
      return;
    }
    if ((((uRam200ceda8 == uRam2010db18) && (uRam200cee10 == uRam2010db80)) &&
        (uRam200cee78 == uRam2010dbe8)) && (uRam200ceee0 == uRam2010dc50)) {
      return;
    }
    FUN_0c130d20(6,0x2cb8d8e8,0x2cb8d6ac,0x2cd1b8bc);
    uRam2010dc50 = uRam200ceee0;
    uRam2010db80 = uRam200cee10;
    uRam2010dbe8 = uRam200cee78;
    uRam2010db18 = uRam200ceda8;
    auStack_38[0] = MAX_VALUE();
    auStack_38[1] = MIN_VALUE();
    auStack_38[2] = EPSILON();
    auStack_38[3] = POSITIVE_INFINITY();
    if (iRam2010dcc8 != 0) {
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_50 = MAX_VALUE();
      uStack_4c = MIN_VALUE();
      if (cRam200cee75 == '\0') {
        uStack_48 = POSITIVE_INFINITY();
      }
      else {
        uStack_48 = EPSILON();
      }
      uVar2 = uRam200ceee0;
      if (cRam200cee75 != '\0') {
        uVar2 = uRam200cee78;
      }
      uStack_44 = uStack_50 * 3;
      if (uRam200ceda8 <= uStack_50 * 3) {
        uStack_44 = uRam200ceda8;
      }
      uStack_40 = uStack_4c * 3;
      if (uRam200cee10 <= uStack_4c * 3) {
        uStack_40 = uRam200cee10;
      }
      uStack_3c = uStack_48 * 3;
      if (uVar2 <= uStack_48 * 3) {
        uStack_3c = uVar2;
      }
      if (uStack_50 != 0) {
        uVar2 = uStack_44 * 100;
        if (uVar2 < uStack_50) {
          uStack_44 = 0;
        }
        else if (uVar2 < uStack_50 * 5 || uVar2 + uStack_50 * -5 == 0) {
          uStack_44 = 9;
          uStack_50 = 0xb4;
        }
      }
      if (uStack_4c != 0) {
        uVar2 = uStack_40 * 100;
        if (uVar2 < uStack_4c) {
          uStack_40 = 0;
        }
        else if (uVar2 < uStack_4c * 5 || uVar2 + uStack_4c * -5 == 0) {
          uStack_40 = 9;
          uStack_4c = 0xb4;
        }
      }
      if (uStack_48 != 0) {
        uVar2 = uStack_3c * 100;
        if (uVar2 < uStack_48) {
          uStack_3c = 0;
        }
        else if (uVar2 < uStack_48 * 5 || uVar2 + uStack_48 * -5 == 0) {
          uStack_3c = 9;
          uStack_48 = 0xb4;
        }
      }
      FUN_0c410c9c(*(undefined4 *)(iRam2010dcc8 + 0x10),&uStack_50,3);
      FUN_0c410cbc(*(undefined4 *)(iRam2010dcc8 + 0x10),&uStack_44,3);
      iVar4 = 0;
      iVar3 = 0x200ceda4;
      puVar5 = auStack_38;
      do {
        if (*(char *)(iVar3 + 1) != '\0') {
          if (2 < iVar4) break;
          uVar2 = *(uint *)(iVar3 + 4);
          uVar6 = *(undefined4 *)(iRam2010dcc8 + iVar4 * 4 + 0x2c);
          if (0x1869e < uVar2) {
            uVar2 = 99999;
          }
          func_0x0c4c8d60(uVar6,0x2cb75ab0,uVar2);
          func_0x0c4c8090(uVar6);
          uVar7 = *(undefined4 *)(iRam2010dcc8 + (iVar4 + 8) * 4);
          iVar1 = FUN_0c3fb858();
          if ((iVar1 == 9) || (iVar1 = FUN_0c3fb858(), iVar1 == 0x12)) {
            uVar2 = *puVar5;
            if (0x1869e < uVar2) {
              uVar2 = 99999;
            }
            func_0x0c4c8d60(uVar7,0x2cb5ea4c,uVar2);
            func_0x0c4c8ef0(uVar7,uVar6,0x11,0xfffffffe,9);
          }
          else {
            uVar2 = *puVar5;
            if (0x1869e < uVar2) {
              uVar2 = 99999;
            }
            func_0x0c4c8d60(uVar7,0x2cb5ea4c,uVar2);
            func_0x0c4c8ef0(uVar7,uVar6,0x15,0,0xfffffffb);
          }
          iVar4 = iVar4 + 1;
        }
        iVar3 = iVar3 + 0x68;
        puVar5 = puVar5 + 1;
      } while (iVar3 != 0x200cef44);
    }
    FUN_0c4113dc(4);
    return;
  }
  if (piRam2010dcc4 == (int *)0x0) {
    return;
  }
  if (cRam200ceda5 == '\0') {
    if (*piRam2010dcc4 != 0) goto LAB_0c412b30;
    iVar3 = piRam2010dcc4[1];
    if (cRam200cee0d == '\0') goto LAB_0c412b18;
LAB_0c412b5e:
    if (iVar3 == 0) goto LAB_0c412b30;
    iVar3 = piRam2010dcc4[2];
  }
  else {
    if (*piRam2010dcc4 == 0) goto LAB_0c412b30;
    iVar3 = piRam2010dcc4[1];
    if (cRam200cee0d != '\0') goto LAB_0c412b5e;
LAB_0c412b18:
    if (iVar3 != 0) goto LAB_0c412b30;
    iVar3 = piRam2010dcc4[2];
  }
  if (cRam200cee75 == '\0') {
    if (iVar3 != 0) goto LAB_0c412b30;
    iVar3 = piRam2010dcc4[3];
  }
  else {
    if (iVar3 == 0) goto LAB_0c412b30;
    iVar3 = piRam2010dcc4[3];
  }
  if (cRam200ceedd == '\0') {
    if (iVar3 == 0) {
      return;
    }
  }
  else if (iVar3 != 0) {
    return;
  }
LAB_0c412b30:
  func_0x0c4c8a30(uRam2010dcd4);
  uRam2010dcd0 = 0;
  uRam2010dcb4 = 0;
  FUN_0c411738(uRam2010dcd4);
  FUN_0c411fd8(uRam2010dcd4);
  return;
}


