// FUN_0c3e403c @ 0xc3e403c  (thumb)

undefined4 * FUN_0c3e403c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c390e4c();
  if (puVar1 != (undefined4 *)0x0) {
    return puVar1;
  }
  puVar1 = (undefined4 *)FUN_0c9c1e5c(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
  }
  FUN_0c390e64(puVar1);
  uVar2 = FUN_0c4beb14();
  puVar1[1] = uVar2;
  return puVar1;
}


