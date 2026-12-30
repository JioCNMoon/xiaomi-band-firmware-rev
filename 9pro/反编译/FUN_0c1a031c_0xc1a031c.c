// FUN_0c1a031c @ 0xc1a031c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c1a031c(int param_1)

{
  if ((*(char *)(param_1 + 0x1e) == '\0') &&
     ((((*(char *)(param_1 + 0x2c) == '\0' || (*(char *)(param_1 + 0x1f) != '\0')) ||
       (*(char *)(param_1 + 0x20) != '\0')) || (*(char *)(param_1 + 0x2d) != '\0')))) {
    FUN_0c06b0e8(6,0x2c6766fa,0x2c676671,*(undefined1 *)(param_1 + 0x2e));
    FUN_0c44d3c8(param_1,5,*(undefined1 *)(param_1 + 0x2e),0,*(undefined1 *)(param_1 + 0x1c),0);
  }
  else {
    FUN_0c06b0e8(6,_show_obj,0x2c676671,*(undefined1 *)(param_1 + 0x2e));
    FUN_0c44d3c8(param_1,3,*(undefined1 *)(param_1 + 0x2e),0,*(undefined1 *)(param_1 + 0x1c),0);
    *(undefined1 *)(param_1 + 0x1e) = 0;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  heartrate_off_body_enable(param_1);
  return;
}


