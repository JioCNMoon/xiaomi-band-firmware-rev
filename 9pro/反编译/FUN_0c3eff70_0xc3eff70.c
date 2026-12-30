// FUN_0c3eff70 @ 0xc3eff70  (thumb)

void FUN_0c3eff70(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c4916d8(0x1c);
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 5) = 0;
  puVar1[6] = 0;
  *(undefined1 *)((int)puVar1 + 9) = 0;
  *(undefined2 *)((int)puVar1 + 10) = 0;
  *(undefined2 *)(puVar1 + 3) = 0;
  puVar1[4] = 0x3f800000;
  puVar1[1] = &UNK_0c47433d;
  iRam200d5edc = iRam200d5edc + 1;
  return;
}


