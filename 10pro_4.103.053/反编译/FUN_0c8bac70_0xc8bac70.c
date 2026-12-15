// FUN_0c8bac70 @ 0xc8bac70  (thumb)

undefined4 FUN_0c8bac70(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc8e6c,0x2cc66bd0,0x2cdfca4c);
  }
  else {
    iVar1 = FUN_0c8ba400(*(undefined1 *)(param_1 + 0x21));
    if (iVar1 == 0) {
      for (piVar2 = *(int **)(param_1 + 0x2c); piVar2 != (int *)(param_1 + 0x2c);
          piVar2 = (int *)*piVar2) {
        FUN_0c8b9c40(piVar2,param_2);
      }
      return 0;
    }
  }
  return 0xffffffff;
}


