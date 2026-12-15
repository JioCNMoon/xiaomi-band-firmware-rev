// FUN_0c485014 @ 0xc485014  (thumb)

void FUN_0c485014(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  piVar7 = *(int **)(param_2 + 4);
  uVar1 = FUN_0c4ad4a8(piVar7[2]);
  if (*piVar7 < 0) {
    iVar8 = func_0x0c5960f0(*(undefined4 *)(param_1 + 8));
    if (iVar8 < 0) goto LAB_0c48503e;
    iVar6 = FUN_0c43edd8(param_1,*piVar7);
    iVar2 = -iVar8;
    if (iVar6 != iVar2 && iVar6 + iVar8 < 0 == SBORROW4(iVar6,iVar2)) goto LAB_0c4850fe;
LAB_0c485044:
    uVar3 = *(undefined4 *)(param_1 + 8);
    if (-1 < piVar7[1]) goto LAB_0c48504e;
LAB_0c4850b6:
    iVar6 = func_0x0c596060(uVar3);
    if (-1 < iVar6) {
      iVar5 = FUN_0c43edd8(param_1,piVar7[1]);
      iVar4 = -iVar6;
      if (iVar5 != iVar4 && iVar5 + iVar6 < 0 == SBORROW4(iVar5,iVar4)) goto LAB_0c4850d4;
      goto LAB_0c485082;
    }
  }
  else {
    iVar2 = func_0x0c596c40();
    if (iVar2 < 0) {
LAB_0c48503e:
      iVar8 = 0;
      iVar2 = 0;
      goto LAB_0c485044;
    }
    iVar8 = FUN_0c43edd8(param_1,*piVar7);
    if (iVar8 < iVar2) {
LAB_0c4850fe:
      iVar2 = FUN_0c43edd8(param_1,*piVar7);
    }
    iVar8 = -iVar2;
    uVar3 = *(undefined4 *)(param_1 + 8);
    if (piVar7[1] < 0) goto LAB_0c4850b6;
LAB_0c48504e:
    iVar4 = func_0x0c596ae8();
    if (-1 < iVar4) {
      iVar6 = FUN_0c43edd8(param_1,piVar7[1]);
      if (iVar6 < iVar4) {
LAB_0c4850d4:
        iVar4 = FUN_0c43edd8(param_1,piVar7[1]);
      }
      iVar6 = -iVar4;
LAB_0c485082:
      if ((uVar1 == 1) && (iVar2 + 2U < 5)) {
        uVar1 = (uint)(4 < iVar4 + 2U);
      }
      goto LAB_0c48505e;
    }
  }
  if (uVar1 == 1) {
    uVar1 = (uint)(4 < iVar2 + 2U);
  }
  iVar6 = 0;
LAB_0c48505e:
  (*(code *)0x1c02de41)(*(undefined4 *)(param_1 + 8),iVar8,iVar6,uVar1);
  return;
}


