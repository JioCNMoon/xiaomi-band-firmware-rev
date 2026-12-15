// FUN_0cb4bed0 @ 0xcb4bed0  (thumb)

undefined4 FUN_0cb4bed0(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 auStack_30 [2];
  undefined1 auStack_28 [6];
  byte bStack_22;
  byte bStack_21;
  
  bStack_21 = 1;
  bStack_22 = 1;
  uVar2 = 0;
  puVar3 = auStack_28;
  uVar1 = 0x7f123d7c;
  while( true ) {
    while( true ) {
      while (uVar1 == 0x7f123d7c) {
        uVar1 = 0xa9e9bda3;
        if (((bStack_21 | bStack_22) & 1) != 0) {
          uVar1 = 0x7cd8db81;
        }
      }
      if (uVar1 < 0x7f123d7d) break;
      if (uVar1 == 0xa9e9bda3) {
        *(undefined4 *)(puVar3 + -8) = param_1;
        FUN_0cb4bc3c(param_1);
        uVar1 = 0x7cd8db81;
        puVar3 = puVar3 + -8;
      }
    }
    if (uVar1 == 0x42385b03) break;
    if (uVar1 == 0x7cd8db81) {
      *(undefined4 *)(puVar3 + -8) = param_1;
      uVar2 = FUN_0cb4bc3c(param_1);
      puVar3 = puVar3 + -8;
      uVar1 = 0x42385b03;
    }
  }
  return uVar2;
}


