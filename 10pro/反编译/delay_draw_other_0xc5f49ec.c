// delay_draw_other @ 0xc5f49ec  (thumb)

undefined4 delay_draw_other(void)

{
  int iVar1;
  int iVar2;
  int iStack_18;
  int aiStack_14 [2];
  
  iVar1 = FUN_0c12bcd8();
  iVar2 = FUN_0c5f97a0(0x20124d7c,&iStack_18,aiStack_14);
  if (iVar2 < 0) {
    FUN_0c5ed29c(0x2cbfe77c);
    return 0;
  }
  if (iVar1 == 0) {
    if ((iStack_18 == 0) || (aiStack_14[0] == 100)) {
      FUN_0c5ed29c(0x2cbfe790);
      return 0;
    }
    FUN_0c5ed29c(0x2cbfe7b8);
  }
  else {
    FUN_0c5ed29c(0x2cbfe7dc);
  }
  return 1;
}


