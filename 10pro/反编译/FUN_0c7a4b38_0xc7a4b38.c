// FUN_0c7a4b38 @ 0xc7a4b38  (thumb)

undefined4
FUN_0c7a4b38(int param_1,int param_2,undefined4 *param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 auStack_2c [2];
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0xc);
    puVar2 = *(undefined4 **)(param_2 + 4);
    if (param_2 + 8 != iVar1) {
      do {
        auStack_2c[0] = *param_3;
        FUN_0c7b0b48(param_1 + -0x24,*puVar2,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc)
                     ,auStack_2c,param_4,param_5);
        iVar1 = *(int *)(iVar1 + 4);
      } while (iVar1 != param_2 + 8);
    }
    return 1;
  }
  return 0;
}


