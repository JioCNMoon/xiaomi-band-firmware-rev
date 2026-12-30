// FUN_0c08020c @ 0xc08020c  (thumb)

undefined4 FUN_0c08020c(int param_1,int param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  code *pcVar10;
  undefined1 auStack_1c [8];
  
  if (param_2 == 3) {
    pcVar1 = (char *)param_3[1];
    if ((*pcVar1 != '-') || (9 < (byte)pcVar1[1] - 0x30)) goto LAB_0c080242;
    uVar2 = FUN_0c065a9c(pcVar1 + 1,auStack_1c,0);
    pbVar3 = (byte *)param_3[2];
    if (9 < *pbVar3 - 0x30) goto LAB_0c080242;
  }
  else {
    if ((param_2 != 2) || (pbVar3 = (byte *)param_3[1], 9 < *pbVar3 - 0x30)) goto LAB_0c080242;
    uVar2 = 0xf;
  }
  uVar4 = FUN_0c065a9c(pbVar3,auStack_1c,0);
  iVar5 = FUN_0c03d308(uVar4,uVar2);
  if (iVar5 == 0) {
    return 0;
  }
  piVar6 = (int *)nfc_app_bridge_sem_timedwait();
  pcVar10 = *(code **)(param_1 + 0x14);
  if (*piVar6 == 3) {
    uVar8 = param_3[2];
    uVar4 = *param_3;
    uVar2 = 0x2c5ea382;
    uVar9 = 0x2c5eaf27;
  }
  else {
    if (*piVar6 == 0x16) {
LAB_0c080242:
      (**(code **)(param_1 + 0x14))(param_1,0x2c5ea266,*param_3);
      return 0xffffffff;
    }
    uVar4 = *param_3;
    puVar7 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar8 = *puVar7;
    uVar2 = 0x2c5ea2c5;
    uVar9 = 0x2c5e8c87;
  }
  (*pcVar10)(param_1,uVar2,uVar4,uVar9,uVar8);
  return 0xffffffff;
}


