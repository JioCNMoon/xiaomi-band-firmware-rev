// FUN_0c249094 @ 0xc249094  (thumb)

int FUN_0c249094(int param_1,int param_2,undefined1 *param_3,uint param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 *puVar11;
  uint *puVar13;
  int iStack_134;
  undefined1 auStack_130 [268];
  undefined1 *puVar12;
  
  iStack_134 = param_2;
  if (((int)((uint)*(byte *)(param_1 + 0x660) << 0x1b) < 0) && (param_2 != 0)) {
    iVar8 = param_2;
    uVar10 = 0;
    do {
      uVar9 = uVar10;
      iVar8 = *(int *)(iVar8 + 0x1c);
      uVar10 = uVar9 + 1;
    } while (iVar8 != 0);
    if (uVar10 != 1) {
      if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
        FUN_0c23f820(param_1,0x2cb42ac8,uVar10);
      }
      iVar8 = uVar10 * 4;
      piVar2 = (int *)(*pcRam200c9af0)(iVar8);
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      iVar4 = 0;
      *piVar2 = param_2;
      piVar6 = piVar2;
      do {
        param_2 = *(int *)(param_2 + 0x1c);
        iVar4 = iVar4 + 1;
        piVar6 = piVar6 + 1;
        *piVar6 = param_2;
      } while (iVar4 < (int)uVar9);
      iVar4 = (*pcRam200c9af0)(iVar8);
      if (iVar4 == 0) {
        (*pcRam200c9aec)(piVar2,0);
        return 0;
      }
      iVar5 = FUN_0c25bc04(param_1,iVar4,iVar8);
      if (iVar5 == 0) {
        piVar7 = piVar2 + uVar10;
        puVar13 = (uint *)(iVar8 + iVar4);
        piVar6 = piVar7;
        do {
          puVar13 = puVar13 + -1;
          piVar6 = piVar6 + -1;
          iVar8 = *puVar13 - uVar10 * (*puVar13 / uVar10);
          iVar5 = piVar2[iVar8];
          piVar2[iVar8] = *piVar6;
          uVar10 = uVar10 - 1;
          *piVar6 = iVar5;
        } while (piVar2 + 1 != piVar6);
        iVar8 = 0;
        piVar6 = piVar2;
        do {
          iVar5 = *piVar6;
          iVar8 = iVar8 + 1;
          piVar6 = piVar6 + 1;
          *(int *)(iVar5 + 0x1c) = *piVar6;
        } while (iVar8 < (int)uVar9);
        *(undefined4 *)(piVar7[-1] + 0x1c) = 0;
        iStack_134 = *piVar2;
      }
      (*pcRam200c9aec)(iVar4);
      (*pcRam200c9aec)(piVar2);
    }
  }
  piVar2 = (int *)(*pcRam200c9ae0)(1,0x18);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if (param_4 == 0) {
    param_4 = func_0x0c4c85b0(param_3);
    if (param_4 == 0) {
      puVar3 = auStack_130;
      iVar8 = 1;
      goto LAB_0c2490ee;
    }
    if (0xfe < param_4) {
      param_4 = 0xff;
    }
  }
  else if (0xfe < param_4) {
    param_4 = 0xff;
  }
  puVar3 = auStack_130;
  puVar12 = param_3;
  do {
    puVar11 = puVar12 + 1;
    uVar1 = FUN_0c2611ac(*puVar12);
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
    puVar12 = puVar11;
  } while (param_3 + (param_4 - (int)puVar11) != (undefined1 *)0x0);
  puVar3 = auStack_130 + param_4;
  iVar8 = param_4 + 1;
LAB_0c2490ee:
  iVar4 = wakeup_next_send(puVar3,7,0x2cbbad64,param_5);
  piVar2[4] = 1;
  *piVar2 = iStack_134;
  FUN_0c131664(piVar2 + 2);
  if (piVar2[2] == 0 && piVar2[3] == 0) {
    piVar2[2] = 1;
    piVar2[3] = 0;
  }
  iVar8 = FUN_0c248434(*(undefined4 *)(param_1 + 0x70),auStack_130,iVar4 + iVar8,piVar2);
  if (iVar8 == 0) {
    (*pcRam200c9aec)(piVar2);
    return 0;
  }
  *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0x10) + 1;
  return iVar8;
}


