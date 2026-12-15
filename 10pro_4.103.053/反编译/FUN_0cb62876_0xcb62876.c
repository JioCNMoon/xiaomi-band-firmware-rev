// FUN_0cb62876 @ 0xcb62876  (thumb)

void FUN_0cb62876(int param_1,int param_2,undefined4 param_3)

{
  uint in_r12;
  
  while( true ) {
    if (*(int *)(param_1 + 0x60) == param_2) {
      return;
    }
    if (*(ushort *)(param_2 + 0x14) == in_r12) break;
    param_2 = *(int *)(param_2 + -8);
    if (param_2 == 0) {
      return;
    }
  }
  FUN_0cb62414(param_1,param_2,0,0,param_3,0x70);
  return;
}


