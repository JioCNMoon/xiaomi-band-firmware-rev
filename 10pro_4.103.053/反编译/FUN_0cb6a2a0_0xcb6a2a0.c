// FUN_0cb6a2a0 @ 0xcb6a2a0  (thumb)

void FUN_0cb6a2a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0cb5fbc8(*piRam2014f51c + 8,param_1,param_3,piRam2014f51c,param_4);
  if ((iVar1 != 0) && (*(char *)(param_1 + 0x6a) != -1)) {
    *(char *)(param_1 + 0x6a) = *(char *)(param_1 + 0x6a) + '\x01';
  }
  return;
}


