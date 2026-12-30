// FUN_0c6d38d8 @ 0xc6d38d8  (thumb)

undefined4 * FUN_0c6d38d8(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c36f054(8);
  FUN_0c695080(puVar1,10);
  uVar2 = FUN_0c36f054(0x10);
  puVar1[1] = uVar2;
  FUN_0c6951d4(*puVar1);
  *(undefined4 *)(puVar1[1] + 8) = 0;
  *(undefined4 *)puVar1[1] = 0x3f4ccccd;
  *(undefined4 *)(puVar1[1] + 4) = 0x3f8ccccd;
  *(undefined4 *)(puVar1[1] + 0xc) = 0x40c00000;
  return puVar1;
}


