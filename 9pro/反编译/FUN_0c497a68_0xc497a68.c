// FUN_0c497a68 @ 0xc497a68  (thumb)

int FUN_0c497a68(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *(byte *)(param_1 + 0x2c7a120c);
  uVar2 = FUN_0c497a0c(param_2);
  if (uVar2 != 0) {
    uVar2 = (uint)(param_1 == 1);
  }
  return uVar2 + bVar1;
}


