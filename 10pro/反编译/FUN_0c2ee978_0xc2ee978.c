// FUN_0c2ee978 @ 0xc2ee978  (thumb)

undefined4 FUN_0c2ee978(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  
  piVar3 = *(int **)(param_1 + 0x50);
  piVar5 = (int *)(param_1 + 0x4c);
  piVar4 = (int *)piVar3[1];
  if (piVar3 != piVar5) {
    do {
      iVar6 = 0x2c4 - piVar3[2];
      iVar1 = FUN_0c13d64c(*(undefined4 *)(param_1 + 0x30),(int)piVar3 + piVar3[2] + 0xc,iVar6,0,param_4);
      if (iVar1 == 0) {
LAB_0c2ee9f4:
        FUN_0c2f285c(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 4) = 0;
        iVar1 = *piVar3;
        *(int *)piVar3[1] = iVar1;
        *(int *)(iVar1 + 4) = piVar3[1];
        aod_alarm_cb(piVar3);
        piVar3 = *(int **)(param_1 + 0x50);
        goto joined_r0x0c2eea18;
      }
      if (iVar1 < 0) {
        piVar2 = (int *)FUN_0c1245bc();
        if ((*piVar2 != 4) && (piVar2 = (int *)FUN_0c1245bc(), *piVar2 != 0xb)) goto LAB_0c2ee9f4;
        iVar1 = 0;
        if (iVar6 != 0) goto LAB_0c2ee9e4;
      }
      else if (iVar1 != iVar6) {
LAB_0c2ee9e4:
        piVar3[2] = piVar3[2] + iVar1;
        piVar3 = *(int **)(param_1 + 0x50);
        goto joined_r0x0c2eea18;
      }
      iVar1 = *piVar3;
      *(int *)piVar3[1] = iVar1;
      *(int *)(iVar1 + 4) = piVar3[1];
      aod_alarm_cb(piVar3);
      bVar7 = piVar4 != piVar5;
      piVar3 = piVar4;
      piVar4 = (int *)piVar4[1];
    } while (bVar7);
    piVar3 = *(int **)(param_1 + 0x50);
joined_r0x0c2eea18:
    if (piVar3 != piVar5) {
      iVar1 = 0;
      do {
        piVar3 = (int *)piVar3[1];
        iVar1 = iVar1 + 1;
      } while (piVar3 != piVar5);
      if (iVar1 != 0) {
        if (*(int *)(param_1 + 4) != 0) {
          FUN_0c2f281c(*(int *)(param_1 + 4),3);
        }
        return 0xffffffff;
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0c2f281c(*(int *)(param_1 + 4),1);
    }
  }
  return 0;
}


