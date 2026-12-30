// FUN_0c74be7c @ 0xc74be7c  (thumb)

void FUN_0c74be7c(int param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined *puStack_18;
  undefined4 uStack_14;
  
  FUN_0c74afec(param_1,1,*(int *)(param_1 + 0x10) + 10,0);
  puVar2 = *(uint **)(*piRam2013c118 + 0x20);
  while( true ) {
    if (puVar2 == (uint *)0x0) {
      return;
    }
    uVar1 = *puVar2;
    if ((uVar1 & 0xff00) == 0xb00) break;
    puVar2 = (uint *)puVar2[-2];
  }
  if ((uVar1 & 0xf000000) != 0) {
    return;
  }
  *puVar2 = uVar1 & 0xf0ffffff | 0x1000000;
  puStack_18 = &UNK_0c80bb35;
  uStack_14 = 0x1010000;
  FUN_0c764c40(&puStack_18,puVar2[4]);
  return;
}


