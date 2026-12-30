// FUN_0c294f94 @ 0xc294f94  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c294f94(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  short sVar11;
  
  FUN_0c06b0e8(6,0x2c6c7b70,0x2c6ccddb,0x2c6ca1be);
  if (*(int *)(param_1 + 4) != 0x2811) {
    FUN_0c06b0e8(4,0x2c6c7b52,0x2c6ccddb,0x2c6ca1be,*(int *)(param_1 + 4));
    return;
  }
  iVar1 = FUN_0c1f08c0(param_2);
  FUN_0c06b0e8(6,0x2c6c7b8f,0x2c6ccddb,0x2c6ca113);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c6c7ad7,0x2c6ccddb,0x2c6ca113);
    goto LAB_0c294fda;
  }
  FUN_0c46f5f4();
  iVar2 = interconnect_state_clear(iVar1);
  if (iVar2 == 0) {
LAB_0c294ff4:
    uVar10 = 0;
    do {
      if (uVar10 < 6) {
        if ((uVar10 & 0xff) < 2) {
          FUN_0c1deba0(iVar1);
        }
        else {
          FUN_0c1debbc(iVar1);
        }
      }
      else {
        FUN_0c464888(iVar1,0x5a);
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 != 9);
  }
  else if (iVar2 != 9) {
    FUN_0c06b0e8(4,0x2c6c7aef,0x2c6cd062,0x2c6ca113);
    FUN_0c1c2cf2(iVar1);
    iVar2 = interconnect_state_clear(iVar1);
    if (iVar2 == 0) goto LAB_0c294ff4;
  }
  uVar3 = FUN_0c1c073c(iVar1,0);
  uVar4 = FUN_0c1c073c(iVar1,1);
  uVar5 = FUN_0c1c073c(iVar1,4);
  uVar6 = FUN_0c1c073c(iVar1,5);
  iVar2 = FUN_0c1c073c(iVar1,2);
  uVar7 = FUN_0c1c073c(iVar1,3);
  if (sRam200cecb4 == 0) {
    if (iRam200ceca8 != 0) {
      FUN_0c294a4c(uVar3);
      if (iVar2 != 0) {
        FUN_0c2946cc(iVar2,uVar5,uVar6,uVar7,uVar4);
      }
      iVar2 = 0;
      sVar11 = 9;
      do {
        iVar8 = FUN_0c1c073c(iVar1,iVar2 + 6);
        FUN_0c1bafe2(iVar8,1,(int)sVar11,0x65);
        if (iVar8 != 0) {
          iVar9 = interconnect_state_clear(iVar8);
          if (iVar9 == 0) {
LAB_0c29512e:
            FUN_0c1debbc(iVar8);
            FUN_0c1deba0(iVar8);
            FUN_0c1debbc(iVar8);
          }
          else if (iVar9 != 3) {
            FUN_0c1c2cf2(iVar8);
            iVar9 = interconnect_state_clear(iVar8);
            if (iVar9 == 0) goto LAB_0c29512e;
          }
          uVar3 = FUN_0c1c073c(iVar8,0);
          uVar4 = FUN_0c1c073c(iVar8,2);
          uVar5 = FUN_0c1c073c(iVar8,1);
          iVar8 = FUN_0c29b62c(iRam200ceca8);
          uVar10 = (uint)(iVar8 + iVar2) % 7;
          FUN_0c06b0e8(4,0x2c6c7baa,0x2c6cd062,0x2c6ca089,uVar10);
          if (iVar2 == 0) {
            uVar6 = FUN_0c0645e0(0x2c6c7bbe);
            vibrate_custom_timer_cb(uVar3,uVar6);
          }
          else {
            uVar6 = FUN_0c0645e0(*(undefined4 *)(_FUN_0c2952c4 + uVar10 * 4));
            check_support_language(uVar3,0x2c64bb12,uVar6);
          }
          FUN_0c2eee14(uVar3,0x200ca510,0xff,0);
          FUN_0c1c308a(uVar3,2,0);
          FUN_0c1bafe2(uVar3,2,0);
          uVar6 = FUN_0c2947e0(*(undefined2 *)(iRam200ceca8 + iVar2 * 0x18 + 0x17e));
          ingore_call_or_msg(uVar5,uVar6);
          watch_sport_swim_outdoor(uVar5,uVar3,0xe,0,2);
          FUN_0c2eee14(uVar4,0x200ceb60,0xff,0);
          iVar9 = iVar2 * 0x18 + 0x17e;
          iVar8 = iRam200ceca8 + iVar9;
          uVar3 = FUN_0c46af66((int)*(short *)(iVar8 + 4),(int)*(short *)(iVar8 + 6));
          iVar9 = iRam200ceca8 + iVar9;
          uVar6 = FUN_0c46af78((int)*(short *)(iVar9 + 4),(int)*(short *)(iVar9 + 6));
          check_support_language(uVar4,0x2c6c1e50,uVar3,uVar6);
          FUN_0c1c308a(uVar4,2,0);
          watch_sport_swim_outdoor(uVar4,uVar5,0xe,0,2);
        }
        iVar2 = iVar2 + 1;
        sVar11 = sVar11 + 0x68;
      } while (iVar2 != 3);
    }
  }
  else {
    FUN_0c2927fc(uVar3,0x2c6c7544);
    if (iVar2 != 0) {
      FUN_0c2945bc(iVar2,uVar5,uVar6,uVar7,uVar4);
    }
    sVar11 = 9;
    iVar2 = 0;
    do {
      iVar8 = FUN_0c1c073c(iVar1,iVar2 + 6);
      FUN_0c1bafe2(iVar8,1,(int)sVar11,0x65);
      if (iVar8 != 0) {
        FUN_0c294940(iVar8,iVar2);
      }
      iVar2 = iVar2 + 1;
      sVar11 = sVar11 + 0x68;
    } while (iVar2 != 3);
  }
LAB_0c294fda:
  FUN_0c1f0008(iVar1);
  return;
}


