// FUN_0c34c004 @ 0xc34c004  (thumb)

undefined4 FUN_0c34c004(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  
  piVar1 = (int *)(param_1 + 0x50);
  piVar4 = (int *)*piVar1;
  piVar5 = (int *)*piVar4;
  if (piVar4 != piVar1) {
    do {
      iVar6 = 0x2dc - piVar4[2];
      iVar2 = FUN_0ca5cf98(*(undefined4 *)(param_1 + 0x34),(int)piVar4 + piVar4[2] + 0xc,iVar6,0,
                           param_4);
      if (iVar2 == 0) {
LAB_0c34c080:
        FUN_0c353168(*(undefined4 *)(param_1 + 4));
        *(undefined4 *)(param_1 + 4) = 0;
        piVar5 = (int *)piVar4[1];
        *(int **)(*piVar4 + 4) = piVar5;
        *piVar5 = *piVar4;
        FUN_0ca57f88(piVar4);
        piVar4 = *(int **)(param_1 + 0x50);
        goto joined_r0x0c34c0a4;
      }
      if (iVar2 < 0) {
        piVar3 = (int *)FUN_0ca40254();
        if ((*piVar3 != 4) && (piVar3 = (int *)FUN_0ca40254(), *piVar3 != 0xb)) goto LAB_0c34c080;
        iVar2 = 0;
        if (iVar6 != 0) goto LAB_0c34c070;
      }
      else if (iVar2 != iVar6) {
LAB_0c34c070:
        piVar4[2] = piVar4[2] + iVar2;
        piVar4 = *(int **)(param_1 + 0x50);
        goto joined_r0x0c34c0a4;
      }
      piVar3 = (int *)piVar4[1];
      *(int **)(*piVar4 + 4) = piVar3;
      *piVar3 = *piVar4;
      FUN_0ca57f88(piVar4);
      bVar7 = piVar5 != piVar1;
      piVar4 = piVar5;
      piVar5 = (int *)*piVar5;
    } while (bVar7);
    piVar4 = *(int **)(param_1 + 0x50);
joined_r0x0c34c0a4:
    if (piVar4 != piVar1) {
      iVar2 = 0;
      do {
        piVar4 = (int *)*piVar4;
        iVar2 = iVar2 + 1;
      } while (piVar4 != piVar1);
      if (iVar2 != 0) {
        if (*(int *)(param_1 + 4) != 0) {
          FUN_0c353124(*(int *)(param_1 + 4),3);
        }
        return 0xffffffff;
      }
    }
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0c353124(*(int *)(param_1 + 4),1);
    }
  }
  return 0;
}


