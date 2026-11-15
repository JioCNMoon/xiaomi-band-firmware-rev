// activity_manager @ 0xc086e58  (thumb)

int activity_manager(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined8 uVar5;
  int aiStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  
  piVar4 = (int *)param_1[1];
  do {
    if (piVar4 == param_1) {
      piVar4 = (int *)FUN_0c071170(0x20);
      if (piVar4 == (int *)0x0) {
        iVar1 = -0xc;
      }
      else {
        iVar2 = FUN_0c0833bc(param_2,aiStack_38);
        piVar4[2] = *param_2;
        iVar1 = param_2[1];
        piVar4[3] = iVar1;
        uVar5 = algo_manager();
        if (iVar2 < 0) {
          iVar1 = 0;
        }
        *(undefined8 *)(piVar4 + 4) = uVar5;
        if (iVar2 >= 0) {
          iVar1 = iStack_28;
        }
        piVar4[6] = iVar1;
        *piVar4 = *param_1;
        piVar4[1] = (int)param_1;
        *(int **)(*param_1 + 4) = piVar4;
        *param_1 = (int)piVar4;
LAB_0c086f2c:
        iVar1 = 0;
      }
      return iVar1;
    }
    if ((piVar4[2] == *param_2) && (piVar4[3] == param_2[1])) {
      uVar5 = algo_manager();
      iVar1 = FUN_0c0833bc(param_2,aiStack_38);
      if (iVar1 < 0) {
        return iVar1;
      }
      if ((iStack_28 - piVar4[6] != 0) && (uVar3 = (int)uVar5 - piVar4[4], uVar3 != 0)) {
        if (aiStack_38[0] == 0) {
          aiStack_38[0] = 1000000;
        }
        FUN_0c06b0e8(6,0x2c5ea7b6,0x20,*(undefined4 *)*param_2,param_2[1],uStack_2c,
                     (uint)((iStack_28 - piVar4[6]) * aiStack_38[0]) / uVar3,uStack_30,
                     *(undefined2 *)((undefined4 *)*param_2 + 1));
        *(undefined8 *)(piVar4 + 4) = uVar5;
        piVar4[6] = iStack_28;
      }
      goto LAB_0c086f2c;
    }
    piVar4 = (int *)piVar4[1];
  } while( true );
}


