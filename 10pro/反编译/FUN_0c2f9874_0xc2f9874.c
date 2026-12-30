// FUN_0c2f9874 @ 0xc2f9874  (thumb)

void FUN_0c2f9874(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint extraout_r1;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r8;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0c124180(0x2cb54dc8,0xb9,0);
    uVar3 = extraout_r1;
LAB_0c2f996a:
    FUN_0c2f1b34(*(undefined4 *)(unaff_r8 + 4),uVar3 - 1 & 0xffff);
  }
  else {
    unaff_r8 = 0x20103da8;
    unaff_r4 = (int *)*param_1;
    unaff_r5 = (int *)param_1[2];
    aod_alarm_cb();
    if (cRam20103da8 == '\0') {
      return;
    }
    iVar1 = FUN_0c2f1ae8(uRam20103dac);
    if (-1 < iVar1) {
      *(char *)(unaff_r4 + 3) = (char)(iVar1 + 1U);
      iVar1 = FeatureGetProtoHandle
                        (iVar1 + 1U & 0xff,unaff_r5 + 4,*unaff_r5,(short)unaff_r5[1],unaff_r5[2],
                         (short)unaff_r5[3]);
      if (iVar1 == 0) {
        *unaff_r4 = (int)piRam20103db0;
        unaff_r4[1] = 0x20103db0;
        *(int **)((int)piRam20103db0 + 4) = unaff_r4;
        piRam20103db0 = unaff_r4;
        if (*unaff_r5 != 0) {
          aod_alarm_cb();
        }
        if (unaff_r5[2] != 0) {
          aod_alarm_cb();
        }
        aod_alarm_cb(unaff_r5);
        iVar1 = FUN_0c2f28e8(1000,0,&UNK_0c3b97e9,unaff_r4);
        unaff_r4[7] = iVar1;
        return;
      }
      piVar2 = (int *)unaff_r4[2];
      if ((int *)unaff_r4[2] == (int *)0x0) {
        piVar2 = unaff_r4;
      }
      (*(code *)unaff_r4[5])(piVar2,0,3);
      if (*(byte *)(unaff_r4 + 3) != 0) {
        FUN_0c2f1b34(uRam20103dac,*(byte *)(unaff_r4 + 3) - 1);
      }
      aod_alarm_cb(unaff_r4);
      goto LAB_0c2f98e2;
    }
    piVar2 = (int *)unaff_r4[2];
    if ((int *)unaff_r4[2] == (int *)0x0) {
      piVar2 = unaff_r4;
    }
    (*(code *)unaff_r4[5])(piVar2,0,1);
    uVar3 = (uint)*(byte *)(unaff_r4 + 3);
    if (uVar3 != 0) goto LAB_0c2f996a;
  }
  aod_alarm_cb(unaff_r4);
  if (unaff_r5 == (int *)0x0) {
    return;
  }
LAB_0c2f98e2:
  if (*unaff_r5 != 0) {
    aod_alarm_cb();
  }
  if (unaff_r5[2] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(unaff_r5);
  return;
}


