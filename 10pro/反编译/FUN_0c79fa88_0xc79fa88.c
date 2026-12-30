// FUN_0c79fa88 @ 0xc79fa88  (thumb)

int * FUN_0c79fa88(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iStack_2c;
  int iStack_28;
  undefined1 auStack_24 [12];
  
  iVar1 = func_0x0c4c87b0(auStack_24,param_1,2);
  if (iVar1 != 0) {
    func_0x0c4c88b8(3,0x2cc87c64,0x5a,0x2cda2b60,0x2cc87ca0,param_1);
    return (int *)0x0;
  }
  func_0x0c4c8b10(auStack_24,0,2);
  iVar1 = func_0x0c4c7ec8(auStack_24,&iStack_2c);
  if (iVar1 == 0) {
    func_0x0c4c8b10(auStack_24,0,0);
    iVar1 = func_0x0c4c7a40(iStack_2c + 1);
    if (iVar1 != 0) {
      iVar2 = func_0x0c4c8430(auStack_24,iVar1,iStack_2c,&iStack_28);
      func_0x0c4c82e8(auStack_24);
      if ((iVar2 == 0) && (iStack_28 == iStack_2c)) {
        *(undefined1 *)(iVar1 + iStack_28) = 0;
        iVar2 = FUN_0c175e18(iVar1);
        if (iVar2 != 0) {
          piVar3 = (int *)func_0x0c4c7a40(8);
          if (piVar3 == (int *)0x0) {
            func_0x0c4c88b8(3,0x2cc87c64,0x85,0x2cda2b60,0x2cc87cfc);
            func_0x0c4c82e8(auStack_24);
            func_0x0c4c7aa8(iVar1);
            png_set_keep_unknown_chunks(iVar2);
            return (int *)0x0;
          }
          func_0x0c4c9520(piVar3,0,8);
          *piVar3 = iVar2;
          piVar3[1] = iVar1;
          return piVar3;
        }
        uVar5 = 0x7d;
        uVar4 = 0x2cc87ce8;
      }
      else {
        uVar5 = 0x75;
        uVar4 = 0x2cb38ae4;
      }
      func_0x0c4c88b8(3,0x2cc87c64,uVar5,0x2cda2b60,uVar4);
      func_0x0c4c82e8(auStack_24);
      func_0x0c4c7aa8(iVar1);
      return (int *)0x0;
    }
    uVar4 = 0x6c;
    uVar5 = 0x2cc87ccc;
  }
  else {
    uVar4 = 99;
    uVar5 = 0x2cc87cb8;
  }
  func_0x0c4c88b8(3,0x2cc87c64,uVar4,0x2cda2b60,uVar5);
  func_0x0c4c82e8(auStack_24);
  return (int *)0x0;
}


