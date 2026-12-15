// FUN_0c74b4c0 @ 0xc74b4c0  (thumb)

void FUN_0c74b4c0(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar2 = func_0x0c596998();
  puVar1 = puRam2010d23c;
  if (iVar2 == 7) {
    if (puRam2010d23c != (undefined4 *)0x0) {
      uVar3 = func_0x0c597318(*puRam2010d23c);
      puVar1[4] = uVar3;
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_38 = 0x15;
      uStack_36 = 0x16;
      (*pcRam200eae94)(auStack_3c);
      return;
    }
    uStack_18 = 0x2cc52434;
    uStack_20 = 0x2cdd9fc4;
    uStack_1c = 0x2cc8780c;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
  }
  return;
}


