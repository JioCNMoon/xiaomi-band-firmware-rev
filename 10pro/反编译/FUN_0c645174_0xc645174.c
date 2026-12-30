// FUN_0c645174 @ 0xc645174  (thumb)

undefined4 FUN_0c645174(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *param_1;
  if (iVar5 != 0x3f3f3f3f) {
    uVar4 = FUN_0c641480();
    FUN_0c222ba8(uVar4,0x20125fe0,*param_1,0);
    if ((code *)param_1[1] != (code *)0x0) {
      (*(code *)param_1[1])(0);
    }
    iVar5 = *param_1;
  }
  FUN_0c129b1c(0x200df010);
  piVar3 = (int *)piRam200df00c[1];
  piVar2 = piRam200df00c;
  while( true ) {
    piVar1 = piVar3;
    if (piVar2 == (int *)0x200df008) {
      FUN_0c144f08(0x200df010);
      return 0;
    }
    if (piVar2[3] == iVar5) break;
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  iVar5 = *piVar2;
  *piVar1 = iVar5;
  *(int *)(iVar5 + 4) = piVar2[1];
  if (piVar2[4] != 0) {
    aod_alarm_cb();
  }
  if (piVar2[6] != 0) {
    aod_alarm_cb();
  }
  if (piVar2[7] != 0) {
    aod_alarm_cb();
  }
  aod_alarm_cb(piVar2);
  FUN_0c144f08(0x200df010);
  return 0;
}


