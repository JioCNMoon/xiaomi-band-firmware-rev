// FUN_0c8b8d50 @ 0xc8b8d50  (thumb)

undefined4 * FUN_0c8b8d50(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)ps_record_2(1,0x9c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccc8e88,0x2cc66bd0,0x2cdfc908);
  }
  else {
    puVar1[0xb] = puVar1 + 0xb;
    puVar1[0xc] = puVar1 + 0xb;
    puVar1[9] = puVar1 + 9;
    puVar1[10] = puVar1 + 9;
    puVar1[0xd] = puVar1 + 0xd;
    puVar1[0xe] = puVar1 + 0xd;
    puVar1[0xf] = puVar1 + 0xf;
    puVar1[0x10] = puVar1 + 0xf;
    puVar1[0x13] = puVar1 + 0x13;
    puVar1[0x14] = puVar1 + 0x13;
    puVar1[0x11] = puVar1 + 0x11;
    puVar1[0x12] = puVar1 + 0x11;
    puVar1[0x15] = puVar1 + 0x15;
    puVar1[0x16] = puVar1 + 0x15;
    puVar1[0x17] = puVar1 + 0x17;
    puVar1[0x18] = puVar1 + 0x17;
    puVar1[0x19] = puVar1 + 0x19;
    puVar1[0x1a] = puVar1 + 0x19;
    puVar1[0x1b] = puVar1 + 0x1b;
    puVar1[0x1c] = puVar1 + 0x1b;
    puVar1[0x1d] = puVar1 + 0x1d;
    puVar1[0x1e] = puVar1 + 0x1d;
    puVar1[0x1f] = puVar1 + 0x1f;
    puVar1[0x20] = puVar1 + 0x1f;
    puVar1[0x21] = puVar1 + 0x21;
    puVar1[0x22] = puVar1 + 0x21;
    puVar1[0x23] = puVar1 + 0x23;
    puVar1[0x24] = puVar1 + 0x23;
    puVar1[0x25] = puVar1 + 0x25;
    puVar1[0x26] = puVar1 + 0x25;
    iVar2 = ps_record_2(1,0x60);
    puVar1[2] = iVar2;
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2ccc8eac,0x2cc66bd0,0x2cdfc908);
    }
    else {
      FUN_0c2809d0(uRam200fdf10,iVar2);
      FUN_0c27abf4(puVar1[2],puVar1);
    }
    *(undefined1 *)(puVar1 + 8) = 0;
    puVar1[7] = 1000;
    *puVar1 = 0x20116fc0;
    puVar1[1] = puRam20116fc4;
    *(undefined1 *)((int)puVar1 + 0x23) = 0;
    *puRam20116fc4 = puVar1;
    puRam20116fc4 = puVar1;
  }
  return puVar1;
}


