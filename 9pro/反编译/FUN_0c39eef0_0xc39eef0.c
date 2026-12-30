// FUN_0c39eef0 @ 0xc39eef0  (thumb)

undefined4 FUN_0c39eef0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x14);
  iVar1 = update_temperature_unit();
  if (iVar6 == iVar1) {
    update_temperature_unit(param_1);
    iVar1 = interconnect_state_clear();
    for (iVar6 = 0; iVar1 != iVar6; iVar6 = iVar6 + 1) {
      uVar2 = update_temperature_unit(param_1);
      iVar3 = FUN_0c1c073c(uVar2,iVar6);
      iVar3 = *(int *)(iVar3 + 8);
      if (iVar3 != 0) {
        for (iVar5 = 0; iVar5 < (int)(*(byte *)(iVar3 + 0x1a) & 0x3f); iVar5 = iVar5 + 1) {
          if (*(undefined **)(*(int *)(iVar3 + 0xc) + iVar5 * 0xc) == &UNK_0c40c04f) {
            piVar4 = *(int **)(*(int *)(iVar3 + 0xc) + iVar5 * 0xc + 4);
            if ((piVar4 != (int *)0x0) && (iVar3 = (**(code **)(*piVar4 + 8))(), iVar3 == 0x3d)) {
              FUN_0c1c0ed0(param_2[5],iVar6);
              goto LAB_0c39ef70;
            }
            break;
          }
        }
      }
    }
  }
LAB_0c39ef70:
  iVar1 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar1 == 0x17) {
    piVar4 = param_2 + 0x89;
    FUN_0c469070(piVar4,0x39,1,0);
    FUN_0c469070(piVar4,0x42,*(undefined4 *)(param_1 + 0xbc),0);
    FUN_0c469070(piVar4,0xab,*(undefined4 *)(param_1 + 0xb8),0);
    FUN_0c469070(piVar4,0x77,2,0);
    (**(code **)(*param_2 + 0x4c))(param_2,30000,0x2c68ec59);
  }
  return 0;
}


