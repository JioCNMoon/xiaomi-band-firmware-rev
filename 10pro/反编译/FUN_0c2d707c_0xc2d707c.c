// FUN_0c2d707c @ 0xc2d707c  (thumb)

int FUN_0c2d707c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  code *pcVar7;
  undefined1 *puVar8;
  int *piVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  int iVar12;
  
  if ((1 < (int)param_1[0x69]) && (param_1[0x6c] == 0)) {
    if (param_1[0x6d] != 0) {
      FUN_0c2d3228(param_1[1],0x2cb507c8);
      return -0x4b;
    }
    if (param_1[0x69] == 2) {
      if ((param_1[0x6a] != 0) && (piVar1 = (int *)param_1[6], piVar1 != (int *)0x0)) {
        (**(code **)(*piVar1 + 0x20))(piVar1,1);
        param_1[0x6a] = 1;
      }
      param_1[0x69] = 1;
      return 0;
    }
    if (param_1[0x6e] == 0) {
      piVar1 = (int *)param_1[7];
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))(piVar1,2);
        piVar1 = (int *)param_1[7];
        uVar11 = *param_1;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))(piVar1);
          FUN_0c2d1f94(uVar11,piVar1);
        }
      }
      param_1[7] = 0;
      if (((param_1[0x6b] & 3) != 0) && (iVar2 = FUN_0c2d6ac0(param_1), iVar2 != 0)) {
        *(uint *)(param_1[1] + 0x74) = *(uint *)(param_1[1] + 0x74) | 1;
        return iVar2;
      }
    }
    (**(code **)(param_1[5] + 0x14))(param_1[5],param_1[4],1);
    param_1[0x6b] = param_1[0x6b] & 0xfffffffc;
    param_1[0x54] = 0;
    param_1[0x55] = 0;
    piVar1 = (int *)param_1[2];
    param_1[8] = param_1[10];
    param_1[9] = param_1[0xb];
    param_1[0xf] = 0;
    iVar2 = param_1[0x74];
    while (iVar2 != 0) {
      iVar12 = *(int *)(iVar2 + 0x1c);
      *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xffffff91;
      if (((code *)param_1[0x58] != (code *)0x0) && (*(int *)(iVar2 + 4) != 0)) {
        (*(code *)param_1[0x58])();
      }
      *(undefined4 *)(iVar2 + 4) = 0;
      FUN_0c2d1c10(*param_1,iVar2);
      iVar2 = iVar12;
    }
    puVar8 = (undefined1 *)param_1[0x78];
    param_1[0x72] = 0;
    param_1[0x73] = 0;
    param_1[0x74] = 0;
    param_1[0x75] = 0;
    param_1[0x76] = 0;
    param_1[0x77] = 0;
    param_1[0x7a] = 0;
    if (puVar8 != (undefined1 *)0x0) {
      iVar2 = param_1[0x79];
      puVar5 = puVar8 + iVar2 * 4;
      if ((((puVar8 < puVar5) && (*puVar8 = 0, puVar8 + 1 < puVar5)) &&
          (puVar8[1] = 0, puVar8 + 2 < puVar5)) && (puVar8[2] = 0, puVar8 + 3 < puVar5)) {
        puVar3 = puVar8 + iVar2 * 4 + -4;
        puVar10 = puVar8 + ((uint)(puVar5 + (-3 - (int)puVar8)) & 0xfffffffc);
        puVar6 = puVar8 + ((uint)(puVar5 + (-2 - (int)puVar8)) & 0xfffffffc);
        puVar5 = puVar8 + ((uint)(puVar5 + (-4 - (int)puVar8)) & 0xfffffffc) + 4;
        do {
          puVar8[3] = 0;
          if (((puVar8 == puVar3) || (puVar8[4] = 0, puVar8 == puVar6)) ||
             (puVar8[5] = 0, puVar8 == puVar10)) break;
          puVar8[6] = 0;
          puVar8 = puVar8 + 4;
        } while (puVar8 != puVar5);
      }
    }
    if (param_1[0x5a] != 0) {
      FUN_0c2d29fc();
      param_1[0x5a] = 0;
    }
    if ((param_1[0x6a] != 0) && (piVar4 = (int *)param_1[6], piVar4 != (int *)0x0)) {
      (**(code **)(*piVar4 + 0x20))(piVar4,1);
      param_1[0x6a] = 1;
    }
    param_1[0x69] = 1;
    if (param_2 == 0) {
      return 0;
    }
    iVar12 = *piVar1;
    iVar2 = *(int *)(iVar12 + 4);
    if (*(code **)(iVar2 + 0x14) != (code *)0x0) {
      (**(code **)(iVar2 + 0x14))(piVar1);
      iVar2 = *(int *)(iVar12 + 4);
    }
    iVar2 = *(int *)(iVar2 + 4);
    piVar4 = (int *)((int)piVar1 + iVar2);
    if ((((piVar1 < piVar4) && (*(undefined1 *)piVar1 = 0, (int *)((int)piVar1 + 1) < piVar4)) &&
        (*(undefined1 *)((int)piVar1 + 1) = 0, (int *)((int)piVar1 + 2) < piVar4)) &&
       (*(undefined1 *)((int)piVar1 + 2) = 0, (int *)((int)piVar1 + 3) < piVar4)) {
      piVar9 = piVar1;
      do {
        *(undefined1 *)((int)piVar9 + 3) = 0;
        if ((((int *)((iVar2 - 1U & 0xfffffffc) + (int)piVar1) == piVar9) ||
            (*(undefined1 *)(piVar9 + 1) = 0,
            piVar9 == (int *)(((uint)((int)piVar4 + (-2 - (int)piVar1)) & 0xfffffffc) + (int)piVar1)
            )) || (*(undefined1 *)((int)piVar9 + 5) = 0,
                  piVar9 == (int *)(((uint)((int)piVar4 + (-3 - (int)piVar1)) & 0xfffffffc) +
                                   (int)piVar1))) break;
        *(undefined1 *)((int)piVar9 + 6) = 0;
        piVar9 = piVar9 + 1;
      } while (piVar9 != (int *)((int)piVar1 +
                                ((uint)((int)piVar4 + (-4 - (int)piVar1)) & 0xfffffffc) + 4));
    }
    *piVar1 = iVar12;
    iVar2 = *(int *)(iVar12 + 4);
    if (*(code **)(iVar2 + 0x10) != (code *)0x0) {
      iVar2 = (**(code **)(iVar2 + 0x10))(piVar1,param_1[0x6f]);
      if (iVar2 != 0) goto LAB_0c2d72c4;
      iVar2 = *(int *)(iVar12 + 4);
    }
    pcVar7 = *(code **)(iVar2 + 0x1c);
    if ((pcVar7 != (code *)0x0) &&
       (iVar2 = (*pcVar7)(piVar1,pcVar7,param_1[8],param_1[9]), iVar2 != 0)) {
LAB_0c2d72c4:
      *(uint *)(param_1[1] + 0x74) = *(uint *)(param_1[1] + 0x74) | 1;
      FUN_0c2d3228(param_1[1],0x2cb50b08);
      return iVar2;
    }
  }
  return 0;
}


