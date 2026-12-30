// FUN_0c1126c4 @ 0xc1126c4  (thumb)

undefined4 FUN_0c1126c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = *(int **)(param_1 + 0x14);
  iVar4 = *piVar3;
  iVar5 = piVar3[1];
  if ((*(ushort *)(iVar4 + 0xe) & 0xf) == 3) {
    pcVar2 = *(code **)(*(int *)(iVar4 + 0x10) + 0x40);
    if (pcVar2 != (code *)0x0) {
      uVar1 = (*pcVar2)(iVar4,piVar3,param_3,pcVar2,param_4);
      FUN_0c0fa7e4(iVar4);
      aod_alarm_cb(iVar5);
      return uVar1;
    }
  }
  else {
    if (piVar3[2] != 0) {
      FUN_0c0fa7e4();
    }
    aod_alarm_cb(piVar3);
  }
  FUN_0c0fa7e4(iVar4);
  aod_alarm_cb(iVar5);
  return 0;
}


