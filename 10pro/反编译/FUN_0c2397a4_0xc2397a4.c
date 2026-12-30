// FUN_0c2397a4 @ 0xc2397a4  (thumb)

undefined4
FUN_0c2397a4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x18) + (param_2 + 0x50) * 4);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      FUN_0c23f74c(param_1,0x2cb41224);
      *param_5 = 2;
      return 0xffffffff;
    }
    if ((*(byte *)(piVar1 + 5) & 1) != 0) break;
    piVar1 = (int *)piVar1[1];
  }
  uVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,param_1,param_3,param_4,param_5);
  return uVar2;
}


