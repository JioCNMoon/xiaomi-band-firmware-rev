// FUN_0c9b9f2c @ 0xc9b9f2c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9b9f6e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c9b9f2c(void)

{
  int iVar1;
  int unaff_r7;
  
  binary_parse_get_animation(unaff_r7 + 0x228);
  FUN_0c130d20(6,0x2ccaf6f0,0x2cb8991c,0x2cdbc6bc);
  if (*(int *)(*(int *)(unaff_r7 + 0x20) + 4) != 0) {
    FUN_0c9b77fc();
  }
  if (**(int **)(unaff_r7 + 0x20) != 0) {
    FUN_0c9b77fc();
  }
  aod_alarm_cb(*(undefined4 *)(unaff_r7 + 0x20));
  if ((*(int *)(unaff_r7 + 0x18) != 0) &&
     (FUN_0c9b8160(*(undefined4 *)(unaff_r7 + 0x18),*(undefined4 *)(unaff_r7 + 0x1c),
                   *(undefined4 *)(unaff_r7 + 0x14)),
     (int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x24) + 0x94) << 0x1b) < 0)) {
    func_0x0ca00be0();
    iVar1 = FUN_0c9b7184(*(undefined4 *)(unaff_r7 + 0x24),*(undefined4 *)(unaff_r7 + 0x14));
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2ccaf75c,0x2cb8991c,0x2cdbc6f4);
      FUN_0c9b77fc(*(undefined4 *)(unaff_r7 + 0x10));
      FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
      return 0xffffffff;
    }
  }
  FUN_0c9b77fc(*(undefined4 *)(unaff_r7 + 0x10));
  FUN_0c9d5274(*(undefined4 *)(unaff_r7 + 0x18));
  return 0;
}


