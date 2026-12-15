// FUN_0c75f5fc @ 0xc75f5fc  (thumb)

undefined4 FUN_0c75f5fc(void)

{
  int iVar1;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined *puStack_28;
  undefined *puStack_1c;
  
  if (iRam2010d8bc == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb600,0x2cc8a448,0x2cc52434);
  }
  else if ((*(undefined4 **)(iRam2010d8bc + 0x18) == (undefined4 *)0x0) ||
          (iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d8bc + 0x18)), iVar1 == 0)) {
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_36 = 0x11;
    puStack_28 = &UNK_0c871e21;
    puStack_1c = &UNK_0c871e51;
    (*pcRam200eae94)(auStack_3c);
    return 1;
  }
  return 0;
}


