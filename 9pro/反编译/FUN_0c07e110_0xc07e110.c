// FUN_0c07e110 @ 0xc07e110  (thumb)

undefined4 FUN_0c07e110(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  short *psVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  int iStack_54;
  undefined1 auStack_50 [48];
  
  if (param_2 == 2) goto LAB_0c07e12c;
  uVar6 = 0;
  uVar4 = 0x423;
  uVar1 = 0x2c5e8068;
  while( true ) {
    FUN_0c064b8a(uVar1,uVar4,uVar6);
LAB_0c07e12c:
    iVar2 = FUN_0c06a5f4(param_3[1],0,0,&iStack_54);
    iVar8 = iStack_54;
    if (iVar2 != 0) break;
    while( true ) {
      if (iVar8 == 0) {
        FUN_0c064b98(iStack_54);
        return 0;
      }
      psVar5 = *(short **)(iVar8 + 0x14);
      if (((psVar5 == (short *)0x0) || (*psVar5 != 2)) || (*(int *)(iVar8 + 0x10) != 0x10)) {
        iVar2 = 4;
        goto LAB_0c07e1b0;
      }
      iVar2 = FUN_0c068438(2,psVar5 + 2,auStack_50,0x30);
      if (iVar2 == 0) break;
      (**(code **)(param_1 + 0x18))(param_1,0x2c5e809a,*(undefined4 *)(iVar8 + 0x18),auStack_50);
      iVar8 = *(int *)(iVar8 + 0x1c);
    }
    piVar3 = (int *)nfc_app_bridge_sem_timedwait();
    if (*piVar3 == 0x1c) goto LAB_0c07e1be;
    uVar4 = 0x9d;
    uVar6 = 0x2c5d8d27;
    uVar1 = 0x2c5e8082;
  }
  pcVar7 = *(code **)(param_1 + 0x14);
  uVar1 = 0x2c5e8076;
LAB_0c07e144:
  (*pcVar7)(param_1,0x2c5ea2c5,*param_3,uVar1,iVar2);
  return 0xffffffff;
LAB_0c07e1be:
  iVar2 = 10;
LAB_0c07e1b0:
  FUN_0c064b98(iStack_54);
  uVar1 = 0x2c5e80ad;
  pcVar7 = *(code **)(param_1 + 0x14);
  goto LAB_0c07e144;
}


