// FUN_0c71163c @ 0xc71163c  (thumb)

/* WARNING: Possible PIC construction at 0x0c711698: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c71169c) */

void FUN_0c71163c(int param_1)

{
  FUN_0c70f158(*(undefined4 *)(param_1 + 0x48),param_1);
  if (*(char *)(param_1 + 0xb8) != '\0') {
    *(undefined1 *)(param_1 + 0xb8) = 0;
    if (*(int *)(param_1 + 0xb0) != 0) {
      FUN_0c8f7404();
      *(undefined4 *)(param_1 + 0xb0) = 0;
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_0c8f7404();
      *(undefined4 *)(param_1 + 0xb4) = 0;
    }
    FUN_0c54c618(0x2cc76364,0);
    FUN_0c8f7474(0x2201,3,1);
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_0c8a6348();
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  (*(code *)0x1c0654a9)(param_1 + 0x50);
  return;
}


