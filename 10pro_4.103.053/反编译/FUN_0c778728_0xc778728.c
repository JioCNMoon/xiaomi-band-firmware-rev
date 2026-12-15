// FUN_0c778728 @ 0xc778728  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c924c4a) */
/* WARNING: Removing unreachable block (ram,0x0c924cc6) */
/* WARNING: Removing unreachable block (ram,0x0c924cd0) */
/* WARNING: Removing unreachable block (ram,0x0c924cda) */
/* WARNING: Removing unreachable block (ram,0x0c924ce2) */
/* WARNING: Removing unreachable block (ram,0x0c924cd6) */
/* WARNING: Removing unreachable block (ram,0x0c924c5a) */
/* WARNING: Removing unreachable block (ram,0x0c924c62) */
/* WARNING: Removing unreachable block (ram,0x0c924c78) */
/* WARNING: Removing unreachable block (ram,0x0c924c7e) */

uint FUN_0c778728(ushort param_1)

{
  ushort *puVar1;
  
  puVar1 = *(ushort **)(((uint)param_1 * 0x5dfbbbaa >> 0x18) * 4 + 0x2ce09840);
  if (((puVar1 != (ushort *)0x0) && ((uint)*puVar1 == (uint)param_1)) &&
     ((*(uint *)(puVar1 + 2) & 1) != 0)) {
    return (*(uint *)(puVar1 + 2) & 0xffffff) >> 0x14 & 1;
  }
  return 0;
}


