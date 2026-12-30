// FUN_0c241fc4 @ 0xc241fc4  (thumb)

void FUN_0c241fc4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 8);
  if (cVar1 == 'A') {
    FUN_0c06b0e8(6,0x2c6a9937,0x2c6a98b9,0x2c6ab754,param_4);
    uRam200cc11c = *(undefined4 *)(param_1 + 4);
    FUN_0c2415e0();
  }
  else if ((cVar1 == 'L') || (cVar1 == 'F')) {
    FUN_0c241f74(param_1);
  }
  return;
}


