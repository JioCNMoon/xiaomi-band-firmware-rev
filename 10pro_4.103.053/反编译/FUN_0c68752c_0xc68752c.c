// FUN_0c68752c @ 0xc68752c  (thumb)

void FUN_0c68752c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  undefined1 auStack_44 [4];
  short sStack_40;
  undefined2 uStack_3e;
  int iStack_38;
  undefined4 uStack_20;
  
  iVar1 = func_0x0c597408();
  if (iVar1 == 0) {
    uVar2 = func_0x0c5971f8(param_1);
    iVar1 = func_0x0c597298();
    do {
      iVar3 = func_0x0c5968e8(iVar1);
      if (iVar3 == 0x2cdc4534) {
        iVar3 = func_0x0c596728(uVar2,1);
        if (iVar3 != 0) {
          FUN_0c5f7a48(iVar1,0);
          uVar2 = FUN_0c68919c();
          iVar1 = FUN_0c6891b4();
          if (iVar1 == 0) {
            uStack_20 = 0x2cdcdfd4;
            FUN_0ca4ef40(3,0,0x2cc60cc4,0x2cc606bc);
          }
          else {
            if (iRam201081bc != 0) {
              func_0x0c597748();
              iRam201081bc = 0;
            }
            uStack_20 = FUN_0ca41974(0x2cc60cf4);
            iVar1 = FUN_0c65e848(iVar1,uVar2,0xc68737d,0xc6873b9);
            if (iVar1 != 0) {
              iRam201081bc = iVar1;
              (*(code *)0x2c6c0d)(iVar1,0xc68739d,0x27,0);
              return;
            }
            uStack_20 = 0x2cdcdfd4;
            FUN_0ca4ef40(3,0,0x2cc60d08,0x2cc606bc);
          }
          return;
        }
        FUN_0c5f7a48(iVar1,0);
        if (iRam201081c0 == 0) {
          return;
        }
        iVar1 = *(int *)(iRam201081c0 + 0x14);
        if (iVar1 == 0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x0c6875c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar1 + 0xc))(iVar1,0);
        return;
      }
      iVar1 = func_0x0c597298(iVar1);
    } while (iVar1 != 0);
    FUN_0ca4ef40(3,0,0x2cc5a6ac,0x2cc606bc,0x2cdcdfa0);
  }
  else {
    if (iVar1 == 1) {
      sVar4 = 3;
    }
    else {
      sVar4 = (ushort)(iVar1 == 2) << 1;
    }
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_3e = 0xe;
    sStack_40 = sVar4;
    iStack_38 = iVar1;
    (*pcRam200eae94)(auStack_44);
  }
  return;
}


