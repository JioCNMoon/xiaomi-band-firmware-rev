// FUN_0c236fb0 @ 0xc236fb0  (thumb)

uint FUN_0c236fb0(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  byte bVar1;
  uint uVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  bVar1 = *(byte *)(param_1 + 0x14);
  if (((bVar1 & 1) == 0) && ((param_3 == 4 || (param_3 == 5)))) {
    FUN_0c236ee0(&uStack_20,*(undefined4 *)(param_1 + 8),param_2,param_3);
    *param_5 = uStack_20;
    param_5[1] = uStack_1c;
    param_5[2] = uStack_18;
    param_5[3] = uStack_14;
    return bVar1 & 1;
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x38))();
    return uVar2;
  }
  return 0x30;
}


