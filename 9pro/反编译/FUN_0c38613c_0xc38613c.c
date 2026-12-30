// FUN_0c38613c @ 0xc38613c  (thumb)

undefined4 FUN_0c38613c(int *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0xf];
  while( true ) {
    if (piVar1 == param_1 + 0xe) {
      return 4;
    }
    if (piVar1[2] == param_2) break;
    piVar1 = (int *)piVar1[1];
  }
  (**(code **)(*param_1 + 0x144))(param_1,param_2);
  FUN_0c35b9ac(param_1 + 0xe,piVar1);
  (**(code **)(*param_1 + 0x140))(param_1,param_2);
  *(undefined4 *)(param_2 + 0x34) = 0;
  return 0;
}


