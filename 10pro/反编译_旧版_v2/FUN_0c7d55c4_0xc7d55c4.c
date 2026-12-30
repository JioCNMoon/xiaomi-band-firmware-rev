// FUN_0c7d55c4 @ 0xc7d55c4  (FUN_0c3a2658)

undefined4 FUN_0c7d55c4(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_3c [32];
  undefined4 uStack_1c;
  char cStack_18;
  int iStack_14;
  
  func_0x0c85103c(auStack_3c);
  func_0x0c85475c(1,0x2cc95a84,0x2cc95a78,0x5a);
  func_0x0c85199c(param_1,param_2);
  func_0x0c85826c(param_1,param_2,auStack_3c);
  if (cStack_18 == '\0') {
    piVar1 = (int *)func_0x0c83f440();
    iVar2 = (**(code **)(*piVar1 + 8))(piVar1,auStack_3c,1);
    while (iVar2 != 0) {
      func_0x0c12a5a8(2,&UNK_0c895541);
      (**(code **)(*piVar1 + 0x10))(piVar1);
      iVar2 = func_0x0c824d30(piVar1);
    }
    (**(code **)(*piVar1 + 0x18))(piVar1);
    func_0x0c83f4a4();
  }
  func_0x0c85475c(1,0x2cc95aa4,0x2cc95a78,0x77);
  if (iStack_14 != 0) {
    func_0x0c138ff8();
  }
  return uStack_1c;
}


