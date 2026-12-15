// FUN_0c33bd04 @ 0xc33bd04  (thumb)

void FUN_0c33bd04(void)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_0c9ca6fc();
  puVar1 = (undefined4 *)uVar2;
  puVar1[3] = 0;
  puVar1[4] = 0;
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1[5] = 0x3f800000;
  puVar1[6] = 0;
  puVar1[1] = (int)((ulonglong)uVar2 >> 0x20);
  return;
}


