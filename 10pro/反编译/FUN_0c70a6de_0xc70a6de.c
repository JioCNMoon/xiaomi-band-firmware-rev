// FUN_0c70a6de @ 0xc70a6de  (thumb)

void FUN_0c70a6de(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 auStack_28 [2];
  undefined1 auStack_20 [6];
  byte bStack_1a;
  byte bStack_19;
  
  bStack_19 = param_4;
  bStack_1a = param_4;
  puVar2 = auStack_20;
  uVar1 = 0xdbe1288e;
  while (uVar1 != 0xd2bf2fc6) {
    if (uVar1 < 0xd2bf2fc7) {
      if (uVar1 == 0x7da4742b) {
        *(undefined4 *)(puVar2 + -8) = param_1;
        (*pcRam200e1668)(param_1);
        uVar1 = 0x91372f02;
        puVar2 = puVar2 + -8;
      }
      else if (uVar1 == 0x91372f02) {
        *(undefined4 *)(puVar2 + -8) = param_1;
        (*pcRam200e1668)(param_1);
        puVar2 = puVar2 + -8;
        uVar1 = 0xd2bf2fc6;
      }
    }
    else if ((uVar1 == 0xdbe1288e) &&
            (uVar1 = 0x7da4742b, ((bStack_19 ^ bStack_1a | bStack_19 & bStack_1a) & 1) != 0)) {
      uVar1 = 0x91372f02;
    }
  }
  return;
}


