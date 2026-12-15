// FUN_0cb169d4 @ 0xcb169d4  (thumb)

/* WARNING: Possible PIC construction at 0x0cb16a04: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0cb15c0c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0cb16a08) */
/* WARNING: Removing unreachable block (ram,0x0cb15be8) */
/* WARNING: Removing unreachable block (ram,0x0cb15c06) */
/* WARNING: Removing unreachable block (ram,0x0cb15bf8) */
/* WARNING: Removing unreachable block (ram,0x0cb15c10) */
/* WARNING: Removing unreachable block (ram,0x0cb158cc) */
/* WARNING: Removing unreachable block (ram,0x0c56164e) */
/* WARNING: Removing unreachable block (ram,0x0c561648) */
/* WARNING: Removing unreachable block (ram,0x0c56169a) */

void FUN_0cb169d4(void)

{
  undefined4 in_r3;
  
  FUN_0c561638(2,0x2ce1b39a,0x2ce1b3b9,0x200ef5cc,in_r3);
  iRam201492e0 = FUN_0ca57fd4(0x32c);
  if (iRam201492e0 == 0) {
    FUN_0ca46ac0(0x20104230,0x100,0x2ce1b3c7);
    FUN_0ca4ef40(6,0,0x2cc2fe38,0x2cc2fe30,0x2ce1b39a,0x20104230);
    return;
  }
  (*(code *)0x2767f5)(iRam201492e0,0,0x32c);
  return;
}


