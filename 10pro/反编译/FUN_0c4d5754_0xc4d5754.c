// FUN_0c4d5754 @ 0xc4d5754  (thumb)

void FUN_0c4d5754(undefined2 *param_1,undefined2 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r5;
  undefined4 *puVar5;
  undefined4 *in_lr;
  undefined4 *puVar6;
  
  *(undefined4 **)((int)param_1 + 0xb) = in_lr;
  *(undefined1 *)(param_1 + 1) = param_4;
  *(undefined1 *)((int)param_1 + 3) = param_4;
  *param_1 = param_2;
  *(undefined1 *)((int)param_1 + 7) = param_3;
  puVar5 = unaff_r5 + 0xc;
  do {
    uVar1 = *unaff_r5;
    uVar2 = unaff_r5[1];
    uVar3 = unaff_r5[2];
    uVar4 = unaff_r5[3];
    puVar6 = unaff_r5 + 4;
    unaff_r5 = unaff_r5 + 4;
    *in_lr = uVar1;
    in_lr[1] = uVar2;
    in_lr[2] = uVar3;
    in_lr[3] = uVar4;
    in_lr = in_lr + 4;
  } while (puVar6 != puVar5);
  return;
}


