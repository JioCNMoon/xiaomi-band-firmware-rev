// FUN_0c13632c @ 0xc13632c  (thumb)

void FUN_0c13632c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = puRam200f37dc;
  puVar2 = (undefined4 *)0x200f38a0;
  do {
    puRam200f37dc = puVar2;
    *puRam200f37dc = puVar1;
    puVar1 = puRam200f37dc;
    puVar2 = puRam200f37dc + 0x34;
  } while (puRam200f37dc + 0x34 != (undefined4 *)0x200f4c20);
  puVar1 = (undefined4 *)0x200f37e0;
  do {
    puVar2 = puVar1 + 2;
    *puVar1 = puRam200f37d4;
    puRam200f37d4 = puVar1;
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)0x200f38a0);
  puRam200f37d4 = (undefined4 *)0x200f3898;
  return;
}


