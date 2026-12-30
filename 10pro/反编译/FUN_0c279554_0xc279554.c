// FUN_0c279554 @ 0xc279554  (thumb)

undefined4 FUN_0c279554(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c2611c0(0x2cb4bf20);
  if (iVar1 != 0) {
    return 3;
  }
  iVar1 = FUN_0c2611c0(0x2cb4bf2c,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0c2611c0(0x2cb4bf34,param_2);
    if (iVar1 == 0) {
      FUN_0c2747fc(*(undefined4 *)(param_1 + 0x2c0),0x2cb4bf40,param_2);
    }
    return 1;
  }
  return 2;
}


