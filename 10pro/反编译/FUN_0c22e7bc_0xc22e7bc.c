// FUN_0c22e7bc @ 0xc22e7bc  (thumb)

undefined8 FUN_0c22e7bc(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  uint uVar5;
  uint uVar6;
  bool in_ZR;
  bool in_CY;
  bool bVar7;
  longlong lVar8;
  
  if (in_CY && !in_ZR) {
    return 0xffffffffffffffff;
  }
  if (param_2 == 0) {
    bVar7 = unaff_r5 < unaff_r4[2];
    unaff_r5 = unaff_r5 - unaff_r4[2];
    unaff_r6 = (unaff_r6 - unaff_r4[3]) - (uint)bVar7;
    unaff_r4[0x18] = 0;
    if (unaff_r8 != 0x1c4f) goto LAB_0c22e7e0;
LAB_0c22e834:
    uVar4 = unaff_r4[2];
    uVar3 = unaff_r4[3];
    if (unaff_r4[0xc] == 1) {
      if (-1 < (int)(uVar3 + unaff_r6 + CARRY4(unaff_r5,uVar4))) {
        lVar8 = FUN_0c110524(unaff_r4[5],1,unaff_r5 - *unaff_r4,unaff_r6 - (unaff_r5 < *unaff_r4));
        if (lVar8 == -1) {
          return 0xffffffffffffffff;
        }
        unaff_r4[0x10] = 0;
        unaff_r4[0x11] = 0;
        *unaff_r4 = 0;
        unaff_r4[0x18] = 0;
        if (unaff_r4[0x1a] != 0) {
          if (unaff_r4[0x19] != 0xfffffffc) {
            aod_alarm_cb();
          }
          unaff_r4[0x1a] = 0;
        }
        uVar1 = unaff_r5 + unaff_r4[2];
        uVar3 = unaff_r6 + unaff_r4[3] + (uint)CARRY4(unaff_r5,unaff_r4[2]);
        unaff_r4[2] = uVar1;
        unaff_r4[3] = uVar3;
        unaff_r4[0x19] = 0;
        unaff_r4[0x1c] = 0;
        goto LAB_0c22e7fc;
      }
      if ((int)unaff_r6 < 0) {
        return 0xffffffffffffffff;
      }
    }
    else if ((int)unaff_r6 < 0) {
      bVar7 = CARRY4(unaff_r5,uVar4);
      unaff_r5 = unaff_r5 + uVar4;
      unaff_r6 = uVar3 + unaff_r6 + bVar7;
      if ((int)unaff_r6 < 0) {
        return 0xffffffffffffffff;
      }
      iVar2 = FUN_0c22e6f8();
      if (iVar2 == -1) {
        return 0xffffffffffffffff;
      }
      uVar4 = unaff_r4[2];
      uVar3 = unaff_r4[3];
      if (unaff_r4[4] != unaff_r8) goto LAB_0c22e7e8;
    }
    uVar1 = *unaff_r4;
    if ((int)unaff_r6 < (int)(uint)(unaff_r5 < uVar1)) {
      uVar6 = uVar1 - unaff_r5;
      uVar1 = unaff_r5;
      uVar5 = unaff_r6;
    }
    else {
      uVar6 = 0;
      uVar5 = 0;
    }
    bVar7 = CARRY4(uVar4,uVar1);
    uVar4 = uVar4 + uVar1;
    uVar3 = uVar5 + uVar3 + bVar7;
    bVar7 = unaff_r5 < uVar1;
    unaff_r5 = unaff_r5 - uVar1;
    *unaff_r4 = uVar6;
    unaff_r4[1] = unaff_r4[1] + uVar1;
    unaff_r4[2] = uVar4;
    unaff_r6 = (unaff_r6 - uVar5) - (uint)bVar7;
    unaff_r4[3] = uVar3;
  }
  else {
    if (unaff_r4[0x18] != 0) {
      bVar7 = CARRY4(unaff_r5,unaff_r4[0x16]);
      unaff_r5 = unaff_r5 + unaff_r4[0x16];
      unaff_r6 = unaff_r6 + unaff_r4[0x17] + (uint)bVar7;
    }
    unaff_r4[0x18] = 0;
    if (unaff_r8 == 0x1c4f) goto LAB_0c22e834;
LAB_0c22e7e0:
    if ((int)unaff_r6 < 0) {
      return 0xffffffffffffffff;
    }
    uVar4 = unaff_r4[2];
    uVar3 = unaff_r4[3];
  }
LAB_0c22e7e8:
  if (unaff_r5 != 0 || unaff_r6 != 0) {
    unaff_r4[0x16] = unaff_r5;
    unaff_r4[0x17] = unaff_r6;
    unaff_r4[0x18] = 1;
  }
  uVar1 = unaff_r5 + uVar4;
  uVar3 = uVar3 + unaff_r6 + CARRY4(unaff_r5,uVar4);
LAB_0c22e7fc:
  return CONCAT44(uVar3,uVar1);
}


