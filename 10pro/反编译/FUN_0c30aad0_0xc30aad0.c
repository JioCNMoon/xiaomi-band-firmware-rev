// FUN_0c30aad0 @ 0xc30aad0  (thumb)

undefined4 * FUN_0c30aad0(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined1 auStack_38 [12];
  undefined1 auStack_2c [8];
  
  BLE_DISABLE_TIMEOUT();
  iVar1 = FUN_0c13098c(param_3,0x2cb32300,auStack_2c);
  while (iVar1 != 0) {
    puVar2 = (undefined1 *)FUN_0c130bb0(iVar1,0x3a);
    if (puVar2 != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)func_0x0c4c85b0(iVar1);
      if (puVar2 + (1 - iVar1) < puVar3) {
        puVar3 = puVar2 + 2;
        puVar2[1] = 0;
      }
      else {
        puVar3 = puVar2 + 1;
      }
      *puVar2 = 0;
      iVar4 = func_0x0c4c85b0(puVar3);
      if (puVar3[iVar4 + -1] == '\r') {
        puVar3[iVar4 + -1] = 0;
      }
      Ala_finalize(auStack_38,param_2,puVar3);
      BLE_DISABLE_PROFILE_TIMEOUT(param_2,extraout_r1,*param_1,param_1[1],iVar1);
    }
    iVar1 = FUN_0c13098c(0,0x2cb32300,auStack_2c);
  }
  return param_1;
}


