// FUN_0c350380 @ 0xc350380  (thumb)

void FUN_0c350380(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 *in_r12;
  undefined4 *puVar2;
  undefined4 *in_lr;
  
  uVar1 = param_3 & 0xfffffffc;
  do {
    puVar2 = in_r12;
    *in_lr = *puVar2;
    in_r12 = puVar2 + 1;
    in_lr = in_lr + 1;
  } while (puVar2 + 1 != (undefined4 *)(param_2 + uVar1));
  if (((param_3 != uVar1) &&
      (*(undefined1 *)(param_1 + (param_3 >> 2) * 4) = *(undefined1 *)(param_2 + (param_3 >> 2) * 4)
      , param_3 - uVar1 != 1)) &&
     (*(undefined1 *)(param_1 + uVar1 + 1) = *(undefined1 *)((int)puVar2 + 5), param_3 - uVar1 != 2)
     ) {
    *(undefined1 *)(param_1 + uVar1 + 2) = *(undefined1 *)((int)puVar2 + 6);
    return;
  }
  return;
}


