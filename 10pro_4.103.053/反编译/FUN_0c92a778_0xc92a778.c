// FUN_0c92a778 @ 0xc92a778  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c92a778(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccdee58,0xd3,0);
  }
  else if (*(int *)(param_1 + 8) != 0) {
    uVar10 = FUN_0c92a984(0x2011ab70,param_2,param_1,0);
    piVar5 = (int *)uVar10;
    if (piVar5 == (int *)0x0) {
      FUN_0ca4ef40(4,0,0x2ccdf004,0x2ce0b6f0,0x2ccdeec4);
      return 0xffffffea;
    }
    FUN_0c92a9e4(0x2011ab70,(int)((ulonglong)uVar10 >> 0x20),param_1,0);
    FUN_0ca68624(0x2011aca0);
    uVar9 = *(undefined4 *)(param_1 + 8);
    piVar8 = (int *)*piRam2011acd0;
    piVar1 = piRam2011acd0;
    while (piVar3 = piVar8, piVar1 != (int *)0x2011acd0) {
      piVar8 = piVar1 + -2;
      if ((0 < piVar1[2]) && (iVar6 = func_0x0c597140(piVar1 + 3,uVar9), iVar6 == 0)) {
        piVar4 = (int *)piVar1[-1];
        piVar3 = piVar8;
        goto joined_r0x0c92a7f4;
      }
      piVar8 = (int *)*piVar3;
      piVar1 = piVar3;
    }
    goto LAB_0c92a854;
  }
  FUN_0ca3dfe4(0x2ccdee58,0xd4);
LAB_0c92a854:
  FUN_0ca6876c(0x2011aca0);
  FUN_0ca4ef40(4,0,0x2ccdf034,0x2ce0b6f0,0x2ccdeec4,*(undefined4 *)(param_1 + 8));
  return 0;
joined_r0x0c92a7f4:
  piVar2 = piVar4;
  if (piVar2 == (int *)0x0) {
LAB_0c92a808:
    piVar5[3] = 0;
    iVar6 = *piVar8;
    *piVar8 = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      puVar7 = (undefined4 *)piVar1[1];
      *(undefined4 **)(*piVar1 + 4) = puVar7;
      *puVar7 = *piVar1;
      FUN_0ca57f88(piVar8);
    }
    FUN_0ca6876c(0x2011aca0);
    FUN_0ca57f88(piVar5);
    return 0;
  }
  if (piVar5 == piVar2) {
    piVar3[1] = piVar5[1];
    goto LAB_0c92a808;
  }
  piVar4 = (int *)piVar2[1];
  piVar3 = piVar2;
  goto joined_r0x0c92a7f4;
}


