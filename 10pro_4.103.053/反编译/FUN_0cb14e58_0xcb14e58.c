// FUN_0cb14e58 @ 0xcb14e58  (thumb)

void FUN_0cb14e58(void)

{
  int iVar1;
  undefined2 *puVar2;
  
  iVar1 = iRam20149298;
  *(undefined4 *)(iRam20149298 + 0x54) = 0;
  *(undefined2 *)(iVar1 + 0x58) = 0;
  puVar2 = (undefined2 *)(iVar1 + 0x2e);
  do {
    puVar2 = puVar2 + 1;
    *puVar2 = 0;
  } while (puVar2 != (undefined2 *)(iVar1 + 0x42));
  *(undefined4 *)(iVar1 + 0x44) = 0;
  *(undefined4 *)(iVar1 + 0x48) = 0;
  *(undefined4 *)(iVar1 + 0x4c) = 0;
  *(undefined4 *)(iVar1 + 0x50) = 0;
  return;
}


