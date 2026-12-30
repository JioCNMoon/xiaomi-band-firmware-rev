// FUN_0c488450 @ 0xc488450  (thumb)

void FUN_0c488450(code *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 auStack_20 [2];
  
  FUN_0c48a4b8(uRam20125700,&UNK_0c548061);
  FUN_0c4899b4();
  FUN_0c487e68(uRam20125700);
  FUN_0c48a174();
  FUN_0c981450(0x25,&UNK_0c5489e5,0);
  FUN_0c981450(0x26,&UNK_0c548651,0);
  FUN_0c9a953c(&UNK_0c547b31,0);
  iVar1 = FUN_0c3ff2fc();
  iVar2 = FUN_0c48653c(0,auStack_20);
  if (iVar2 != -1) {
    iVar3 = FUN_0c9fe49c(auStack_20[0],iVar1 + 0x60);
    if (iVar3 == 0) {
      FUN_0c130d20(6,0x2cba775c,0x2cba699c,0x2cd23ef4);
      if (param_1 == (code *)0x0) {
        return;
      }
      (*param_1)();
      return;
    }
    if (iVar2 == 0) goto LAB_0c4884b8;
  }
  auStack_20[0] = 0x2cb85508;
LAB_0c4884b8:
  FUN_0c130d20(6,0x2cba7734,0x2cba699c,0x2cd23ef4,auStack_20[0],iVar1 + 0x60);
  pcRam20111b00 = param_1;
  FUN_0c2214e8(uRam20125700,0x20111b00,&UNK_0c548021);
  FUN_0c489440(uRam20125700,0x20111b00);
  return;
}


