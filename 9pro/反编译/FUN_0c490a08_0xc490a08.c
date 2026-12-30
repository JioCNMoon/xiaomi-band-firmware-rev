// FUN_0c490a08 @ 0xc490a08  (thumb)

void FUN_0c490a08(void)

{
  undefined4 *puVar1;
  
  puRam200e2924 = (undefined4 *)0x9e0;
  puVar1 = (undefined4 *)FUN_0c071170(0x9e0);
  puRam200e2920 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puRam200e291c = puVar1;
    *puVar1 = 0x9e0;
    puVar1[1] = 0;
    return;
  }
  puRam200e2924 = puVar1;
  puRam200e291c = puVar1;
  return;
}


