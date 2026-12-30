// FUN_0c497fb0 @ 0xc497fb0  (thumb)

int * FUN_0c497fb0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  
  uStack_38 = 0;
  uStack_34 = 0;
  iStack_30 = 0;
  iVar1 = FUN_0c07112c(0x18);
  param_1[4] = iVar1;
  iVar1 = FUN_0c07112c(0x10);
  param_1[3] = iVar1;
  FUN_0c03ab40(param_1[4],0);
  FUN_0c0649d2(param_1[3],0);
  FUN_0c064744(&uStack_38);
  param_1[7] = param_2;
  uStack_38 = CONCAT31(uStack_38._1_3_,(char)param_1[1]);
  iStack_30 = param_1[2];
  uStack_34 = 0;
  FUN_0c068350(auStack_20,0x10,0x2c7aa951,param_1);
  uStack_2c = 0x2c62996e;
  uStack_24 = 0;
  puStack_28 = auStack_20;
  iVar1 = FUN_0c0400bc(param_1[8],(char)param_1[1],uStack_34,iStack_30,&UNK_0c517f35,&uStack_2c);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c7a12ab,0x2c7a1459,iVar1,*puVar2);
    param_1 = (int *)0x0;
  }
  else {
    *param_1 = iVar1;
  }
  return param_1;
}


