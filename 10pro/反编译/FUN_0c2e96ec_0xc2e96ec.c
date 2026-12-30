// FUN_0c2e96ec @ 0xc2e96ec  (thumb)

int * FUN_0c2e96ec(char *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  undefined8 uVar9;
  undefined4 uStack_20;
  
  uStack_20 = param_4;
  if (param_1 == (char *)0x0) {
    uVar9 = FUN_0c124180(0x2cb52878,0x52,0);
    puVar6 = (undefined4 *)((ulonglong)uVar9 >> 0x20);
    iVar1 = (int)uVar9;
    if (iVar1 == 0) {
      iVar1 = FUN_0c124180(0x2cb52878,0x74,0);
      if (iVar1 != 0) {
        iVar4 = iVar1 + 8;
        FUN_0c129b1c(iVar4);
        FUN_0c2e9120(*(undefined4 *)(iVar1 + 4));
        FUN_0c144f08(iVar4);
        FUN_0c144de4(iVar4);
        piVar2 = (int *)aod_alarm_cb(iVar1);
        return piVar2;
      }
      return (int *)0x0;
    }
    uVar3 = *(undefined4 *)(iVar1 + 4);
    iVar8 = iVar1 + 8;
    FUN_0c129b1c(iVar8);
    iVar4 = FUN_0c2e920c(uVar3);
    while( true ) {
      if (iVar4 == 0) {
        FUN_0c144f08(iVar8);
        return (int *)0x0;
      }
      puVar5 = (undefined4 *)FUN_0c2e9250(iVar4);
      if ((undefined4 *)((uint)&uStack_20 >> 0x10) == puVar5) break;
      iVar4 = FUN_0c2e922c(uVar3,iVar4);
    }
    *(char *)(iVar1 + 1) = *(char *)(iVar1 + 1) + -1;
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = *(undefined4 *)((uint)&uStack_20 >> 0x10);
    }
    getaddrinfo(uVar3,iVar4);
    FUN_0c144f08(iVar8);
    return (int *)0x1;
  }
  pcVar7 = param_1 + 8;
  FUN_0c129b1c(pcVar7);
  if (param_1[1] != *param_1) {
    if (param_2 == 0) {
      iVar1 = FUN_0c2e935c(*(undefined4 *)(param_1 + 4),&UNK_0c3a9659,param_3);
    }
    else {
      iVar1 = FUN_0c2e935c(*(undefined4 *)(param_1 + 4),&UNK_0c3a9671,param_2);
    }
    if (iVar1 == 0) {
      piVar2 = (int *)report_screen_on_count_power_event(8);
      uVar3 = *(undefined4 *)(param_1 + 4);
      *piVar2 = param_2;
      piVar2[1] = param_3;
      FUN_0c2e9268(uVar3,piVar2);
      param_1[1] = param_1[1] + '\x01';
      FUN_0c144f08(pcVar7);
      return piVar2;
    }
  }
  FUN_0c144f08(pcVar7);
  return (int *)0x0;
}


