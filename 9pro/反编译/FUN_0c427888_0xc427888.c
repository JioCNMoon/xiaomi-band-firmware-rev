// FUN_0c427888 @ 0xc427888  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_0c427888(undefined1 param_1,undefined1 param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)FUN_0c071170(0xc);
  if (puVar1 == (undefined1 *)0x0) {
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      FUN_0c06b0e8(3,_FUN_0c4278b8);
    }
  }
  else {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    *(undefined4 *)(puVar1 + 4) = 0;
  }
  return puVar1;
}


