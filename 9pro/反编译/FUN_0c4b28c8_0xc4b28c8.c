// FUN_0c4b28c8 @ 0xc4b28c8  (thumb)

int * FUN_0c4b28c8(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 in_r3;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  undefined *puStack_18;
  int iStack_14;
  undefined4 uStack_10;
  
  FUN_0c4b2358();
  FUN_0c307ac0();
  FUN_0c4b2484();
  uStack_10 = 0x2c7adba8;
  puStack_18 = &UNK_0c532271;
  iStack_14 = 0;
  piVar4 = (int *)FUN_0c071170(0x24,0,0x2c7adba8,in_r3);
  iVar1 = iStack_14;
  *(undefined1 *)(piVar4 + 1) = uRam2c7adbc0;
  iVar2 = iRam2c7adbbc;
  piVar4[6] = (int)&UNK_0c532271;
  piVar4[2] = iVar2;
  piVar4[8] = iRam2c7adba8;
  uStack_38 = 0;
  uStack_34 = 0;
  iStack_30 = 0;
  iVar2 = FUN_0c07112c(0x18);
  piVar4[4] = iVar2;
  iVar2 = FUN_0c07112c(0x10);
  piVar4[3] = iVar2;
  FUN_0c03ab40(piVar4[4],0);
  FUN_0c0649d2(piVar4[3],0);
  FUN_0c064744(&uStack_38);
  piVar4[7] = iVar1;
  uStack_38 = CONCAT31(uStack_38._1_3_,(char)piVar4[1]);
  iStack_30 = piVar4[2];
  uStack_34 = 0;
  FUN_0c068350(auStack_20,0x10,0x2c7aa951,piVar4);
  uStack_2c = 0x2c62996e;
  uStack_24 = 0;
  puStack_28 = auStack_20;
  iVar2 = FUN_0c0400bc(piVar4[8],(char)piVar4[1],uStack_34,iStack_30,&UNK_0c517f35,&uStack_2c);
  if (iVar2 < 0) {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c7a12ab,0x2c7a1459,iVar2,*puVar3);
    piVar4 = (int *)0x0;
  }
  else {
    *piVar4 = iVar2;
  }
  return piVar4;
}


