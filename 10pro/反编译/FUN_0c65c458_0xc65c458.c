// FUN_0c65c458 @ 0xc65c458  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c65c4e2) */
/* WARNING: Removing unreachable block (ram,0x0c65c54e) */
/* WARNING: Removing unreachable block (ram,0x0c65c4e6) */
/* WARNING: Removing unreachable block (ram,0x0c65c4ea) */
/* WARNING: Removing unreachable block (ram,0x0c65c53e) */
/* WARNING: Removing unreachable block (ram,0x0c65c4f0) */
/* WARNING: Removing unreachable block (ram,0x0c65c510) */
/* WARNING: Removing unreachable block (ram,0x0c65c512) */
/* WARNING: Removing unreachable block (ram,0x0c65c518) */
/* WARNING: Removing unreachable block (ram,0x0c65c51a) */
/* WARNING: Removing unreachable block (ram,0x0c65c51e) */
/* WARNING: Removing unreachable block (ram,0x0c65c526) */
/* WARNING: Removing unreachable block (ram,0x0c65c52c) */

void FUN_0c65c458(undefined4 param_1,undefined1 *param_2)

{
  if (sRam201278bc == 0xff) {
    FUN_0c660cf0(uRam201278d0);
    return;
  }
  if (sRam201278bc != 0x12) {
    return;
  }
  sRam201278bc = 0xff;
  if (param_2 == (undefined1 *)0x0) {
    uRam20127958 = 0;
  }
  else {
    uRam20127958 = *param_2;
  }
  FUN_0c660cf0(uRam201278d0);
  return;
}


