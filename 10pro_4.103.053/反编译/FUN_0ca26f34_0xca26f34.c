// FUN_0ca26f34 @ 0xca26f34  (thumb)

int FUN_0ca26f34(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)FUN_0ca58054(0x21c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = 0xc;
  }
  else {
    *puVar1 = 8;
    puVar1[6] = 0;
    FUN_0ca42574(puVar1 + 2);
    FUN_0ca46190(puVar1 + 7,0,0);
    puVar1[0xb] = puVar1 + 0xb;
    puVar1[0xc] = puVar1 + 0xb;
    puVar1[0xd] = puVar1 + 0xd;
    puVar1[0xe] = puVar1 + 0xd;
    puVar1[0xf] = puVar1 + 0xf;
    puVar1[0x10] = puVar1 + 0xf;
    puVar1[0x13] = puVar1 + 0x13;
    puVar1[0x14] = puVar1 + 0x13;
    puVar1[0x18] = puVar1 + 0x11;
    puVar1[0x79] = puVar1 + 0x11;
    puVar1[1] = puVar1[1] + 1;
    puVar1[0x11] = puVar1 + 0x17;
    puVar1[0x26] = puVar1 + 0x17;
    puVar1[0x25] = puVar1 + 0x33;
    puVar1[0x42] = puVar1 + 0x33;
    puVar1[0x41] = puVar1 + 0x4f;
    puVar1[0x5e] = puVar1 + 0x4f;
    puVar1[0x5d] = puVar1 + 0x6b;
    puVar1[0x7a] = puVar1 + 0x6b;
    puVar1[0x17] = puVar1 + 0x25;
    puVar1[0x34] = puVar1 + 0x25;
    puVar1[0x33] = puVar1 + 0x41;
    puVar1[0x50] = puVar1 + 0x41;
    puVar1[0x4f] = puVar1 + 0x5d;
    puVar1[0x6c] = puVar1 + 0x5d;
    puVar1[0x6b] = puVar1 + 0x79;
    puVar1[0x12] = puVar1 + 0x79;
    iVar2 = FUN_0ca0f260(0x200ee5cc,param_1,0,0,puVar1,0);
    if (-1 < iVar2) {
      return iVar2;
    }
    FUN_0ca4284c(puVar1 + 2);
    FUN_0ca57f88(puVar1);
    piVar3 = (int *)FUN_0ca40254();
    *piVar3 = -iVar2;
  }
  return -1;
}


