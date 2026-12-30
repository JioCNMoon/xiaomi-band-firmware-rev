// FUN_0c3bac6c @ 0xc3bac6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bac6c(void)

{
  byte in_r3;
  int unaff_r4;
  
  FUN_0c130d20(6,0x2cb7a660,0x2cb7a3e0,in_r3);
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  *(byte *)(unaff_r4 + 0x2e) = in_r3;
  if (in_r3 < *(byte *)(unaff_r4 + 0x20)) {
    *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + 1;
    FUN_0c130d20(6,0x2cb7a698,0x2cb7a3e0);
    if (9 < *(uint *)(unaff_r4 + 0x28)) {
      FUN_0c130d20(4,0x2cb7a6bc,0x2cb7a3e0);
      if (2 < *(uint *)(unaff_r4 + 0x24)) {
        FUN_0c3bab08();
      }
      FUN_0c3ba570();
      return;
    }
  }
  else {
    FUN_0c130d20(6,_FUN_0c3bace4,0x2cb7a3e0,0x2cb7a670);
    FUN_0c3ba570();
  }
  return;
}


