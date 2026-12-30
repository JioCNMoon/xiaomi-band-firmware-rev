// FUN_0c70a760 @ 0xc70a760  (thumb)

undefined4 FUN_0c70a760(undefined4 param_1)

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
  uVar1 = 0xb16adaa4;
  while( true ) {
    while( true ) {
      while (uVar1 == 0xb82ac377) {
        *(undefined4 *)(puVar3 + -8) = param_1;
        (*pcRam200e1664)(param_1);
        puVar3 = puVar3 + -8;
        uVar1 = 0xecf9a9e7;
      }
      if (uVar1 < 0xb82ac378) break;
      if (uVar1 == 0xecf9a9e7) {
        *(undefined4 *)(puVar3 + -8) = param_1;
        uVar2 = (*pcRam200e1664)(param_1);
        puVar3 = puVar3 + -8;
        uVar1 = 0x4c45d0ce;
      }
    }
    if (uVar1 == 0x4c45d0ce) break;
    if ((uVar1 == 0xb16adaa4) && (uVar1 = 0xecf9a9e7, ((bStack_21 | bStack_22) & 1) == 0)) {
      uVar1 = 0xb82ac377;
    }
  }
  return uVar2;
}


