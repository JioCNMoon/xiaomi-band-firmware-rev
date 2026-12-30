// FUN_0c4f9184 @ 0xc4f9184  (thumb)

undefined4 FUN_0c4f9184(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 auStack_1c [3];
  
  auStack_1c[0] = uRam2cd2ba6c;
  auStack_1c[1] = uRam2cd2ba70;
  auStack_1c[2] = uRam2cd2ba74;
  iVar3 = 0;
  puVar2 = auStack_1c;
  do {
    iVar1 = FUN_0c9d9928(*puVar2);
    if (iVar1 != 0) {
      FUN_0c130d20(6,0x2cbbe95c,0x2cb7aa24,0x2cd2b6e8,iVar3);
      if (cRam201170f1 == '\0') {
        FUN_0c4f8f84();
      }
      cRam201170f1 = 1;
      return 1;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar3 != 3);
  cRam201170f1 = 0;
  return 0;
}


