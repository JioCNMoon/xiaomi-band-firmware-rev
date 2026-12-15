// FUN_0c96f78c @ 0xc96f78c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c970e04) */
/* WARNING: Removing unreachable block (ram,0x0c970e10) */
/* WARNING: Removing unreachable block (ram,0x0c970e24) */
/* WARNING: Removing unreachable block (ram,0x0c970e1c) */

undefined4 FUN_0c96f78c(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x2011c130;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
  } while (puVar1 != (undefined4 *)0x2011c138);
  return 0x2011c130;
}


