// FUN_0c10f568 @ 0xc10f568  (FUN_0c3a2658)

int FUN_0c10f568(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)func_0x0c1390bc(0x218);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)func_0x0c1245bc();
    *puVar1 = 0xc;
  }
  else {
    *puVar1 = 8;
    func_0x0c1268d8(puVar1 + 2);
    func_0x0c12a25c(puVar1 + 6,0);
    puVar1[9] = puVar1 + 9;
    puVar1[10] = puVar1 + 9;
    *(undefined1 *)(puVar1 + 0x13) = 0;
    puVar1[1] = puVar1[1] + 1;
    puVar1[0xb] = puVar1 + 0xb;
    puVar1[0xc] = puVar1 + 0xb;
    puVar1[0xd] = puVar1 + 0xd;
    puVar1[0xe] = puVar1 + 0xd;
    puVar1[0x11] = puVar1 + 0x11;
    puVar1[0x12] = puVar1 + 0x11;
    puVar1[0x16] = puVar1 + 0xf;
    puVar1[0x79] = puVar1 + 0xf;
    puVar1[0x10] = puVar1 + 0x16;
    puVar1[0x24] = puVar1 + 0x16;
    puVar1[0x17] = puVar1 + 0x24;
    puVar1[0x32] = puVar1 + 0x24;
    puVar1[0x25] = puVar1 + 0x32;
    puVar1[0x40] = puVar1 + 0x32;
    puVar1[0x33] = puVar1 + 0x40;
    puVar1[0x4e] = puVar1 + 0x40;
    puVar1[0x41] = puVar1 + 0x4e;
    puVar1[0x5c] = puVar1 + 0x4e;
    puVar1[0x4f] = puVar1 + 0x5c;
    puVar1[0x6a] = puVar1 + 0x5c;
    puVar1[0x5d] = puVar1 + 0x6a;
    puVar1[0x78] = puVar1 + 0x6a;
    puVar1[0x6b] = puVar1 + 0x78;
    puVar1[0xf] = puVar1 + 0x78;
    iVar2 = func_0x0c0f9300(0x200c84e8,param_1,0,0,puVar1,0,1);
    if (-1 < iVar2) {
      return iVar2;
    }
    func_0x0c1268fc(puVar1 + 2);
    func_0x0c138ff8(puVar1);
    piVar3 = (int *)func_0x0c1245bc();
    *piVar3 = -iVar2;
  }
  return -1;
}


