// FUN_0c2f780c @ 0xc2f780c  (thumb)

undefined4 FUN_0c2f780c(int param_1,code *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (*(short *)(param_1 + 0x3c) == 0) {
    uVar1 = 0;
  }
  else {
    FUN_0c2f7764();
    if (*(short *)(param_1 + 0x3c) != 0) {
      iVar2 = *(int *)(param_1 + 0x30);
      iVar3 = *(byte *)(iVar2 + 5) + 0xc;
      if (((*(byte *)(iVar2 + iVar3) & 0x70) == 0x40) &&
         (*(int *)(iVar2 + iVar3 + 0x10) == *(int *)(param_1 + 0x24))) {
        do {
          *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
          *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
          if ((*(byte *)(*(int *)(param_1 + 0x30) + (uint)*(byte *)(*(int *)(param_1 + 0x30) + 5) +
                        0xc) & 0x70) == 0x40) {
            *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
            FUN_0c46a930(param_1);
          }
          else {
            *(undefined2 *)(param_1 + 0x3c) = 0;
            *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
          }
          *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
        } while (*(short *)(param_1 + 0x3c) != 0);
        return 1;
      }
    }
    uVar1 = (*param_2)(param_1);
  }
  return uVar1;
}


