// FUN_0c65e678 @ 0xc65e678  (thumb)

int FUN_0c65e678(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = func_0x0c596e28(param_1,0x2cdfad84);
  if (iVar1 == 0) {
    uVar3 = 0x13f;
    uVar4 = 0x2cc57798;
  }
  else {
    iVar1 = func_0x0c597298(param_1);
    if (iVar1 != 0) {
      iVar1 = func_0x0c595fc8(0x2cdcb670,iVar1);
      func_0x0c596460();
      *(undefined4 *)(iVar1 + 100) = param_1;
      if (param_2 != 0) {
        func_0x0c5963e8(iVar1,param_2);
      }
      func_0x0c597290(iVar1,9,0);
      func_0x0c5973a8(iVar1,0);
      func_0x0c596cf0(iVar1,0x40000);
      iVar2 = func_0x0c596e28(iVar1,0x2cdcb670);
      if ((iVar2 == 0) ||
         (iVar2 = func_0x0c596e28(*(undefined4 *)(iVar1 + 100),0x2cdfad84), iVar2 == 0)) {
        func_0x0c596c78(3,0x2cc5774c,0x171,0x2cdcb644,0x2cc57798);
        iVar2 = FUN_0c899f14(param_1);
      }
      else {
        *(int *)(iVar1 + 0x68) = param_3;
        *(undefined4 *)(iVar1 + 0x6c) = param_4;
        iVar2 = FUN_0c899f14(param_1);
      }
      if ((0 < param_3) || ((param_3 != 0 && (-iVar2 < param_3)))) {
        func_0x0c596790(iVar1,0);
      }
      func_0x0c595e50(param_1,0xc65e2c1,0xe,iVar1);
      func_0x0c595e50(param_1,0xc65e2b1,0x27,iVar1);
      func_0x0c595e50(iVar1,0xc65e28d,0x23,0);
      func_0x0c595e50(iVar1,0xc65e25d,0x27,0);
      return iVar1;
    }
    uVar3 = 0x145;
    uVar4 = 0x2cbda5e4;
  }
  func_0x0c596c78(3,0x2cc5774c,uVar3,0x2cdcb660,uVar4);
  return 0;
}


