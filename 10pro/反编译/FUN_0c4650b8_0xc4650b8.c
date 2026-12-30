// FUN_0c4650b8 @ 0xc4650b8  (thumb)

void FUN_0c4650b8(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined1 uStack_1a;
  undefined4 *puVar3;
  
  uStack_24 = uRam2cd2162c;
  uStack_20 = uRam2cd21630;
  uStack_1c = (short)uRam2cd21634;
  uStack_1a = (char)((uint)uRam2cd21634 >> 0x10);
  puVar3 = &uStack_24;
  do {
    puVar2 = (undefined4 *)((int)puVar3 + 1);
    FUN_0c9e5158(7,*(undefined1 *)puVar3,&UNK_0c5245b1,0);
    puVar3 = puVar2;
  } while (puVar2 != (undefined4 *)&stack0xffffffe7);
  iVar1 = FUN_0c9e5048(0x2cdc3088,&UNK_0c5225d9,0);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb8d198,0x2cb9d7e0,0x2cd2115c,0x2cdc3088);
  }
  FUN_0c981450(0x20,&UNK_0c5256b5,0);
  backIn(&UNK_0c5228f9);
  FUN_0c981450(0x140004,&UNK_0c522629,0);
  FUN_0c981450(0xb,&UNK_0c5227d9,0);
  FUN_0c223994(param_1,0x20110df8);
  FUN_0c223994(param_1,0x20110d70);
  FUN_0c223994(param_1,0x20110ce8);
  return;
}


