// FUN_0c284530 @ 0xc284530  (thumb)

undefined4 FUN_0c284530(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0ca47014();
      *(undefined4 *)(param_1 + 4) = 0;
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      FUN_0ca4ef40(7,0,0x2cbe63bc,0x1f1,param_1);
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_0c291d18();
      }
      iVar2 = *(int *)(param_1 + 0x38);
      if (iVar2 != 0) {
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + -1;
        FUN_0c2b49b0(*(undefined4 *)(*(int *)(param_1 + 0x38) + 0x10),
                     *(undefined4 *)(param_1 + 0x18));
      }
    }
    else {
      FUN_0ca4ef40(7,0,0x2cbe638c,0x1ee,param_1);
      puVar1 = *(undefined4 **)(param_1 + 0x24);
      *(undefined4 **)(*(int *)(param_1 + 0x20) + 4) = puVar1;
      *puVar1 = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    FUN_0c283e50(param_1);
    return 0;
  }
  return 0xffffffea;
}


