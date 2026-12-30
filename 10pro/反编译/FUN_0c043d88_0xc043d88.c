// FUN_0c043d88 @ 0xc043d88  (thumb)

/* WARNING: Possible PIC construction at 0x0c043db0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c043db4) */

void FUN_0c043d88(void)

{
  undefined4 *puVar1;
  
  puVar1 = puRam200f9964;
  if (puRam200f9964 == (undefined4 *)0x0) {
    return;
  }
  *puRam200f9964 = 0;
  if ((undefined4 *)puVar1[8] != puRam200f9964 + 8) {
    FUN_0c043d74((undefined4 *)puVar1[8]);
  }
  FUN_0c224b3c();
  return;
}


