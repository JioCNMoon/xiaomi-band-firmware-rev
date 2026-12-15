// FUN_0cb0d064 @ 0xcb0d064  (thumb)

undefined4 * FUN_0cb0d064(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FindHandle(8);
  FUN_0cacc5a4(puVar1,10);
  uVar2 = FindHandle(0x10);
  puVar1[1] = uVar2;
  FUN_0cacc6f8(*puVar1);
  *(undefined4 *)(puVar1[1] + 8) = 0;
  *(undefined4 *)puVar1[1] = 0x3f4ccccd;
  *(undefined4 *)(puVar1[1] + 4) = 0x3f8ccccd;
  *(undefined4 *)(puVar1[1] + 0xc) = 0x40c00000;
  return puVar1;
}


