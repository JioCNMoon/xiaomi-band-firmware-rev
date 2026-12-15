// FUN_0cb01c54 @ 0xcb01c54  (thumb)

/* WARNING: Possible PIC construction at 0x0cb01c7e: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0cb01c98: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0cb01c82) */
/* WARNING: Removing unreachable block (ram,0x0cb01c9c) */

void FUN_0cb01c54(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  
  iVar1 = iRam201406f8;
  puVar2 = (undefined4 *)(iRam201406f8 + 0xfbc);
  *(undefined2 *)(iRam201406f8 + 0xf9a) = 0;
  *puVar2 = 0;
  *(undefined2 *)(iVar1 + 0xf9c) = 0;
  *(undefined4 *)(iVar1 + 0xfc0) = 0;
  *(undefined1 *)(iVar1 + 0xfc4) = 0;
  (*(code *)0x2767f5)(iVar1 + 4,0,0x240,0,in_r3);
  return;
}


