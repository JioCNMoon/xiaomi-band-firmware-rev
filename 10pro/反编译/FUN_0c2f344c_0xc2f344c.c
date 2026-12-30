// FUN_0c2f344c @ 0xc2f344c  (thumb)

int FUN_0c2f344c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 extraout_r1;
  code *pcVar8;
  int unaff_r4;
  undefined4 uVar9;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_20;
  
  uVar9 = uRam20103c0c;
  uStack_20 = param_4;
  iVar2 = FUN_0c2e920c(uRam20103c0c);
  while (iVar2 != 0) {
    iVar3 = FUN_0c2e9250(iVar2);
    uVar4 = FUN_0c2f78ac();
    iVar5 = FUN_0c130b48(uVar4,param_1,6);
    if ((iVar5 == 0) && (iVar5 = FUN_0c2f789c(iVar3), iVar5 == 1)) {
      unaff_r4 = iVar2;
      if (iVar3 != 0) {
        return iVar3;
      }
      break;
    }
    iVar2 = FUN_0c2e922c(uVar9,iVar2);
    unaff_r4 = iVar2;
  }
  iVar2 = FUN_0c2f77bc(param_1);
  if (iVar2 != 0) {
    FUN_0c2e9268(uRam20103c0c,iVar2);
    return iVar2;
  }
  iVar3 = iVar2;
  FUN_0c124180(0x2cb53808,0x9a,0);
  cVar1 = cRam00000014;
  iVar3 = iVar3 + -0xec;
  uStack_30 = 0x20103aec;
  uStack_38 = uVar9;
  iStack_40 = unaff_r4;
  uStack_3c = param_1;
  puStack_34 = &uStack_20;
  iStack_2c = iVar2;
  if (cRam00000010 == '\x01') {
    FUN_0c129b1c(0x20103c64,extraout_r1,iVar3);
    if (cRam20103c81 == '\0') {
      FUN_0c144f08(0x20103c64);
      goto LAB_0c2f3552;
    }
    uVar9 = FUN_0c2f344c(0x14);
    FUN_0c2f7934(uVar9,0x20);
    FUN_0c2f7978(uVar9,uRam0000001c);
    FUN_0c2f7a94(uVar9,(int)cRam0000001a);
    FUN_0c2f7908(uVar9,1);
    FUN_0c144f08(0x20103c64);
    if (iRam20103c84 == 0) goto LAB_0c2f3552;
    uVar9 = *(undefined4 *)(iRam20103c84 + 4);
    iVar3 = iRam20103c84 + 8;
    FUN_0c129b1c(iVar3);
    for (iVar2 = FUN_0c2e920c(uVar9); iVar2 != 0; iVar2 = FUN_0c2e922c(uVar9,iVar2)) {
      piVar6 = (int *)FUN_0c2e9250(iVar2);
      piVar7 = (int *)*piVar6;
      if ((int *)*piVar6 == (int *)0x0) {
        piVar7 = piVar6;
      }
      if ((piVar6[1] != 0) && (pcVar8 = *(code **)(piVar6[1] + 8), pcVar8 != (code *)0x0)) {
        (*pcVar8)(piVar7,0x14);
      }
    }
  }
  else {
    if (cRam00000010 == '\x02') {
      FUN_0c129b1c(0x20103c64,extraout_r1,iVar3);
      uVar9 = FUN_0c2f344c(0x14);
      uStack_54 = 0;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      FUN_0c2e8f68(0x14,&uStack_54);
      iVar2 = FUN_0c3042a4(6);
      if (iVar2 != 0) {
        FUN_0c130d20(6,0x2cb53850,&uStack_54,0x1a);
      }
      iVar2 = FUN_0c2f7934(uVar9,0x1a);
      FUN_0c144f08(0x20103c64);
      if ((iVar2 != 0) && (iRam20103c84 != 0)) {
        uVar9 = *(undefined4 *)(iRam20103c84 + 4);
        iVar3 = iRam20103c84 + 8;
        FUN_0c129b1c(iVar3);
        for (iVar2 = FUN_0c2e920c(uVar9); iVar2 != 0; iVar2 = FUN_0c2e922c(uVar9,iVar2)) {
          piVar6 = (int *)FUN_0c2e9250(iVar2);
          piVar7 = (int *)*piVar6;
          if ((int *)*piVar6 == (int *)0x0) {
            piVar7 = piVar6;
          }
          if ((piVar6[1] != 0) && (pcVar8 = *(code **)(piVar6[1] + 0x2c), pcVar8 != (code *)0x0)) {
            (*pcVar8)(piVar7,0x14,0x1a);
          }
        }
        FUN_0c144f08(iVar3);
      }
      goto LAB_0c2f3552;
    }
    if (cRam00000010 != '\0') goto LAB_0c2f3552;
    FUN_0c129b1c(0x20103c64,extraout_r1,iVar3);
    cRam20103c81 = cVar1 == '\x01';
    FUN_0c144f08(0x20103c64);
    if (iRam20103c84 == 0) goto LAB_0c2f3552;
    uVar9 = *(undefined4 *)(iRam20103c84 + 4);
    iVar3 = iRam20103c84 + 8;
    FUN_0c129b1c(iVar3);
    for (iVar2 = FUN_0c2e920c(uVar9); iVar2 != 0; iVar2 = FUN_0c2e922c(uVar9,iVar2)) {
      piVar6 = (int *)FUN_0c2e9250(iVar2);
      piVar7 = (int *)*piVar6;
      if ((int *)*piVar6 == (int *)0x0) {
        piVar7 = piVar6;
      }
      if ((piVar6[1] != 0) && (pcVar8 = *(code **)(piVar6[1] + 4), pcVar8 != (code *)0x0)) {
        (*pcVar8)(piVar7,cVar1);
      }
    }
  }
  FUN_0c144f08(iVar3);
LAB_0c2f3552:
  iVar2 = aod_alarm_cb(0x10);
  return iVar2;
}


