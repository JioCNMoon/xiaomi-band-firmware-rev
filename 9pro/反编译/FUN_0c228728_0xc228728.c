//  @ 0xc228728  (thumb)

void FUN_0c228728(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    uVar2 = 0x2c675dc4;
  }
  else {
    iVar1 = func_0x0c1bbcc8(iVar3);
    func_0x0c06b0e8(6,0x2c69f331,0x2c6b1b91,0x2c6a1609,iVar1);
    puVar4 = *(undefined4 **)(iVar3 + 0x10);
    if (puVar4 != (undefined4 *)0x0) {
      if (0x6f < iVar1) {
        cRam200cb79e = 0;
        func_0x0c1bea14(iVar3,3);
        func_0x0c46d954(*puVar4,puVar4[1]);
        return;
      }
      func_0x0c1bea14(iVar3,2);
      if ((iVar1 != 0) && (cRam200cb79e == '\0')) {
        func_0x0c1c26b4(iVar3,0,1);
        cRam200cb79e = 1;
        return;
      }
      cRam200cb79e = 0;
      return;
    }
    uVar2 = 0x2c79bcac;
  }
  func_0x0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a1609,uVar2);
  return;
}


