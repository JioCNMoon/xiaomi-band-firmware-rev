// FUN_0c205ad0 @ 0xc205ad0  (thumb)

undefined4 FUN_0c205ad0(int param_1,int param_2,undefined4 *param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined1 auStack_1c [4];
  
  if (param_2 == 3) {
    pcVar4 = (char *)param_3[1];
    if ((*pcVar4 != '-') || (9 < (byte)pcVar4[1] - 0x30)) goto LAB_0c205b36;
    uVar7 = FUN_0ca48520(pcVar4 + 1,auStack_1c,0);
    pbVar1 = (byte *)param_3[2];
    if (9 < *pbVar1 - 0x30) goto LAB_0c205b36;
  }
  else {
    if ((param_2 != 2) || (pbVar1 = (byte *)param_3[1], 9 < *pbVar1 - 0x30)) goto LAB_0c205b36;
    uVar7 = 0xf;
  }
  uVar2 = FUN_0ca48520(pbVar1,auStack_1c,0);
  iVar3 = FUN_0ca6998c(uVar2,uVar7);
  if (iVar3 == 0) {
    return 0;
  }
  piVar5 = (int *)FUN_0ca40254();
  if (*piVar5 == 3) {
    (**(code **)(param_1 + 0x18))(param_1,0x2cd806d4,*param_3,0x2cbc0f80,param_3[2]);
    return 0xffffffff;
  }
  if (*piVar5 != 0x16) {
    uVar7 = *param_3;
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar6 = (undefined4 *)FUN_0ca40254();
    (*pcVar8)(param_1,0x2cd8065c,uVar7,0x2cbd90ec,*puVar6);
    return 0xffffffff;
  }
LAB_0c205b36:
  (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
  return 0xffffffff;
}


