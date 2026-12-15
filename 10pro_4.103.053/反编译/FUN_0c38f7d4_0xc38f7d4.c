// FUN_0c38f7d4 @ 0xc38f7d4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c38f7d4(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)FUN_0c37b1c8();
  puVar2[3] = 0xc38f135;
  *puVar2 = 0xc38f4cd;
  puVar2[1] = 0xc38f24d;
  *(undefined2 *)(puVar2 + 6) = 0x21;
  puVar2[2] = 0x1c0696d9;
  puVar2[7] = 0xc38f721;
  *(undefined1 *)(puVar2 + 8) = 0;
  iVar3 = func_0x0c5974a8();
  if (iVar3 != 0) {
    func_0x0c596cc0(iVar3,0xc38f705,0x27,puVar2);
  }
  uVar1 = _FUN_0c38f8d8;
  uVar4 = puVar2[5];
  puVar2[4] = iVar3;
  FUN_0c37b16c(uVar4,0x2cc09574,0xc38f485,uVar1,0xc37b39d);
  FUN_0c37b16c(uVar4,0x2cc0957c,0xc38f455,0xc38f221,0);
  FUN_0c37b16c(uVar4,0x2cc09588,0xc38f42d,0xc38f1f1,0xc37b359);
  FUN_0c37b16c(uVar4,0x2cc09594,0xc38f6dd,0xc38f6b9,0xc37b31d);
  FUN_0c37b16c(uVar4,0x2cc0959c,0xc38f691,0xc38f66d,0xc37b31d);
  FUN_0c37b1e8(puVar2[5],4,0xc38f179,puVar2);
  FUN_0c37b1e8(puVar2[5],5,0xc38f111,puVar2);
  return puVar2[5];
}


