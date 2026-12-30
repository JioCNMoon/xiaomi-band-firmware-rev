// FUN_0c5c3ff0 @ 0xc5c3ff0  (thumb)

void FUN_0c5c3ff0(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  
  FUN_0c9d9a94(0x3c0000);
  bVar1 = *(char *)(param_3 + 0x48) + 1;
  *(byte *)(param_3 + 0x48) = bVar1;
  if (3 < bVar1) {
    FUN_0c5c0894(param_3);
    return;
  }
  if (bVar1 != 2) {
    return;
  }
  uVar2 = *(uint *)(param_3 + 0x40);
  *(uint *)(param_3 + 0x40) = uVar2 + 600;
  *(uint *)(param_3 + 0x44) = *(int *)(param_3 + 0x44) + (uint)(0xfffffda7 < uVar2);
  FUN_0c5be8b4(param_3);
  FUN_0c5c3de4();
  return;
}


