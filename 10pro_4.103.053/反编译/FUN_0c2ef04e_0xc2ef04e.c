// FUN_0c2ef04e @ 0xc2ef04e  (thumb)

undefined4 FUN_0c2ef04e(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  uint unaff_r5;
  undefined4 uVar5;
  uint *unaff_r6;
  undefined4 uVar6;
  undefined4 *unaff_r7;
  undefined4 uVar7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  
  uVar3 = *unaff_r6;
  if (uVar3 == 0) {
    *unaff_r6 = unaff_r5;
    return 0;
  }
  piVar2 = *(int **)(param_1 + 0x68);
  uVar4 = *unaff_r7;
  uVar5 = unaff_r7[1];
  uVar6 = unaff_r7[2];
  uVar7 = unaff_r7[3];
  unaff_r7[4] = unaff_r7[4];
  unaff_r7[3] = unaff_r9;
  unaff_r7[2] = unaff_r8;
  unaff_r7[1] = uVar7;
  *unaff_r7 = uVar6;
  unaff_r7[-1] = uVar5;
  unaff_r7[-2] = uVar4;
  unaff_r7[-3] = uVar3;
  if (param_2 < (uint)piVar2[1]) {
    if ((code *)piVar2[5] == (code *)0x0) {
      uVar1 = piVar2[1] - param_2;
      if (uVar3 <= uVar1) {
        uVar1 = uVar3;
      }
      func_0x0c595e30(param_3,*piVar2 + param_2,uVar1);
    }
    else {
      uVar1 = (*(code *)piVar2[5])();
    }
    piVar2[2] = param_2 + uVar1;
    if (uVar3 <= uVar1) {
      return 0;
    }
  }
  return 0x55;
}


