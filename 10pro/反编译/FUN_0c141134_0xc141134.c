// FUN_0c141134 @ 0xc141134  (thumb)

undefined4 * FUN_0c141134(undefined1 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  lv_cache_entry_dec_ref(0x200c89c4);
  puVar3 = puRam200f5608;
  if (puRam200f5608 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puRam200f5608;
    if (puVar4 == (undefined4 *)0x0) {
      uRam200f560c = 0;
    }
    else {
      puVar4[1] = 0;
    }
    puVar1 = (undefined1 *)((int)puRam200f5608 + 0x35);
    puRam200f5608 = puVar4;
    *puVar1 = param_1;
    iVar2 = (int)puRam200f5600;
    *(undefined1 *)((int)puVar3 + 0x26) = 0x40;
    *puVar3 = 0;
    puVar3[1] = puRam200f5604;
    *(undefined1 *)(puVar3 + 0xd) = 0;
    *(undefined2 *)(puVar3 + 0xc) = 0;
    if (iVar2 == 0) {
      puRam200f5600 = puVar3;
      puRam200f5604 = puVar3;
      FUN_0c12697c(0x200c89c4);
      return puVar3;
    }
    *puRam200f5604 = puVar3;
    puRam200f5604 = puVar3;
  }
  FUN_0c12697c(0x200c89c4);
  return puVar3;
}


