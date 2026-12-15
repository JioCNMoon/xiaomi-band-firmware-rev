// FUN_0c5bd1cc @ 0xc5bd1cc  (thumb)

void FUN_0c5bd1cc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_60 [60];
  undefined4 *puStack_24;
  undefined4 uStack_4;
  
  if (*(char *)(param_1 + 200) != '\0') {
    uVar1 = FUN_0ca9dd58(*(undefined4 *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4),1000000,0);
    FUN_0c565554(*(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0xcc),
                 *(undefined4 *)(param_1 + 0xd4),auStack_60,0x3f,uVar1,
                 *(undefined1 *)(param_1 + 0xb8));
    FUN_0c54c4dc(0x2cc300d4,auStack_60);
    FUN_0ca4ef40(6,0,0x2cc3929c,0x2cc39260,auStack_60,*(undefined1 *)(param_1 + 0x101));
    return;
  }
  uStack_4 = 0x2cc39260;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(4,0,0x2cc39280,&puStack_24);
  }
  return;
}


