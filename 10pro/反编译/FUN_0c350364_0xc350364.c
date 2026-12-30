// FUN_0c350364 @ 0xc350364  (thumb)

void FUN_0c350364(undefined1 *param_1,int param_2,uint param_3,int param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined4 *in_r12;
  undefined4 *puVar5;
  undefined4 *in_lr;
  
  if ((uint)((int)param_1 - param_4) < 3) {
    puVar1 = (undefined1 *)(param_2 + -1);
    puVar2 = param_1;
    do {
      puVar1 = puVar1 + 1;
      puVar3 = puVar2 + 1;
      *puVar2 = *puVar1;
      puVar2 = puVar3;
    } while (param_1 + param_3 != puVar3);
  }
  else {
    uVar4 = param_3 & 0xfffffffc;
    do {
      puVar5 = in_r12;
      *in_lr = *puVar5;
      in_r12 = puVar5 + 1;
      in_lr = in_lr + 1;
    } while (puVar5 + 1 != (undefined4 *)(param_2 + uVar4));
    if (((param_3 != uVar4) &&
        (param_1[(param_3 >> 2) * 4] = *(undefined1 *)(param_2 + (param_3 >> 2) * 4),
        param_3 - uVar4 != 1)) &&
       (param_1[uVar4 + 1] = *(undefined1 *)((int)puVar5 + 5), param_3 - uVar4 != 2)) {
      param_1[uVar4 + 2] = *(undefined1 *)((int)puVar5 + 6);
      return;
    }
  }
  return;
}


