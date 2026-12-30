// FUN_0c17acac @ 0xc17acac  (thumb)

int FUN_0c17acac(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  undefined8 uVar10;
  char *pcStack_8c;
  undefined1 auStack_88 [8];
  uint uStack_80;
  
  pcVar6 = (char *)param_3[1];
  if (((*pcVar6 != '-') || (pcVar6[1] != 's')) || (pcVar6[2] != '\0')) {
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,*param_3);
    return -1;
  }
  iVar1 = FUN_0c12c2f0(param_3[2],&pcStack_8c,0);
  if (*pcStack_8c != '\0') {
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,*param_3);
    return -1;
  }
  iVar2 = loca_id(param_1,param_3[3]);
  if (iVar2 == 0) {
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb120,*param_3);
    return -1;
  }
  uVar10 = FUN_0c111e9c(iVar2,auStack_88);
  if ((int)uVar10 < 0) {
    piVar3 = (int *)FUN_0c1245bc();
    if (*piVar3 == 2) {
      uVar10 = FUN_0c110a98(iVar2,0x26,0x1b6);
      iVar5 = (int)uVar10;
      if (-1 < iVar5) {
        iVar8 = 0;
        if ((iVar1 != 0) && (iVar8 = FUN_0c112ae8(iVar5,(int)((ulonglong)uVar10 >> 0x20),iVar1,0), iVar8 < 0)
           ) {
          uVar7 = *param_3;
          pcVar9 = *(code **)(param_1 + 0x18);
          puVar4 = (undefined4 *)FUN_0c1245bc();
          (*pcVar9)(param_1,0x2ccdb138,uVar7,0x2cb2df28,*puVar4);
        }
        FUN_0c0f9e48(iVar5);
        goto LAB_0c17ad30;
      }
      uVar7 = *param_3;
      pcVar9 = *(code **)(param_1 + 0x18);
      puVar4 = (undefined4 *)FUN_0c1245bc();
      (*pcVar9)(param_1,0x2ccdb138,uVar7,0x2cb2de34,*puVar4);
    }
    else {
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb138,*param_3,0x2cb2de34,*piVar3);
    }
  }
  else {
    if ((uStack_80 & 0xf000) == 0x8000) {
      iVar8 = FUN_0c135dd8(iVar2,(int)((ulonglong)uVar10 >> 0x20),iVar1,0);
      if (iVar8 < 0) {
        uVar7 = *param_3;
        pcVar9 = *(code **)(param_1 + 0x18);
        puVar4 = (undefined4 *)FUN_0c1245bc();
        (*pcVar9)(param_1,0x2ccdb138,uVar7,0x2cb2dd30,*puVar4);
      }
      goto LAB_0c17ad30;
    }
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,*param_3);
  }
  iVar8 = -1;
LAB_0c17ad30:
  FUN_0c17cf4c(iVar2);
  return iVar8;
}


