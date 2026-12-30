// hIF @ 0xc15f4d8  (thumb)

int hIF(int param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = *(byte *)(param_1 + 0x2ccd3b51);
  uVar2 = FUN_0c15f47c(param_2);
  if (uVar2 != 0) {
    uVar2 = (uint)(param_1 == 1);
  }
  return uVar2 + bVar1;
}


