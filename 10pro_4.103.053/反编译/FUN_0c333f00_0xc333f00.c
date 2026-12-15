// FUN_0c333f00 @ 0xc333f00  (thumb)

undefined4 FUN_0c333f00(undefined4 *param_1,char *param_2,char *param_3,int param_4,uint *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  piVar4 = (int *)*param_1;
  iVar9 = *piVar4;
  if ((int)param_3 < 0) {
    param_3 = param_2;
    if (*param_2 == '\0') {
      return 0xfffffffd;
    }
    do {
      if (param_3[1] == '\0') {
        param_3 = param_3 + (1 - (int)param_2);
        goto LAB_0c333f18;
      }
      if (param_3[2] == '\0') {
        param_3 = param_3 + (2 - (int)param_2);
        goto LAB_0c333f18;
      }
      if (param_3[3] == '\0') {
        param_3 = param_3 + (3 - (int)param_2);
        goto LAB_0c333f18;
      }
      param_3 = param_3 + 4;
    } while (*param_3 != '\0');
    param_3 = param_3 + -(int)param_2;
  }
LAB_0c333f18:
  if ((int)param_3 < 1) {
    return 0xfffffffd;
  }
  if (*(int *)(iVar9 + 0x204) == 0) {
    iVar1 = iVar9;
    if (*(int *)(iVar9 + 0x20c) != 0) {
      return 0xfffffff6;
    }
  }
  else {
    (**(code **)(*(int *)(iVar9 + 0x200) + 0x10))();
    if (*(int *)(iVar9 + 0x20c) != 0) {
      uVar10 = 0xfffffff6;
      goto LAB_0c333f3a;
    }
    piVar4 = (int *)*param_1;
    iVar1 = *piVar4;
  }
  iVar1 = (*(code *)piVar4[3])(iVar1,(code *)piVar4[3],1,0,&iStack_44);
  if ((iVar1 == 0) && (iStack_44 != 0)) {
    uVar2 = (*(code *)param_1[0x12])(param_2,param_3);
    uVar6 = param_1[0x26];
    uVar3 = param_1[0x28] - 1 & uVar2;
    if (-(param_1[0x27] + param_1[0x25] + (uint)CARRY4(uVar6,param_1[0x24])) <
        (uint)(uVar6 + param_1[0x24] <= uVar3)) {
      uVar3 = uVar6 - 1 & uVar2;
    }
    if (param_1[0x16] != 0) {
      for (puVar7 = *(uint **)(param_1[0x15] + (param_1[0x17] - 1 & uVar3) * 4);
          puVar7 != (uint *)0x0; puVar7 = (uint *)puVar7[6]) {
        if (puVar7[1] == 0 && uVar3 == *puVar7) {
          puVar11 = &uStack_40;
          pcVar5 = (code *)((undefined4 *)*param_1)[3];
          iVar1 = (*pcVar5)(*(undefined4 *)*param_1,pcVar5,puVar7[2],puVar7[3],puVar11);
          if (((iVar1 == 0) && (uStack_40 != 0)) &&
             (puVar7 = *(uint **)(uStack_40 + 4), puVar7 != (uint *)0x0)) {
            if (puVar7[4] != 0 || puVar7[5] != 0) {
              puVar11 = &uStack_3c;
              iVar1 = (*(code *)((undefined4 *)*param_1)[3])(*(undefined4 *)*param_1);
              if (((iVar1 == 0) && (uStack_3c != 0)) &&
                 ((iVar1 = *(int *)(uStack_3c + 4), iVar1 != 0 &&
                  (*(int *)(iVar1 + 0x10) != 0 || *(int *)(iVar1 + 0x14) != 0)))) {
                puVar11 = puVar7;
                FUN_0c331ee4(param_1);
              }
            }
            if (puVar7[9] != 0) {
              puVar8 = *(uint **)(puVar7[6] + (puVar7[10] - 1 & uVar2) * 4);
              goto joined_r0x0c334060;
            }
          }
          break;
        }
      }
    }
  }
LAB_0c33414a:
  uVar10 = 0xfffffffa;
LAB_0c333f3a:
  if (*(int *)(iVar9 + 0x204) != 0) {
    (**(code **)(*(int *)(iVar9 + 0x200) + 0x18))();
    return uVar10;
  }
  return uVar10;
joined_r0x0c334060:
  if (puVar8 == (uint *)0x0) goto LAB_0c33414a;
  if (((uVar2 == *puVar8) && (param_3 == (char *)puVar8[1])) &&
     ((puVar8[0xf] != 0 &&
      (uVar3 = (**(code **)(*puVar7 + 0x4c))
                         (param_2,puVar8[0xe],param_3,*(code **)(*puVar7 + 0x4c),puVar11),
      uVar3 == 0)))) {
    if (puVar8[6] == 0 && puVar8[7] == 0) {
      if (param_4 == 0) {
        uVar2 = puVar8[3];
        *param_5 = puVar8[2];
        param_5[1] = uVar2;
        uVar10 = 0;
        goto LAB_0c333f3a;
      }
      if (((puVar8[8] != 0) && (piVar4 = *(int **)(puVar8[8] + 4), piVar4 != (int *)0x0)) &&
         (*piVar4 != 0)) {
        uStack_30 = *param_5;
        uStack_2c = 3;
        uStack_3c = uVar3;
        iStack_38 = param_4;
        uStack_34 = uVar3;
        uVar10 = FUN_0c333d0c(puVar8,&uStack_3c);
        *param_5 = uStack_34;
        param_5[1] = 0;
        FUN_0c32fc2c(&uStack_3c);
        goto LAB_0c333f3a;
      }
    }
    goto LAB_0c33414a;
  }
  puVar8 = (uint *)puVar8[0x14];
  goto joined_r0x0c334060;
}


