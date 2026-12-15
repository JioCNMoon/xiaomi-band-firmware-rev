// FUN_0c390224 @ 0xc390224  (thumb)

int * FUN_0c390224(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iStack_2c;
  int iStack_28;
  undefined1 auStack_24 [12];
  
  iVar1 = func_0x0c596ad0(auStack_24,param_1,2);
  if (iVar1 != 0) {
    func_0x0c596c78(3,0x2cc09900,0x5a,0x2cda4268,0x2cc09940,param_1);
    return (int *)0x0;
  }
  func_0x0c597510(auStack_24,0,2);
  iVar1 = func_0x0c596770(auStack_24,&iStack_2c);
  if (iVar1 == 0) {
    func_0x0c597510(auStack_24,0,0);
    iVar1 = func_0x0c596660(iStack_2c + 1);
    if (iVar1 != 0) {
      iVar2 = func_0x0c596450(auStack_24,iVar1,iStack_2c,&iStack_28);
      func_0x0c597258(auStack_24);
      if ((iVar2 == 0) && (iStack_28 == iStack_2c)) {
        *(undefined1 *)(iVar1 + iStack_28) = 0;
        iVar2 = FUN_0c1ff578(iVar1);
        if (iVar2 != 0) {
          piVar3 = (int *)func_0x0c596660(8);
          if (piVar3 == (int *)0x0) {
            func_0x0c596c78(3,0x2cc09900,0x85,0x2cda4268,0x2cc099b0);
            func_0x0c597258(auStack_24);
            func_0x0c596b38(iVar1);
            FUN_0c1feff0(iVar2);
            return (int *)0x0;
          }
          func_0x0c595e00(piVar3,0,8);
          *piVar3 = iVar2;
          piVar3[1] = iVar1;
          return piVar3;
        }
        uVar5 = 0x7d;
        uVar4 = 0x2cc0999c;
      }
      else {
        uVar5 = 0x75;
        uVar4 = 0x2cc09988;
      }
      func_0x0c596c78(3,0x2cc09900,uVar5,0x2cda4268,uVar4);
      func_0x0c597258(auStack_24);
      func_0x0c596b38(iVar1);
      return (int *)0x0;
    }
    uVar4 = 0x6c;
    uVar5 = 0x2cc0996c;
  }
  else {
    uVar4 = 99;
    uVar5 = 0x2cc09958;
  }
  func_0x0c596c78(3,0x2cc09900,uVar4,0x2cda4268,uVar5);
  func_0x0c597258(auStack_24);
  return (int *)0x0;
}


