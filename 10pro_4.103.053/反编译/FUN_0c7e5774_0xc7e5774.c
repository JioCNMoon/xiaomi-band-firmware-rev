// FUN_0c7e5774 @ 0xc7e5774  (thumb)

void FUN_0c7e5774(void)

{
  if (iRam201122c8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc966e4,0x2cde7728);
  }
  else if (*(int *)(iRam201122c8 + 0x24) == 0) {
    FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc966e4,0x2cde7728);
  }
  else if (*(char *)(iRam201122c8 + 0x1e) != '\0') {
    FUN_0c7e5600();
                    /* WARNING: Could not recover jumptable at 0x0c7e57a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iRam201122c8 + 0x24) + 0x68))();
    return;
  }
  return;
}


