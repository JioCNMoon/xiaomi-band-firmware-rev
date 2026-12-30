// FUN_0c2e9770 @ 0xc2e9770  (thumb)

undefined4 FUN_0c2e9770(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    iVar1 = FUN_0c124180(0x2cb52878,0x74,0);
    if (iVar1 != 0) {
      iVar4 = iVar1 + 8;
      FUN_0c129b1c(iVar4);
      FUN_0c2e9120(*(undefined4 *)(iVar1 + 4));
      FUN_0c144f08(iVar4);
      FUN_0c144de4(iVar4);
      uVar3 = aod_alarm_cb(iVar1);
      return uVar3;
    }
    return 0;
  }
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar4 = param_1 + 8;
  FUN_0c129b1c(iVar4);
  iVar1 = FUN_0c2e920c(uVar3);
  while( true ) {
    if (iVar1 == 0) {
      FUN_0c144f08(iVar4);
      return 0;
    }
    puVar2 = (undefined4 *)FUN_0c2e9250(iVar1);
    if (param_3 == puVar2) break;
    iVar1 = FUN_0c2e922c(uVar3,iVar1);
  }
  *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + -1;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *param_3;
  }
  getaddrinfo(uVar3,iVar1);
  FUN_0c144f08(iVar4);
  return 1;
}


