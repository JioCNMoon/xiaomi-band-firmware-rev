// FUN_0c74738c @ 0xc74738c  (thumb)

void FUN_0c74738c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_d0 [4];
  undefined *puStack_cc;
  undefined *puStack_bc;
  undefined1 auStack_b0 [136];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  iVar2 = func_0x0c597408();
  iVar3 = func_0x0c5971f8(param_1);
  if (iRam2010d050 == 0) {
    uStack_20 = 0x2cc52434;
  }
  else {
    iVar4 = *(int *)(iRam2010d050 + 4);
    if (iVar4 != 0) {
      if (iVar2 < 1) {
        uStack_20 = *(undefined4 *)(iRam2010d050 + 0x18);
        uStack_28 = 0x2cdd9c48;
        iStack_24 = 0;
        FUN_0ca4ef40(6,0,0x2cc87500,0x2cc87ddc);
        iVar2 = iRam2010d050;
        if (*(int *)(iRam2010d050 + 0x18) == 0) {
          return;
        }
        *(undefined4 *)(iRam2010d050 + 0x14) = 0;
      }
      else {
        iVar5 = 0;
        while (iVar4 = FUN_0c5f7a38(*(undefined4 *)(iVar4 + (iVar5 + 2) * 4)), iVar3 != iVar4) {
          iVar5 = iVar5 + 1;
          if (iVar2 == iVar5) {
            uStack_20 = *(undefined4 *)(iRam2010d050 + 0x18);
            uStack_28 = 0x2cdd9c48;
            iStack_24 = iVar2;
            FUN_0ca4ef40(6,0,0x2cc87500,0x2cc87ddc);
            if (iVar2 == *(int *)(iRam2010d050 + 0x18)) {
              return;
            }
            *(int *)(iRam2010d050 + 0x14) = iVar2;
            goto FUN_0c7472ac;
          }
          iVar4 = *(int *)(iRam2010d050 + 4);
        }
        uStack_20 = *(undefined4 *)(iRam2010d050 + 0x18);
        uStack_28 = 0x2cdd9c48;
        iStack_24 = iVar5;
        FUN_0ca4ef40(6,0,0x2cc87500,0x2cc87ddc);
        iVar2 = iRam2010d050;
        if (*(int *)(iRam2010d050 + 0x18) == iVar5) {
          return;
        }
        *(int *)(iRam2010d050 + 0x14) = iVar5;
        if (iVar5 != 0) {
FUN_0c7472ac:
          if (iRam2010d050 != 0) {
            iVar2 = iRam2010d050;
            if (*(int *)(iRam2010d050 + 0x10) != 0) {
              func_0x0c597748();
              iVar3 = iRam2010d050;
              uVar1 = FUN_0c89e6c8(*(undefined4 *)(iRam2010d050 + 8));
              iVar2 = iRam2010d050;
              *(undefined4 *)(iVar3 + 0x10) = uVar1;
            }
            func_0x0c596cf0(*(undefined4 *)(iVar2 + 0xc),1);
            func_0x0c5964b8(*(undefined4 *)(iRam2010d050 + 0x10),1);
            uVar1 = FUN_0c5f9170(*(undefined4 *)(iRam2010d050 + 0x10),0x200e0d20);
            func_0x0c596e18(auStack_d0,0,0x20);
            puStack_cc = &UNK_0c74771d;
            puStack_bc = &UNK_0c747791;
            func_0x0c596e18(auStack_b0,0,0xa0);
            if (*(int *)(iRam2010d050 + 0x14) - 2U < 3) {
              iVar2 = *(int *)(iRam2010d050 + 0x14) * 5;
            }
            else {
              iVar2 = 5;
            }
            FUN_0ca46938(auStack_b0,0xa0,uRam2010d034,iVar2);
            FUN_0c5f9294(uVar1,1,0,auStack_b0,0,auStack_d0,2);
            return;
          }
          FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9c30,0x2cc874b8,0x2cc52434);
          return;
        }
      }
      *(undefined4 *)(iVar2 + 0x18) = 0;
                    /* WARNING: Could not recover jumptable at 0x0c747410. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iVar2 + 0x1c) + 0xb8))();
      return;
    }
    uStack_20 = 0x2cc8705c;
  }
  uStack_28 = 0x2cdd9c48;
  iStack_24 = 0x2cc874b8;
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
  return;
}


