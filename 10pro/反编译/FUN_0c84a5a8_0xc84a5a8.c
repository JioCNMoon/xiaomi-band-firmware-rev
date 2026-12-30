// FUN_0c84a5a8 @ 0xc84a5a8  (thumb)

int FUN_0c84a5a8(undefined1 *param_1,int param_2,undefined1 *param_3,uint param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined1 *puVar3;
  uint unaff_r8;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  if (unaff_r6 < param_4) {
    uVar1 = unaff_r6 * 2;
    if ((unaff_r8 <= unaff_r6 * 2) && (unaff_r8 = uVar1, uVar4 = uVar1, uVar1 == 0))
    goto LAB_0c84a5bc;
  }
  else {
    unaff_r8 = 0x7fffffff;
  }
  uVar1 = FUN_0c689664(unaff_r8);
  param_3 = *(undefined1 **)(unaff_r5 + 0x24);
  param_1 = *(undefined1 **)(unaff_r5 + 0x20);
  param_2 = *(int *)(unaff_r5 + 0x28);
  uVar4 = unaff_r8 + uVar1;
LAB_0c84a5bc:
  puVar6 = (undefined1 *)(uVar1 + unaff_r6);
  if (puVar6 != (undefined1 *)0x0) {
    *(undefined1 *)(uVar1 + unaff_r6) = 0x5f;
  }
  puVar5 = puVar6 + 1;
  puVar2 = param_3;
  puVar3 = puVar6;
  if (param_1 != param_3) {
    do {
      puVar2 = puVar2 + -1;
      puVar3[-1] = *puVar2;
      puVar3 = puVar3 + -1;
    } while (param_1 != puVar2);
    puVar6 = puVar6 + ((int)param_1 - (int)param_3);
  }
  *(undefined1 **)(unaff_r5 + 0x20) = puVar6;
  *(undefined1 **)(unaff_r5 + 0x24) = puVar5;
  *(uint *)(unaff_r5 + 0x28) = uVar4;
  if (param_1 != (undefined1 *)0x0) {
    FUN_0c688864(param_1,param_2 - (int)param_1);
  }
  return unaff_r4 + 1;
}


