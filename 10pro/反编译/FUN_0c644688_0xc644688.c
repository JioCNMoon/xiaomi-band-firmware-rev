// FUN_0c644688 @ 0xc644688  (thumb)

void FUN_0c644688(uint param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  FUN_0c129b1c(0x200df010);
  piVar3 = (int *)piRam200df00c[1];
  piVar2 = piRam200df00c;
  while( true ) {
    piVar1 = piVar3;
    if (piVar2 == (int *)0x200df008) {
      FUN_0c144f08(0x200df010);
      return;
    }
    if (((*(byte *)(piVar2 + 2) == param_1) && (piVar2[5] == param_3)) &&
       (iVar4 = FUN_0c130b48(piVar2[4],param_2,param_3), iVar4 == 0)) break;
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  iVar4 = *piVar2;
  *piVar1 = iVar4;
  *(int *)(iVar4 + 4) = piVar2[1];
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
  return;
}


