// FUN_0c321474 @ 0xc321474  (thumb)

void FUN_0c321474(int param_1)

{
  uint *puVar1;
  
  FUN_0c31b45c(param_1,1,*(int *)(param_1 + 0x10) + 10,0);
  puVar1 = *(uint **)(*piRam200d4eac + 0x20);
  while( true ) {
    if (puVar1 == (uint *)0x0) {
      return;
    }
    if ((*puVar1 & 0xff00) == 0xb00) break;
    puVar1 = (uint *)puVar1[-2];
  }
  if ((*puVar1 & 0xf000000) != 0) {
    return;
  }
  FUN_0c3213e4(1);
  return;
}


