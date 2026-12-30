// FUN_0c58f380 @ 0xc58f380  (thumb)

void FUN_0c58f380(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  uRam2011e784 = 1;
  FUN_0c130d20(6,0x2cbe1ddc,0x2cbe1dcc,0x2cd3c0bc);
  uStack_24 = 0x2423;
  puVar3 = &uStack_24;
  do {
    FUN_0c130d20(6,0x2cbe1e08,0x2cbe1dcc,0x2cd3c0bc);
    puVar4 = (undefined2 *)((int)puVar3 + 1);
    uVar1 = *(undefined1 *)puVar3;
    iVar2 = FUN_0c9e5158(8,uVar1,&UNK_0c64f469,0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb8b7cc,0x2cbe1dcc,0x2cd3c0bc,uVar1);
    }
    puVar3 = puVar4;
  } while (puVar4 != &uStack_22);
  return;
}


