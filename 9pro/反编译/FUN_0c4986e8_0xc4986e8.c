// FUN_0c4986e8 @ 0xc4986e8  (thumb)

int * FUN_0c4986e8(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 *puStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [8];
  int iStack_18;
  int iStack_14;
  int *piStack_10;
  
  iStack_18 = param_1;
  iStack_14 = param_2;
  piStack_10 = param_3;
  piVar3 = (int *)FUN_0c071170(0x24);
  iVar1 = iStack_14;
  *(char *)(piVar3 + 1) = (char)param_3[6];
  iVar4 = param_3[5];
  piVar3[6] = param_1;
  piVar3[2] = iVar4;
  piVar3[8] = *param_3;
  uStack_38 = 0;
  uStack_34 = 0;
  iStack_30 = 0;
  iVar4 = FUN_0c07112c(0x18);
  piVar3[4] = iVar4;
  iVar4 = FUN_0c07112c(0x10);
  piVar3[3] = iVar4;
  FUN_0c03ab40(piVar3[4],0);
  FUN_0c0649d2(piVar3[3],0);
  FUN_0c064744(&uStack_38);
  piVar3[7] = iVar1;
  uStack_38 = CONCAT31(uStack_38._1_3_,(char)piVar3[1]);
  iStack_30 = piVar3[2];
  uStack_34 = 0;
  FUN_0c068350(auStack_20,0x10,0x2c7aa951,piVar3);
  uStack_2c = 0x2c62996e;
  uStack_24 = 0;
  puStack_28 = auStack_20;
  iVar1 = FUN_0c0400bc(piVar3[8],(char)piVar3[1],uStack_34,iStack_30,&UNK_0c517f35,&uStack_2c);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c7a12ab,0x2c7a1459,iVar1,*puVar2);
    piVar3 = (int *)0x0;
  }
  else {
    *piVar3 = iVar1;
  }
  return piVar3;
}


