// FUN_0c6af37c @ 0xc6af37c  (thumb)

undefined4 * FUN_0c6af37c(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)FUN_0c36f054(600);
  if (puVar1 != (undefined4 *)0x0) {
    bthci_send(puVar1,0,600);
    puVar1[0x18] = 0x3030000;
    puVar1[0x19] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
    puVar1[0x24] = 0;
    puVar1[0x25] = 0;
    puVar1[0x26] = 0;
    puVar1[0x27] = 0;
    puVar1[0x1a] = 0;
    puVar1[0x1c] = 0;
    puVar1[0x1d] = 0;
    puVar1[0x1e] = 0;
    puVar1[0x3e] = 0;
    puVar1[0x3f] = 0;
    puVar1[0x40] = 0;
    puVar1[0x41] = 0;
    puVar1[0x42] = 0;
    puVar1[0x43] = 0;
    puVar1[0x20] = 0;
    puVar1[0x21] = 0;
    puVar1[0x22] = 0;
    puVar1[0x23] = 0;
    puVar1[0x16] = 0;
    puVar1[0x17] = 0;
    puVar1[0x14] = 0;
    *(undefined1 *)(puVar1 + 0x15) = 0;
    puVar1[0x1b] = 0;
    puVar1[0x3d] = 0;
    puVar1[0x44] = 0;
    puVar1[0x50] = 0;
    puVar1[0x51] = 0;
    puVar1[0x52] = 0;
    puVar1[0x53] = 0;
    puVar1[0x45] = 0;
    puVar1[0x86] = 0;
    puVar1[0x4a] = 0;
    puVar1[0x4b] = 0;
    puVar1[0x4c] = 0;
    puVar1[0x4d] = 0;
    puVar1[0x4f] = 0;
    puVar1[0x4e] = 0;
    puVar1[0x54] = 0;
    puVar1[0x55] = 0;
    puVar1[0x56] = 0;
    puVar1[0x57] = 0;
    puVar1[0x58] = 0;
    puVar1[0x59] = 0;
    puVar1[0x5a] = 0;
    puVar1[0x5c] = 0;
    puVar1[0x5d] = 0;
    puVar1[0x5e] = 0;
    puVar1[0x5b] = 0;
    puVar1[0x5f] = 0;
    puVar1[0x60] = 0;
    puVar1[0x61] = 0;
    puVar1[0x62] = 0;
    puVar1[99] = 0;
    puVar1[100] = 0;
    puVar1[0x46] = 0;
    puVar1[0x47] = 0;
    puVar1[0x48] = 0;
    *(undefined2 *)(puVar1 + 0x49) = 0;
    *(undefined1 *)((int)puVar1 + 0x126) = 0;
    puVar1[0x66] = 0;
    *(undefined1 *)(puVar1 + 0x6b) = 1;
    puVar1[0x76] = 0;
    puVar1[0x77] = 0;
    puVar1[0x6c] = 0x477fff00;
    puVar1[0x6d] = 0x477fff00;
    puVar1[0x6e] = 0x477fff00;
    puVar1[0x6f] = 0x477fff00;
    puVar1[0x71] = 0x477fff00;
    puVar1[0x72] = 0x477fff00;
    puVar1[0x73] = 0x477fff00;
    puVar1[0x74] = 0x477fff00;
    puVar1[0x75] = 0x477fff00;
    puVar1[0x8c] = 0x477fff00;
    puVar1[0x78] = 0;
    puVar1[0x79] = 0;
    puVar1[0x7a] = 0;
    puVar1[0x7b] = 0;
    puVar1[0x7c] = 0;
    puVar1[0x7d] = 0;
    puVar1[0x7e] = 0;
    puVar1[0x7f] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0;
    puVar1[0x65] = 0;
    puVar1[0x67] = 0;
    puVar1[0x68] = 0;
    puVar1[0x69] = 0;
    puVar1[0x6a] = 0;
    puVar1[0x80] = 0;
    puVar1[0x81] = 0;
    puVar1[0x82] = 0;
    puVar1[0x83] = 0;
    puVar1[0x84] = 0;
    puVar1[0x85] = 0;
    puVar1[0x88] = 0;
    puVar1[0x89] = 0;
    puVar1[0x8a] = 0;
    puVar1[0x8b] = 0;
    puVar1[0x70] = 0;
    puVar1[0x8d] = 0;
    puVar1[0x8e] = 0x41f00000;
    puVar1[0x8f] = 0;
    puVar1[0x90] = 0;
    puVar1[0x94] = 0;
    iVar2 = FUN_0c694dcc(5);
    puVar1[0x91] = iVar2;
    if (iVar2 != 0) {
      FUN_0c694dfc();
      iVar2 = FUN_0c694dcc(10);
      puVar1[0x92] = iVar2;
      if (iVar2 != 0) {
        FUN_0c694dfc();
        iVar2 = FUN_0c694dcc(0xf);
        puVar1[0x93] = iVar2;
        if (iVar2 != 0) {
          FUN_0c694dfc();
          bthci_send(puVar1 + 0x28,0,0x54);
          return puVar1;
        }
        FUN_0c694f10(puVar1[0x92]);
      }
      FUN_0c694f10(puVar1[0x91]);
    }
    bthci_register(puVar1);
  }
  return (undefined4 *)0x0;
}


