// FUN_0c14c140 @ 0xc14c140  (thumb)

void FUN_0c14c140(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int *param_5,
                 int param_6)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  if (((param_4 == -1) &&
      (uVar2 = FUN_0c14b124(*(undefined2 *)(param_3 + 6),0xffffffff),
      uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20), (int)uVar2 != 0)) &&
     ((int)((uint)*(byte *)(*(int *)(param_3 + 0x28) + 0x19) << 0x1c) < 0)) {
    if (*(int *)(param_3 + 0x30) != 0) {
      FUN_0c14c0d0(param_1,uVar1,*(int *)(param_3 + 0x30),uVar1);
    }
    if (param_6 == -1) {
      *param_5 = *param_5 + 1;
    }
    else {
      param_5 = (int *)0x0;
    }
    *(int **)(param_3 + 0x30) = param_5;
  }
  return;
}


