// FUN_0c63fb54 @ 0xc63fb54  (thumb)

/* WARNING: Possible PIC construction at 0x0c63fbfe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63fc12: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63fc4a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63fb76: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63fb8a: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63fbcc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c63fbe0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c63fbd0) */
/* WARNING: Removing unreachable block (ram,0x0c63fb8e) */
/* WARNING: Removing unreachable block (ram,0x0c63fb9e) */
/* WARNING: Removing unreachable block (ram,0x0c63fc84) */
/* WARNING: Removing unreachable block (ram,0x0c63fca2) */
/* WARNING: Removing unreachable block (ram,0x0c63fcaa) */
/* WARNING: Removing unreachable block (ram,0x0c63fba8) */
/* WARNING: Removing unreachable block (ram,0x0c63fbaa) */
/* WARNING: Removing unreachable block (ram,0x0c87552c) */
/* WARNING: Removing unreachable block (ram,0x0c5964d0) */
/* WARNING: Removing unreachable block (ram,0x0c63fb7a) */
/* WARNING: Removing unreachable block (ram,0x0c63fc4e) */
/* WARNING: Removing unreachable block (ram,0x0c63fc6c) */
/* WARNING: Removing unreachable block (ram,0x0c63fc74) */
/* WARNING: Removing unreachable block (ram,0x0c63fc16) */
/* WARNING: Removing unreachable block (ram,0x0c63fc3e) */
/* WARNING: Removing unreachable block (ram,0x0c63fc46) */
/* WARNING: Removing unreachable block (ram,0x0c63fc02) */
/* WARNING: Removing unreachable block (ram,0x0c63fbe4) */

void FUN_0c63fb54(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 1) {
    (*(code *)0x1c029345)(*(undefined4 *)(iRam201067c0 + 0x10),1);
    return;
  }
  if (param_1 == 2) {
    uVar1 = *(undefined4 *)(iRam201067c0 + 0x10);
  }
  else {
    if (param_1 != 0) {
      return;
    }
    uVar1 = *(undefined4 *)(iRam201067c0 + 0x10);
  }
  (*(code *)0x1c029299)(uVar1,1);
  return;
}


