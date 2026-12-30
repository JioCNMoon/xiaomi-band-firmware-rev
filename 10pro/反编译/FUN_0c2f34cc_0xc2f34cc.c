// FUN_0c2f34cc @ 0xc2f34cc  (thumb)

void FUN_0c2f34cc(char *param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  cVar1 = *param_1;
  if (cVar1 == '\x01') {
    FUN_0c129b1c(0x20103c64);
    if (cRam20103c81 == '\0') {
      FUN_0c144f08(0x20103c64);
      goto LAB_0c2f3552;
    }
    uVar6 = FUN_0c2f344c(param_1 + 4);
    FUN_0c2f7934(uVar6,param_1 + 0x10);
    FUN_0c2f7978(uVar6,*(undefined4 *)(param_1 + 0xc));
    FUN_0c2f7a94(uVar6,(int)param_1[10]);
    FUN_0c2f7908(uVar6,1);
    FUN_0c144f08(0x20103c64);
    if (iRam20103c84 == 0) goto LAB_0c2f3552;
    uVar6 = *(undefined4 *)(iRam20103c84 + 4);
    iVar9 = iRam20103c84 + 8;
    FUN_0c129b1c(iVar9);
    for (iVar2 = FUN_0c2e920c(uVar6); iVar2 != 0; iVar2 = FUN_0c2e922c(uVar6,iVar2)) {
      piVar3 = (int *)FUN_0c2e9250(iVar2);
      piVar4 = (int *)*piVar3;
      if ((int *)*piVar3 == (int *)0x0) {
        piVar4 = piVar3;
      }
      if ((piVar3[1] != 0) && (pcVar5 = *(code **)(piVar3[1] + 8), pcVar5 != (code *)0x0)) {
        (*pcVar5)(piVar4,param_1 + 4);
      }
    }
  }
  else {
    if (cVar1 == '\x02') {
      pcVar7 = param_1 + 4;
      FUN_0c129b1c(0x20103c64);
      uVar6 = FUN_0c2f344c(pcVar7);
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      FUN_0c2e8f68(pcVar7,&uStack_34);
      pcVar8 = param_1 + 10;
      iVar2 = FUN_0c3042a4(6);
      if (iVar2 != 0) {
        FUN_0c130d20(6,0x2cb53850,&uStack_34,pcVar8);
      }
      iVar2 = FUN_0c2f7934(uVar6,pcVar8);
      FUN_0c144f08(0x20103c64);
      if ((iVar2 != 0) && (iRam20103c84 != 0)) {
        uVar6 = *(undefined4 *)(iRam20103c84 + 4);
        iVar9 = iRam20103c84 + 8;
        FUN_0c129b1c(iVar9);
        for (iVar2 = FUN_0c2e920c(uVar6); iVar2 != 0; iVar2 = FUN_0c2e922c(uVar6,iVar2)) {
          piVar3 = (int *)FUN_0c2e9250(iVar2);
          piVar4 = (int *)*piVar3;
          if ((int *)*piVar3 == (int *)0x0) {
            piVar4 = piVar3;
          }
          if ((piVar3[1] != 0) && (pcVar5 = *(code **)(piVar3[1] + 0x2c), pcVar5 != (code *)0x0)) {
            (*pcVar5)(piVar4,pcVar7,pcVar8);
          }
        }
        FUN_0c144f08(iVar9);
      }
      goto LAB_0c2f3552;
    }
    if (cVar1 != '\0') goto LAB_0c2f3552;
    cVar1 = param_1[4];
    FUN_0c129b1c(0x20103c64);
    cRam20103c81 = cVar1 == '\x01';
    FUN_0c144f08(0x20103c64);
    if (iRam20103c84 == 0) goto LAB_0c2f3552;
    uVar6 = *(undefined4 *)(iRam20103c84 + 4);
    iVar9 = iRam20103c84 + 8;
    FUN_0c129b1c(iVar9);
    for (iVar2 = FUN_0c2e920c(uVar6); iVar2 != 0; iVar2 = FUN_0c2e922c(uVar6,iVar2)) {
      piVar3 = (int *)FUN_0c2e9250(iVar2);
      piVar4 = (int *)*piVar3;
      if ((int *)*piVar3 == (int *)0x0) {
        piVar4 = piVar3;
      }
      if ((piVar3[1] != 0) && (pcVar5 = *(code **)(piVar3[1] + 4), pcVar5 != (code *)0x0)) {
        (*pcVar5)(piVar4,cVar1);
      }
    }
  }
  FUN_0c144f08(iVar9);
LAB_0c2f3552:
  aod_alarm_cb(param_1);
  return;
}


