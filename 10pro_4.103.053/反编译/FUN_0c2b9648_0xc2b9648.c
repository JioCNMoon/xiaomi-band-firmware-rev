// FUN_0c2b9648 @ 0xc2b9648  (thumb)

int FUN_0c2b9648(int param_1,uint param_2,uint param_3,int param_4,uint param_5)

{
  uint uVar1;
  code *pcVar2;
  undefined4 unaff_r4;
  uint uVar3;
  int iVar4;
  undefined4 unaff_r5;
  uint uVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 uVar6;
  undefined4 unaff_r10;
  int iVar7;
  undefined4 unaff_r11;
  int iVar8;
  undefined4 in_lr;
  code *pcStackY_34;
  
  iVar8 = *(int *)(param_1 + 0x18);
  uVar6 = *(undefined4 *)(param_1 + 0x134);
  if (param_5 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xe4) << 0x1b < 0) {
    param_3 = param_3 ^ 1;
  }
  else {
    uVar5 = param_5;
    if ((param_3 == 0) &&
       (((int)(param_2 << 0x1f) < 0 ||
        (((int)(param_2 << 0x1d) < 0 && (*(char *)(param_1 + 0x65d) < '\0')))))) {
      pcVar2 = *(code **)(param_1 + 0x164);
      if ((param_2 & 6) == 0) {
        pcStackY_34 = (code *)0x0;
      }
      else {
        pcStackY_34 = *(code **)(param_1 + 0x168);
        if ((pcStackY_34 == (code *)0x0) && (*(int *)(param_1 + 0x13c) != 0)) {
          pcStackY_34 = pcVar2;
        }
      }
      iVar7 = param_4;
      if (pcVar2 == (code *)0x0) goto LAB_0c2b9786;
      do {
        uVar3 = uVar5;
        if (0x3fff < uVar5) {
          uVar3 = 0x4000;
        }
        FUN_0c2b662c(param_1,1);
        uVar1 = (*pcVar2)(iVar7,1,uVar3,uVar6);
        FUN_0c2b662c(param_1,0);
        if (uVar1 == 0x10000001) {
          if (*(int *)(*(int *)(iVar8 + 0x1c4) + 0x4c) << 0x1b < 0) {
            FUN_0c29cd8c(param_1,0x2cbebd74);
            return 0x17;
          }
          param_3 = 1;
          param_4 = iVar7;
          param_5 = uVar5;
          goto FUN_0c2b9560;
        }
        if (uVar3 != uVar1) {
          FUN_0c29cd8c(param_1,0x2cbebda8);
          return 0x17;
        }
        uVar5 = uVar5 - uVar3;
        iVar7 = iVar7 + uVar3;
      } while (uVar5 != 0);
    }
    else {
      pcStackY_34 = (code *)(param_2 & 6);
      if ((pcStackY_34 != (code *)0x0) &&
         ((pcStackY_34 = *(code **)(param_1 + 0x168), pcStackY_34 == (code *)0x0 &&
          (pcStackY_34 = *(code **)(param_1 + 0x13c), pcStackY_34 != (code *)0x0)))) {
        pcStackY_34 = *(code **)(param_1 + 0x164);
      }
LAB_0c2b9786:
      do {
        if (uVar5 < 0x4001) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar5 - 0x4000;
        }
      } while (uVar5 != 0);
    }
    if (((*(uint *)(*(int *)(iVar8 + 0x1c4) + 0x44) & 3) != 0) && ((param_2 & 0xc) == 4)) {
      uVar6 = 4;
      if (-1 < (int)(param_2 << 0x1b)) {
        if ((int)(param_2 << 0x1a) < 0) {
          uVar6 = 8;
        }
        else if ((param_2 & 0x40) == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 2;
        }
      }
      iVar8 = FUN_0c2a6030(param_1,param_4,uVar6);
      if (iVar8 != 0) {
        return iVar8;
      }
    }
    if (pcStackY_34 == (code *)0x0) {
      return 0;
    }
    FUN_0c2b662c(param_1,1);
    uVar5 = (*pcStackY_34)(param_4,1,param_5,*(undefined4 *)(param_1 + 0x13c));
    FUN_0c2b662c(param_1,0);
    if (uVar5 != 0x10000001) {
      if (param_5 == uVar5) {
        return 0;
      }
      FUN_0c29cd8c(param_1,0x2cbebdd0);
      return 0x17;
    }
    param_3 = 0;
  }
FUN_0c2b9560:
  FUN_0c2974bc(param_1,1,param_3,param_4,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
               unaff_r9,unaff_r10,unaff_r11,in_lr);
  iVar8 = *(int *)(param_1 + 0x8a8);
  if (iVar8 == 0) {
    iVar4 = 0x60;
    iVar7 = 0;
LAB_0c2b95e0:
    iVar4 = iVar4 + 0x800 + param_1;
    iVar8 = param_1 + (iVar7 + iVar8) * 8;
    FUN_0c29e2c0(iVar4,0x4000000);
    *(uint *)(iVar8 + 0x870) = param_2;
    *(byte *)(iVar8 + 0x874) = *(byte *)(iVar8 + 0x874) & 0xfe | (byte)param_3 & 1;
    *(int *)(param_1 + 0x8a8) = *(int *)(param_1 + 0x8a8) + 1;
  }
  else {
    if ((param_2 == *(uint *)(param_1 + 0x870)) && ((*(byte *)(param_1 + 0x874) & 1) == param_3)) {
      iVar8 = 0;
    }
    else {
      if (iVar8 == 1) {
LAB_0c2b95d4:
        iVar7 = iVar8 << 1;
        iVar4 = iVar8 * 0x18 + 0x60;
        goto LAB_0c2b95e0;
      }
      if ((param_2 == *(uint *)(param_1 + 0x888)) && ((*(byte *)(param_1 + 0x88c) & 1) == param_3))
      {
        iVar8 = 1;
      }
      else {
        if (iVar8 == 2) goto LAB_0c2b95d4;
        if (*(uint *)(param_1 + 0x8a0) != param_2) {
          return 0x1b;
        }
        if ((*(byte *)(param_1 + 0x8a4) & 1) != param_3) {
          return 0x1b;
        }
        iVar8 = 2;
      }
    }
    iVar4 = param_1 + iVar8 * 0x18 + 0x860;
  }
  iVar8 = FUN_0c29e350(iVar4,param_4,param_5);
  if (iVar8 == 0) {
    *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) | 0x10;
    return 0;
  }
  return 0x1b;
}


