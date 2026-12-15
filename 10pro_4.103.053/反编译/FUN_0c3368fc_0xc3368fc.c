// FUN_0c3368fc @ 0xc3368fc  (thumb)

int FUN_0c3368fc(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  code *pcVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  int *piVar13;
  
  if ((1 < (int)param_1[0x69]) && (param_1[0x6c] == 0)) {
    if (param_1[0x6d] != 0) {
      FUN_0c331134(param_1[1],0x2cbf7eb8);
      return -0x4b;
    }
    if (param_1[0x69] == 2) {
      if ((param_1[0x6a] != 0) && (piVar13 = (int *)param_1[6], piVar13 != (int *)0x0)) {
        (**(code **)(*piVar13 + 0x20))(piVar13,1);
        param_1[0x6a] = 1;
      }
      param_1[0x69] = 1;
      return 0;
    }
    if (param_1[0x6e] == 0) {
      piVar13 = (int *)param_1[7];
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 0x14))(piVar13,2);
        piVar13 = (int *)param_1[7];
        uVar12 = *param_1;
        if (piVar13 != (int *)0x0) {
          (**(code **)(*piVar13 + 4))(piVar13);
          FUN_0c32fbc0(uVar12,piVar13);
        }
      }
      param_1[7] = 0;
      if (((param_1[0x6b] & 3) != 0) && (iVar1 = FUN_0c336320(param_1), iVar1 != 0)) {
        *(uint *)(param_1[1] + 0x78) = *(uint *)(param_1[1] + 0x78) | 1;
        return iVar1;
      }
    }
    (**(code **)(param_1[5] + 0x14))(param_1[5],param_1[4],1);
    param_1[0x54] = 0;
    param_1[0x55] = 0;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 10);
    piVar13 = (int *)param_1[2];
    param_1[0x6b] = param_1[0x6b] & 0xfffffffc;
    param_1[0xf] = 0;
    if (param_1[0x81] != 0) {
      (**(code **)(param_1[0x80] + 0x10))();
    }
    piVar3 = (int *)param_1[0x74];
    while (piVar3 != (int *)0x0) {
      piVar11 = (int *)piVar3[7];
      piVar3[5] = piVar3[5] & 0xffffff91;
      if (((code *)param_1[0x58] != (code *)0x0) && (piVar3[1] != 0)) {
        (*(code *)param_1[0x58])();
      }
      piVar3[1] = 0;
      if (*piVar3 != 0) {
        uVar7 = piVar3[5];
        if (-1 < (int)(uVar7 << 0x17)) {
          FUN_0c32f690(*param_1);
          uVar7 = piVar3[5];
        }
        *piVar3 = 0;
        piVar3[5] = uVar7 & 0xfffffeff;
      }
      FUN_0c32f690(*param_1,piVar3);
      piVar3 = piVar11;
    }
    puVar8 = (undefined1 *)param_1[0x78];
    param_1[0x7a] = 0;
    param_1[0x7b] = 0;
    param_1[0x72] = 0;
    param_1[0x73] = 0;
    param_1[0x75] = 0;
    param_1[0x76] = 0;
    param_1[0x7d] = 0;
    param_1[0x7e] = 0;
    param_1[0x74] = 0;
    param_1[0x77] = 0;
    if (puVar8 != (undefined1 *)0x0) {
      iVar1 = param_1[0x79];
      puVar4 = puVar8 + iVar1 * 4;
      if ((((puVar8 < puVar4) && (*puVar8 = 0, puVar8 + 1 < puVar4)) &&
          (puVar8[1] = 0, puVar8 + 2 < puVar4)) && (puVar8[2] = 0, puVar8 + 3 < puVar4)) {
        puVar2 = puVar8 + iVar1 * 4 + -4;
        puVar9 = puVar8 + ((uint)(puVar4 + (-3 - (int)puVar8)) & 0xfffffffc);
        puVar5 = puVar8 + ((uint)(puVar4 + (-2 - (int)puVar8)) & 0xfffffffc);
        puVar4 = puVar8 + ((uint)(puVar4 + (-4 - (int)puVar8)) & 0xfffffffc) + 4;
        do {
          puVar8[3] = 0;
          if (((puVar8 == puVar2) || (puVar8[4] = 0, puVar8 == puVar5)) ||
             (puVar8[5] = 0, puVar8 == puVar9)) break;
          puVar8[6] = 0;
          puVar8 = puVar8 + 4;
        } while (puVar8 != puVar4);
      }
    }
    if (param_1[0x5a] != 0) {
      FUN_0c3307c0();
      param_1[0x5a] = 0;
    }
    if ((param_1[0x6a] != 0) && (piVar3 = (int *)param_1[6], piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x20))(piVar3,1);
      param_1[0x6a] = 1;
    }
    param_1[0x69] = 1;
    if (param_2 != 0) {
      iVar10 = *piVar13;
      iVar1 = *(int *)(iVar10 + 4);
      if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
        (**(code **)(iVar1 + 0x14))(piVar13);
        iVar1 = *(int *)(iVar10 + 4);
      }
      iVar1 = *(int *)(iVar1 + 4);
      piVar3 = (int *)((int)piVar13 + iVar1);
      if ((((piVar13 < piVar3) && (*(undefined1 *)piVar13 = 0, (int *)((int)piVar13 + 1) < piVar3))
          && (*(undefined1 *)((int)piVar13 + 1) = 0, (int *)((int)piVar13 + 2) < piVar3)) &&
         (*(undefined1 *)((int)piVar13 + 2) = 0, (int *)((int)piVar13 + 3) < piVar3)) {
        piVar11 = piVar13;
        do {
          *(undefined1 *)((int)piVar11 + 3) = 0;
          if ((((int *)((iVar1 - 1U & 0xfffffffc) + (int)piVar13) == piVar11) ||
              (*(undefined1 *)(piVar11 + 1) = 0,
              piVar11 ==
              (int *)(((uint)((int)piVar3 + (-2 - (int)piVar13)) & 0xfffffffc) + (int)piVar13))) ||
             (*(undefined1 *)((int)piVar11 + 5) = 0,
             piVar11 ==
             (int *)(((uint)((int)piVar3 + (-3 - (int)piVar13)) & 0xfffffffc) + (int)piVar13)))
          break;
          *(undefined1 *)((int)piVar11 + 6) = 0;
          piVar11 = piVar11 + 1;
        } while ((int *)((int)piVar13 + ((uint)((int)piVar3 + (-4 - (int)piVar13)) & 0xfffffffc) + 4
                        ) != piVar11);
      }
      *piVar13 = iVar10;
      iVar1 = *(int *)(iVar10 + 4);
      if (*(code **)(iVar1 + 0x10) != (code *)0x0) {
        iVar1 = (**(code **)(iVar1 + 0x10))(piVar13,param_1[0x6f]);
        if (iVar1 != 0) goto LAB_0c336b9e;
        iVar1 = *(int *)(iVar10 + 4);
      }
      pcVar6 = *(code **)(iVar1 + 0x1c);
      if ((pcVar6 != (code *)0x0) &&
         (iVar1 = (*pcVar6)(piVar13,pcVar6,param_1[8],param_1[9]), iVar1 != 0)) {
LAB_0c336b9e:
        if (param_1[0x81] != 0) {
          (**(code **)(param_1[0x80] + 0x18))();
        }
        *(uint *)(param_1[1] + 0x78) = *(uint *)(param_1[1] + 0x78) | 1;
        FUN_0c331134(param_1[1],0x2cbf818c);
        return iVar1;
      }
    }
    if (param_1[0x81] != 0) {
      (**(code **)(param_1[0x80] + 0x18))();
    }
  }
  return 0;
}


