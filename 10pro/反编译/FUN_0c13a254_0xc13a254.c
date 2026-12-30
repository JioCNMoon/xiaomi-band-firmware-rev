// FUN_0c13a254 @ 0xc13a254  (thumb)

undefined4 * FUN_0c13a254(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_r3;
  
  puVar2 = (undefined4 *)screen_init(0x188);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar2 + 0x38) = 0x400;
    *(undefined1 *)(puVar2 + 10) = 1;
    FUN_0c12a25c(puVar2 + 0x42,0,0,0x400,in_r3);
    cache_add_internal_no_lock(puVar2 + 0x3a);
    cache_add_internal_no_lock(puVar2 + 0x3e);
    iVar1 = (int)puRam200f4db8;
    *puVar2 = 0;
    puVar2[1] = puRam200f4dbc;
    if (iVar1 == 0) {
      puRam200f4db8 = puVar2;
      puRam200f4dbc = puVar2;
      return puVar2;
    }
    *puRam200f4dbc = puVar2;
    puRam200f4dbc = puVar2;
  }
  return puVar2;
}


