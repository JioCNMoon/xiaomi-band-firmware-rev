// FUN_0c17e9b0 @ 0xc17e9b0  (thumb)

int FUN_0c17e9b0(int param_1,int param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  bool bVar10;
  undefined4 uStack_2c;
  
  if (param_2 < 2) {
    iVar6 = FUN_0c17ded4(param_1,*param_3,0x2cb2e7f0);
    return iVar6;
  }
  bVar10 = false;
  iVar6 = 0;
  uStack_2c = 0;
LAB_0c17e9d2:
  iVar2 = FUN_0c135ba8(param_2,param_3,0x2cb2e800);
  bVar1 = bVar10;
  if (iVar2 != -1) {
    while (bVar10 = bVar1, iVar2 != 0x6f) {
      if (iVar2 == 0x74) {
        piVar3 = (int *)q0F();
        iVar6 = *piVar3;
        goto LAB_0c17e9d2;
      }
      if (iVar2 == 0x3a) {
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb240,*param_3);
        bVar10 = true;
        goto LAB_0c17e9d2;
      }
      (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,*param_3);
      iVar2 = FUN_0c135ba8(param_2,param_3,0x2cb2e800);
      bVar10 = true;
      bVar1 = true;
      if (iVar2 == -1) goto LAB_0c17ea0a;
    }
    puVar5 = (undefined4 *)q0F();
    uStack_2c = *puVar5;
    goto LAB_0c17e9d2;
  }
LAB_0c17ea0a:
  if (bVar10) {
    return iVar2;
  }
  piVar3 = (int *)FUN_0c135bfc();
  if (*piVar3 < param_2) {
    piVar3 = (int *)FUN_0c135bfc();
    iVar8 = param_3[*piVar3];
    piVar3 = (int *)FUN_0c135bfc();
    *piVar3 = *piVar3 + 1;
    piVar3 = (int *)FUN_0c135bfc();
    if (*piVar3 < param_2) {
      piVar3 = (int *)FUN_0c135bfc();
      uVar7 = param_3[*piVar3];
      piVar3 = (int *)FUN_0c135bfc();
      *piVar3 = *piVar3 + 1;
      piVar3 = (int *)FUN_0c135bfc();
      if (*piVar3 < param_2) {
        (**(code **)(param_1 + 0x18))(param_1,0x2ccdb190,*param_3);
        return iVar2;
      }
      if (iVar6 == 0) goto LAB_0c17eb66;
      if (iVar8 == 0) {
        iVar8 = loca_id(param_1,uVar7);
        goto joined_r0x0c17eb60;
      }
      iVar4 = loca_id(param_1,iVar8);
      if (iVar4 == 0) {
        return iVar2;
      }
      iVar8 = loca_id(param_1,uVar7);
      if (iVar8 == 0) {
        FUN_0c17cf4c(iVar4);
        return iVar2;
      }
      iVar2 = FUN_0c106618(iVar4,iVar8,iVar6,0,uStack_2c);
      if (iVar2 < 0) {
        uVar7 = *param_3;
        pcVar9 = *(code **)(param_1 + 0x18);
        puVar5 = (undefined4 *)FUN_0c1245bc();
        (*pcVar9)(param_1,0x2ccdb138,uVar7,0x2cb2dae4,*puVar5);
      }
      FUN_0c17cf4c(iVar4);
    }
    else {
      if (iVar6 == 0) goto LAB_0c17eb66;
      iVar8 = loca_id(param_1,iVar8);
joined_r0x0c17eb60:
      if (iVar8 == 0) {
        return iVar2;
      }
      iVar2 = FUN_0c106618(0,iVar8,iVar6,0,uStack_2c);
      if (iVar2 < 0) {
        uVar7 = *param_3;
        pcVar9 = *(code **)(param_1 + 0x18);
        puVar5 = (undefined4 *)FUN_0c1245bc();
        (*pcVar9)(param_1,0x2ccdb138,uVar7,0x2cb2dae4,*puVar5);
      }
    }
    FUN_0c17cf4c(iVar8);
  }
  else {
LAB_0c17eb66:
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb240,*param_3);
  }
  return iVar2;
}


