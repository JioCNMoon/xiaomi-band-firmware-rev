// FUN_0c5c04a4 @ 0xc5c04a4  (thumb)

void FUN_0c5c04a4(undefined4 param_1,int param_2,undefined2 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_4;
  
  if (*(int *)(param_2 + 0x28) != 0) {
    *(undefined4 *)(param_2 + 0x40) = param_1;
    *(undefined2 *)(param_2 + 0x38) = param_3;
    *(undefined2 *)(*(int *)(param_2 + 0x28) + 0x1d8) = param_3;
    *(undefined2 *)(*(int *)(param_2 + 0x28) + 0x1da) = *(undefined2 *)(param_2 + 0x3a);
    *(undefined4 *)(*(int *)(param_2 + 0x28) + 0x1e0) = *(undefined4 *)(param_2 + 0x40);
    uVar1 = uRam2cdbc288;
    *(undefined2 *)(*(int *)(param_2 + 0x28) + 0x1dc) = *(undefined2 *)(param_2 + 0x3c);
    FUN_0c287554(*(undefined4 *)(*(int *)(param_2 + 0x28) + 0xf4),*(int *)(param_2 + 0x28) + 0x1d0,
                 uVar1);
    uStack_20 = FUN_0ca9d35c(*(undefined4 *)(*(int *)(param_2 + 0x28) + 0x1e0));
    FUN_0ca4ef40(6,0,0x2cc39924,0x2cc397c8);
    return;
  }
  uStack_4 = 0x2cc397c8;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc398e8,&puStack_24);
  }
  return;
}


