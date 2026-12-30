// FUN_0c17be98 @ 0xc17be98  (thumb)

undefined4 FUN_0c17be98(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  undefined4 uVar9;
  undefined4 uStack_44;
  undefined4 auStack_40 [8];
  
  if (param_2 == 3) {
    pcVar4 = (char *)param_3[1];
    if ((*pcVar4 != '-') || (9 < (byte)pcVar4[1] - 0x30)) goto LAB_0c17beea;
    uVar9 = FUN_0c12bcd8(pcVar4 + 1);
    uVar6 = param_3[2];
  }
  else {
    if (param_2 != 2) goto LAB_0c17beea;
    uVar9 = 0xf;
    uVar6 = param_3[1];
  }
  iVar1 = FUN_0c17e2d4(param_1,uVar6,auStack_40,8);
  if (iVar1 < 1) {
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb1b0,*param_3,0x2cc18bac,uVar6);
    return 0xffffffff;
  }
  iVar7 = 0;
  puVar5 = &uStack_44;
  while( true ) {
    puVar5 = puVar5 + 1;
    iVar2 = FUN_0c147a48(*puVar5,uVar9);
    iVar7 = iVar7 + 1;
    if (iVar2 != 0) break;
    if (iVar1 == iVar7) {
      return 0;
    }
  }
  piVar3 = (int *)FUN_0c1245bc();
  if (*piVar3 == 3) {
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb1b0,*param_3,0x2cc18bac,param_3[2]);
    return 0xffffffff;
  }
  if (*piVar3 != 0x16) {
    uVar9 = *param_3;
    pcVar8 = *(code **)(param_1 + 0x18);
    puVar5 = (undefined4 *)FUN_0c1245bc();
    (*pcVar8)(param_1,0x2ccdb138,uVar9,0x2cb2d9ac,*puVar5);
    return 0xffffffff;
  }
LAB_0c17beea:
  (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,*param_3);
  return 0xffffffff;
}


