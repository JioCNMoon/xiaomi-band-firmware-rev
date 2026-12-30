// FUN_0c85fc3e @ 0xc85fc3e  (thumb)

undefined4 FUN_0c85fc3e(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != (int *)0x0) {
    uVar1 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 4));
    (**(code **)(*piVar2 + 0x60))
              (uVar1,piVar2,0x2cca3b74,param_3,*(code **)(*piVar2 + 0x60),param_4);
    return 0;
  }
  return 0x16;
}


