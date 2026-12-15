// FUN_0c82d244 @ 0xc82d244  (thumb)

void FUN_0c82d244(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_22c;
  char acStack_228 [256];
  uint auStack_128 [54];
  undefined4 uStack_50;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined *puStack_30;
  undefined *puStack_24;
  
  iVar1 = func_0x0c596998();
  func_0x0c5971f8(param_1);
  if (cRam20115828 != '\0') {
    if (iVar1 != 1) {
      if ((iVar1 != 8) && (iVar1 != 3)) {
        uStack_50 = 0x2cded0f8;
        FUN_0ca4ef40(6,0,0x2ccb254c,0x2ccb1358);
        return;
      }
      if (iRam20115798 == 0) {
        return;
      }
      func_0x0c596ec8();
      iRam20115798 = 0;
      return;
    }
    if (iRam20115798 != 0) {
      func_0x0c596ec8();
      iRam20115798 = 0;
    }
    iRam20115798 = func_0x0c596ed8(0xc82c17d,2000,0);
    if (iRam20115798 == 0) {
      return;
    }
    func_0x0c597040(iRam20115798,1);
    (*(code *)0x1c065055)(iRam20115798,1);
    return;
  }
  if (iVar1 == 7) {
    if (iRam20115830 == 0) {
      return;
    }
    if (iRam20115834 == 0) {
      return;
    }
    if (iRam20115830 == 0) {
      return;
    }
    if (iRam20115834 == 0) {
      return;
    }
    if (*(char *)(iRam20115830 + 0x93) == '\0') {
      if (*(char *)(iRam20115830 + 0x9a) == '\0') {
        if (*(char *)(iRam20115830 + 0x99) == '\0') {
          return;
        }
        FUN_0ca4ef40(6,0,0x2ccb2420,0x2ccb1358,0x2cded134);
        if (iRam201157a0 != 0) {
          (**(code **)(iRam201157a0 + 0xfc))(iRam201157a0,iRam20115830 + 8);
        }
        if (*(int *)(iRam20115830 + 0xc4) == 0) {
          return;
        }
        iVar1 = *(int *)(*(int *)(iRam20115830 + 0xc4) + 0x80);
        if (iVar1 == 0) {
          return;
        }
        if (iRam201157a0 == 0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0c82c6ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iRam201157a0 + 0x114))(iRam201157a0,iRam20115834,iVar1 + 0x10);
        return;
      }
      FUN_0ca4ef40(6,0,0x2ccb23cc,0x2ccb1358,0x2cded134);
      if ((iRam201157a0 != 0) &&
         ((**(code **)(iRam201157a0 + 0xf8))(iRam201157a0,iRam20115830 + 8), iRam201157a0 != 0)) {
        (**(code **)(iRam201157a0 + 0x94))(iRam201157a0,iRam20115834,0,1);
      }
      FUN_0c8d34a8(iRam20115830 + 8);
      if ((iRam20115830 == 0) || (*(char *)(iRam20115830 + 0x9a) == '\0')) {
        FUN_0ca4ef40(6,0,0x2ccb23e8,0x2ccb1358,0x2cded110);
        return;
      }
      if (*(int *)(iRam20115830 + 0xc4) != 0) {
        auStack_128[0] = 0;
        iVar1 = FUN_0c824c88(iRam20115830,*(int *)(iRam20115830 + 0xc4),auStack_128);
        if (iRam201157a0 == 0) {
          return;
        }
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        (**(code **)(iRam201157a0 + 0x6c))(iRam201157a0,iRam20115834,iVar1,auStack_128[0]);
        return;
      }
      uVar5 = 0x2cded110;
    }
    else {
      FUN_0ca4ef40(6,0,0x2ccb22d8,0x2ccb1358,0x2cded134);
      if ((iRam201157a0 != 0) &&
         ((**(code **)(iRam201157a0 + 0xf4))(iRam201157a0,iRam20115830 + 8), iRam201157a0 != 0)) {
        (**(code **)(iRam201157a0 + 0x94))(iRam201157a0,iRam20115834,1);
      }
      FUN_0c8d34a8(iRam20115830 + 8);
      func_0x0c596e18(acStack_228,0,0x100);
      func_0x0c596e18(auStack_128,0,0x100);
      if (((iRam201157a0 == 0) || (iVar1 = (**(code **)(iRam201157a0 + 0xdc))(), iVar1 == 0)) ||
         (*(char *)(iVar1 + 0x93) == '\0')) {
        FUN_0ca4ef40(6,0,0x2ccb22f4,0x2ccb1358,0x2cded124);
        return;
      }
      iVar4 = *(int *)(iVar1 + 0xc4);
      if (iVar4 != 0) {
        uVar8 = (uint)*(byte *)(iVar1 + 0x88);
        if (2 < uVar8) {
          FUN_0ca4ef40(3,0,0x2ccb2350,0x2ccb1358,0x2cded124,uVar8);
          return;
        }
        uVar2 = *(uint *)(iVar4 + 0x34);
        if ((uVar2 == 0) || (*(int *)(iVar4 + 0x30) == 0)) {
          uVar2 = *(uint *)(iVar4 + 0x2c);
          if ((uVar2 != 0) && (*(int *)(iVar4 + 0x28) != 0)) {
            uVar9 = *(uint *)(iVar4 + 0x24);
            if (uVar2 <= uVar9) goto LAB_0c82c812;
            FUN_0ca46938(acStack_228,0x100,0x2ccb23c0,*(undefined4 *)(uVar8 * 4 + 0x2cded210),
                         iVar1 + 8,0x2ccb23b8,*(undefined4 *)(*(int *)(iVar4 + 0x28) + uVar9 * 4));
          }
        }
        else {
          uVar9 = *(uint *)(iVar4 + 0x24);
          if (uVar2 <= uVar9) {
LAB_0c82c812:
            FUN_0ca4ef40(3,0,0x2ccb237c,0x2ccb1358,0x2cded124,uVar9,uVar2);
            return;
          }
          FUN_0ca46938(acStack_228,0x100,0x2ccb23ac,*(undefined4 *)(uVar8 * 4 + 0x2cded210),
                       iVar1 + 8,0x2ccb23b8,
                       *(undefined4 *)(*(int *)(iVar4 + 0x30) + uVar9 * 0x14 + 4),0x2cc88768);
          iVar3 = *(int *)(*(int *)(iVar4 + 0x30) + *(int *)(iVar4 + 0x24) * 0x14 + 8);
          if (iVar3 != 0) {
            FUN_0ca46938(auStack_128,0x100,0x2ccb23ac,
                         *(undefined4 *)((uint)*(byte *)(iVar1 + 0x88) * 4 + 0x2cded210),iVar1 + 8,
                         0x2ccb23b8,iVar3,0x2cc88768);
          }
        }
        if (*(char *)(iVar4 + 0x1c) != '\0') {
          uStack_22c = 0;
          iVar1 = FUN_0c824c88(iVar1,iVar4,&uStack_22c);
          if (iRam201157a0 != 0) {
            if (iVar1 != 0) {
              iVar1 = 1;
            }
            (**(code **)(iRam201157a0 + 0x6c))(iRam201157a0,iRam20115834,iVar1,uStack_22c);
          }
        }
        if (acStack_228[0] != '\0') {
          FUN_0c907730(acStack_228);
        }
        if ((auStack_128[0] & 0xff) == 0) {
          return;
        }
        FUN_0c907730(auStack_128);
        return;
      }
      uVar5 = 0x2cded124;
    }
    FUN_0ca4ef40(6,0,0x2ccb232c,0x2ccb1358,uVar5);
    return;
  }
  if (((iVar1 != 5) || (iVar1 = FUN_0c54c764(0x2cc53370,1), iVar1 == 0)) ||
     (iVar1 = func_0x0c595b88(param_1), iVar1 == 0)) {
    return;
  }
  iVar4 = *(int *)(iVar1 + 0x58);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (9 < iVar4) {
    return;
  }
  iVar4 = *(int *)(iVar1 + 0x5c);
  if (iVar4 < 0) {
    iVar4 = -iVar4;
  }
  if (9 < iVar4) {
    return;
  }
  if (iRam2011582c != 0) {
    FUN_0c81eb1c();
    iRam2011582c = 0;
  }
  FUN_0c81ea58();
  if (iRam201157a0 != 0) {
    (**(code **)(iRam201157a0 + 0x84))(iRam201157a0,iRam20115834,2);
  }
  iRam2011582c = FUN_0c81ea28(0x150);
  if (iRam2011582c == 0) {
LAB_0c82d3c4:
    puVar7 = &UNK_0c871e51;
    puVar6 = &UNK_0c871e21;
  }
  else {
    if ((iRam201157a0 != 0) && (iRam20115830 != 0)) {
      iVar4 = (**(code **)(iRam201157a0 + 0x104))(iRam201157a0,iRam20115830 + 8,iRam2011582c);
      if (iVar4 < 0) {
        uStack_50 = 0x2cded0e0;
        FUN_0ca4ef40(3,0,0x2ccb2478,0x2ccb1358);
      }
      if (iRam2011582c == 0) goto LAB_0c82d3c4;
    }
    puVar7 = (undefined *)0xc82c859;
    puVar6 = (undefined *)0xc82c901;
  }
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_40 = 0x20001;
  puStack_30 = puVar6;
  puStack_24 = puVar7;
  (*pcRam200eae94)(auStack_44);
  if (iRam201157a0 != 0) {
    (**(code **)(iRam201157a0 + 0x10))();
  }
  func_0x0c595bd0(0);
  (*(code *)0x1c053915)(iVar1);
  return;
}


