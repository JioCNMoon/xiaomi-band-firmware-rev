// FUN_0c382c20 @ 0xc382c20  (thumb)

undefined4 FUN_0c382c20(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0xf];
  while( true ) {
    if (piVar1 == param_1 + 0xe) {
      return 4;
    }
    if ((int *)piVar1[2] == param_2) break;
    piVar1 = (int *)piVar1[1];
  }
  (**(code **)(*param_1 + 0x18))(param_1,param_2);
  (**(code **)(*param_2 + 0x20))(param_2,param_3);
  return 0;
}


