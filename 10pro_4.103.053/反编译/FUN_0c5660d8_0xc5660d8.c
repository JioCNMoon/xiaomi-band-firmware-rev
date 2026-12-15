// FUN_0c5660d8 @ 0xc5660d8  (thumb)

undefined4 * FUN_0c5660d8(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c5655ac();
  if (iVar1 == 1) {
    puVar2 = (undefined4 *)FUN_0c9c1e5c(0x268);
    if (puVar2 != (undefined4 *)0x0) {
      *(undefined1 *)(puVar2 + 7) = 1;
      uVar3 = *param_1;
      *puVar2 = 0x2cdbf29c;
      puVar2[1] = uVar3;
      *(undefined8 *)(puVar2 + 4) = 0;
      puVar2[9] = 0x2cdbc588;
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      puVar2[0xc] = 0;
      puVar2[0xd] = 0;
      puVar2[2] = 0;
      puVar2[6] = 0;
      puVar2[8] = 0;
      puVar2[0xf] = 0;
      puVar2[0x10] = 0;
      puVar2[0x12] = 0;
      puVar2[0xe] = 0x2cdbc588;
      puVar2[0x11] = 0xffffffff;
      puVar2[0x14] = 0;
      puVar2[0x15] = 0;
      puVar2[0x17] = 0;
      puVar2[0x13] = 0x2cdbc588;
      puVar2[0x19] = 0;
      puVar2[0x1a] = 0;
      puVar2[0x1c] = 0;
      puVar2[0x18] = 0x2cd77f8c;
      puVar2[0x16] = 0xffffffff;
      puVar2[0x1b] = 0xffffffff;
      func_0x0c596e18(puVar2 + 0x1e,0,0x38);
      func_0x0c596e18(puVar2 + 0x2c,0,0x38);
      func_0x0c596e18(puVar2 + 0x3a,0,0x38);
      func_0x0c596e18(puVar2 + 0x48,0,0x30);
      func_0x0c596e18(puVar2 + 0x54,0,0x20);
      puVar2[0x5c] = 0x2cbcaffc;
      puVar2[0xb] = 0x50;
      puVar2[0xc] = 0xffffffff;
      uVar3 = FUN_0c9c1e5c(0xc80);
      puVar2[10] = uVar3;
      if (puVar2[0xf] == 0) {
        puVar2[0x10] = 0x50;
        uVar3 = FUN_0c9c1e5c(0xc80);
        puVar2[0xf] = uVar3;
      }
      if (puVar2[0x14] == 0) {
        puVar2[0x15] = 0x50;
        uVar3 = FUN_0c9c1e5c(0xc80);
        puVar2[0x14] = uVar3;
      }
      if (puVar2[0x19] == 0) {
        puVar2[0x1a] = 0x50;
        uVar3 = FUN_0c9c1e5c(0xa00);
        puVar2[0x19] = uVar3;
      }
      *(undefined8 *)(puVar2 + 0x8c) = 0;
      *(undefined8 *)(puVar2 + 0x8e) = 0;
      puVar2[0x86] = 0;
      puVar2[0x87] = 0;
      puVar2[0x88] = 0;
      puVar2[0x89] = 0;
      *(undefined1 *)(puVar2 + 0x8a) = 0;
      *(undefined1 *)(puVar2 + 0x90) = 0;
      puVar2[0x91] = 0;
      puVar2[0x92] = 0;
      puVar2[0x93] = 0;
      *(undefined1 *)(puVar2 + 0x94) = 0;
      puVar2[0x95] = 0;
      puVar2[0x96] = 0;
      puVar2[0x97] = 0;
      *(undefined1 *)(puVar2 + 0x98) = 0;
      return puVar2;
    }
  }
  else if ((iVar1 == 3) || (iVar1 == 0)) {
    puVar2 = (undefined4 *)FUN_0c9c1e5c(0x2d8);
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = *param_1;
      *puVar2 = 0x2cdbf268;
      puVar2[1] = uVar3;
      *(undefined8 *)(puVar2 + 6) = 0;
      *(undefined1 *)(puVar2 + 8) = 1;
      puVar2[0xb] = 0x2cdbc588;
      puVar2[0xc] = 0;
      puVar2[0xd] = 0;
      puVar2[0xe] = 0;
      puVar2[0xf] = 0;
      puVar2[2] = 0;
      *(undefined1 *)(puVar2 + 3) = 0;
      puVar2[4] = 0;
      puVar2[10] = 0;
      puVar2[0x11] = 0;
      puVar2[0x12] = 0;
      puVar2[0x14] = 0;
      puVar2[0x10] = 0x2cdbc588;
      puVar2[0x15] = 0x2cd77f8c;
      puVar2[0x16] = 0;
      puVar2[0x17] = 0;
      puVar2[0x13] = 0xffffffff;
      puVar2[0x19] = 0;
      puVar2[0x18] = 0xffffffff;
      func_0x0c596e18(puVar2 + 0x1a,0,0x38);
      func_0x0c596e18(puVar2 + 0x28,0,0x38);
      func_0x0c596e18(puVar2 + 0x36,0,0x30);
      puVar2[0x42] = 0;
      puVar2[0x43] = 0;
      puVar2[0x44] = 0;
      puVar2[0x45] = 0;
      puVar2[0x46] = 0;
      puVar2[0x47] = 0;
      puVar2[0xd] = 0x50;
      puVar2[0xe] = 0xffffffff;
      puVar2[0x48] = 0x2cbcaffc;
      uVar3 = FUN_0c9c1e5c(0xc80);
      puVar2[0xc] = uVar3;
      if (puVar2[0x11] == 0) {
        puVar2[0x12] = 0x50;
        uVar3 = FUN_0c9c1e5c(0xc80);
        puVar2[0x11] = uVar3;
      }
      if (puVar2[0x16] == 0) {
        puVar2[0x17] = 0x50;
        uVar3 = FUN_0c9c1e5c(0xa00);
        puVar2[0x16] = uVar3;
      }
      *(undefined8 *)(puVar2 + 0x9e) = 0;
      *(undefined8 *)(puVar2 + 0xa0) = 0;
      puVar2[0x9a] = 0;
      puVar2[0x9b] = 0;
      puVar2[0x9c] = 0;
      puVar2[0x9d] = 0;
      puVar2[0xa2] = 0;
      puVar2[0xa3] = 0;
      puVar2[0xa4] = 0;
      *(undefined1 *)(puVar2 + 0xae) = 0;
      puVar2[0xaf] = 0;
      puVar2[0xb0] = 0;
      puVar2[0xb1] = 0;
      *(undefined1 *)(puVar2 + 0xb2) = 0;
      puVar2[0xb3] = 0;
      puVar2[0xb4] = 0;
      puVar2[0xb5] = 0;
      return puVar2;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc30ac0,0x2cc30ab4,iVar1);
  }
  return (undefined4 *)0x0;
}


