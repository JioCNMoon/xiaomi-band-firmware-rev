// FUN_0c61b554 @ 0xc61b554  (thumb)

byte FUN_0c61b554(uint param_1)

{
  byte bVar1;
  
  FUN_0ca4ef40(6,0,0x2cc4c318,0x2cc4bec8,0x2cdc6e50,param_1);
  if ((param_1 & 1) == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = FUN_0c616220(0x2cc4c25c);
    bVar1 = bVar1 ^ 1;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    bVar1 = FUN_0c616220(0x2cc4c270);
    bVar1 = bVar1 ^ 1;
  }
  if ((int)(param_1 << 0x1d) < 0) {
    bVar1 = FUN_0c616220(0x2cc4c284);
    bVar1 = bVar1 ^ 1;
  }
  if ((int)(param_1 << 0x1c) < 0) {
    bVar1 = FUN_0c616220(0x2cc4c290);
    bVar1 = bVar1 ^ 1;
  }
  if ((int)(param_1 << 0x1b) < 0) {
    bVar1 = FUN_0c616220(0x2cc4ab70);
    bVar1 = bVar1 ^ 1;
  }
  if ((int)(param_1 << 0x1a) < 0) {
    bVar1 = FUN_0c616220(0x2cc4ab84);
    bVar1 = bVar1 ^ 1;
  }
  if ((int)(param_1 << 0x19) < 0) {
    bVar1 = FUN_0c616220(0x2cc4c2a0);
    bVar1 = bVar1 ^ 1;
  }
  FUN_0ca4ef40(6,0,0x2cc4c34c,0x2cc4bec8,0x2cdc6e50,bVar1);
  return bVar1;
}


