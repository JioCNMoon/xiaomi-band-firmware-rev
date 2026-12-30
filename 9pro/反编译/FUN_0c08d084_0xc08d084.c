// FUN_0c08d084 @ 0xc08d084  (thumb)

int FUN_0c08d084(int param_1,undefined4 param_2)

{
  int iVar1;
  
  while( true ) {
    iVar1 = FUN_0c08d040(param_1,param_2);
    if (iVar1 != -0xe) {
      return iVar1;
    }
    if (*(code **)(param_1 + 0x158) == (code *)0x0) break;
    iVar1 = (**(code **)(param_1 + 0x158))(*(undefined4 *)(param_1 + 0x15c));
    if (iVar1 == 0) {
      return -0xe;
    }
  }
  return -0xe;
}


