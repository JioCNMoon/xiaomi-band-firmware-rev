// FUN_0c371cc0 @ 0xc371cc0  (thumb)

int FUN_0c371cc0(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  
  if ((((iRam20103258 != 0) && (param_1 != 0)) && (param_2 != 0)) && (0 < param_3)) {
    iVar7 = 0;
    FUN_0c279a58(iRam20103258);
    iVar1 = iRam20103258;
    do {
      piVar5 = *(int **)(iVar1 + iVar7 * 8 + 0x94);
      for (; piVar5 != (int *)0x0; piVar5 = (int *)*piVar5) {
        iVar2 = func_0x0c597140(piVar5 + 3,param_1);
        iVar1 = iRam20103258;
        if (iVar2 == 0) {
          iVar2 = (int)(piVar5 + 0x200);
          iVar7 = 0;
          goto LAB_0c371d1a;
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 0x100);
    FUN_0c279a74();
  }
  return -1;
LAB_0c371d1a:
  do {
    puVar4 = *(undefined4 **)((int)piVar5 + 0x878);
    if (puVar4 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)(param_2 + iVar7 * 0x18);
      do {
        uVar3 = puVar4[1];
        uVar6 = puVar4[2];
        uVar9 = puVar4[3];
        *puVar8 = *puVar4;
        puVar8[1] = uVar3;
        puVar8[2] = uVar6;
        puVar8[3] = uVar9;
        uVar3 = puVar4[5];
        iVar7 = iVar7 + 1;
        puVar8[4] = puVar4[4];
        puVar8[5] = uVar3;
        if (param_3 <= iVar7) goto LAB_0c371d60;
        puVar4 = (undefined4 *)*puVar4;
        puVar8 = puVar8 + 6;
      } while (puVar4 != (undefined4 *)0x0);
    }
    piVar5 = (int *)((int)piVar5 + 8);
  } while (piVar5 != (int *)iVar2);
LAB_0c371d60:
  FUN_0c279a74(iVar1);
  return iVar7;
}


