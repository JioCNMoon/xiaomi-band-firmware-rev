/* hr_exp @ 0xc36343c */

undefined4 hr_exp(undefined4 param_1,int param_2,undefined1 param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *unaff_r4;
  int *piVar6;
  int *unaff_r8;
  bool bVar7;
  
  *(undefined1 *)(param_4 + 3) = param_3;
  *(undefined1 *)(param_2 + 0xc) = 1;
  *(undefined1 *)(*param_4 + 0xc) = 1;
  piVar5 = (int *)param_4[2];
  iVar4 = *piVar5;
  iVar2 = *(int *)(iVar4 + 4);
  *piVar5 = iVar2;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 8) = piVar5;
  }
  piVar3 = (int *)piVar5[2];
  *(int **)(iVar4 + 8) = piVar3;
  piVar6 = (int *)*piVar3;
  if (piVar5 == piVar6) {
    *piVar3 = iVar4;
  }
  if (piVar5 != piVar6) {
    piVar3[1] = iVar4;
  }
  *(int **)(iVar4 + 4) = piVar5;
  piVar5[2] = iVar4;
  func_0x0c6888b8(param_1,0x1c);
  piVar5 = (int *)unaff_r4[0x2c];
  if (unaff_r8 != piVar5) {
    uVar1 = 0xffffffff;
    do {
      if ((uint)piVar5[6] <= uVar1) {
        uVar1 = piVar5[6];
      }
      piVar3 = (int *)piVar5[1];
      if ((int *)piVar5[1] == (int *)0x0) {
        do {
          piVar3 = (int *)piVar5[2];
          bVar7 = piVar5 == (int *)*piVar3;
          piVar5 = piVar3;
          if (bVar7) break;
          piVar5 = (int *)piVar3[2];
        } while (piVar3 != (int *)*piVar5);
      }
      else {
        do {
          piVar6 = (int *)*piVar3;
          piVar5 = piVar3;
          piVar3 = piVar6;
        } while (piVar6 != (int *)0x0);
      }
    } while (piVar5 != unaff_r8);
    if ((uVar1 != 0xffffffff) && ((uint)unaff_r4[4] < uVar1)) {
      unaff_r4[4] = uVar1;
      func_0x0c2298c0(*unaff_r4);
      return 1;
    }
  }
  return 1;
}

