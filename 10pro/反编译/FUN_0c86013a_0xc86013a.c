// FUN_0c86013a @ 0xc86013a  (thumb)

undefined4 FUN_0c86013a(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 4);
  if (piVar2 != (int *)0x0) {
    uVar1 = FUN_0c67ddfc(*(undefined4 *)(param_2 + 4));
    (**(code **)(*piVar2 + 0x60))
              (uVar1,piVar2,0x2cc86ea8,param_3,*(code **)(*piVar2 + 0x60),param_4);
    return 0;
  }
  return 0x16;
}


