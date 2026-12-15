// FUN_0c4bf77c @ 0xc4bf77c  (thumb)

undefined4 FUN_0c4bf77c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    return 0x16;
  }
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != (int *)0x0) {
    uVar1 = FUN_0ca9d35c(*(undefined4 *)(param_2 + 4));
    (**(code **)(*piVar2 + 0x60))
              (uVar1,piVar2,0x2cc23d44,param_3,*(code **)(*piVar2 + 0x60),param_4);
    return 0;
  }
  return 0x16;
}


