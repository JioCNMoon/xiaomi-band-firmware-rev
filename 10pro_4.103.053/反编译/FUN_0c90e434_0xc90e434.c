// FUN_0c90e434 @ 0xc90e434  (thumb)

void FUN_0c90e434(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  int iVar4;
  int iVar5;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  
  if (param_1 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 8);
  iStack_20 = 0x2ce065cc;
  iStack_1c = iVar4;
  FUN_0ca4ef40(6,0,0x2ccd9d08,0x2ccd9a68);
  if (iVar4 != 1) {
    FUN_0c911bb8(0x200eb6ec);
    iVar4 = func_0x0c597308(0x200eb6ec);
    while (iVar4 != 0) {
      while (iVar3 = func_0x0c597628(0x200eb6ec,iVar4), 1 < *(int *)(iVar4 + 8) - 6U) {
        iVar4 = iVar3;
        if (iVar3 == 0) goto LAB_0c90e47e;
      }
      FUN_0c90e2b4(iVar4);
      iVar4 = iVar3;
    }
LAB_0c90e47e:
    iVar4 = FUN_0c8f3078();
    if (iVar4 == 0) {
      iVar4 = func_0x0c597308(0x200eb6ec);
      while (iVar4 != 0) {
        if (*(int *)(iVar4 + 4) == 3) {
          if (iVar4 == 0) {
            FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68,0x2ce065b4,0x2ccd9aac);
            return;
          }
          iStack_1c = unaff_r4;
          if ((*(int *)(iVar4 + 8) == 0xb) && (iRam200eb6cc != 0)) {
            func_0x0c596ec8();
            iRam200eb6cc = 0;
          }
          if (cRam200eb6d4 != '\0') {
            FUN_0ca4ef40(6,0,0x2ccd9ccc,0x2ccd9a68,0x2ce065b4);
            FUN_0c90e078();
          }
          FUN_0ca4ef40(6,0,0x2ccd9ce4,0x2ccd9a68,0x2ce065b4,*(undefined4 *)(iVar4 + 4),
                       *(undefined4 *)(iVar4 + 8));
          FUN_0c911d58(iVar4);
          FUN_0c91201c(iVar4);
          if (((iRam200eb6bc != 0) && (*(char *)(iVar4 + 0x28) != '\0')) &&
             (iVar3 = func_0x0c597308(0x200eb6ec), iVar3 != 0)) {
            iVar5 = 0;
            do {
              if (*(char *)(iVar3 + 0x28) != '\0') {
                iVar5 = iVar3;
              }
              iVar3 = func_0x0c597628(0x200eb6ec,iVar3);
              iVar1 = iRam200eb6bc;
            } while (iVar3 != 0);
            if ((iVar4 == iVar5) && (*(undefined1 *)(iVar4 + 0x28) = 0, iVar1 != 0)) {
              func_0x0c596cf0(iVar1,1);
              func_0x0c597748(iRam200eb6bc);
              iRam200eb6bc = 0;
            }
          }
          iVar3 = iRam200eb6c4;
          func_0x0c597188(0x200eb6ec,iVar4);
          if (*(code **)(iVar4 + 0x18) != (code *)0x0) {
            (**(code **)(iVar4 + 0x18))
                      (iVar4,*(undefined4 *)(iVar4 + 0x34),*(undefined4 *)(iVar4 + 0xc));
          }
          iVar5 = *(int *)(iVar4 + 0x34);
          if (iVar5 != 0) {
            func_0x0c5964a8(iVar5,0xc90d765);
            func_0x0c596cf0(iVar5,1);
            if (iRam200eb6b8 != 0) {
              func_0x0c596038();
            }
            func_0x0c5966d8(iVar5);
          }
          func_0x0c596b38(iVar4);
          if (iVar3 == iVar4) {
            iRam200eb6c4 = 0;
            iVar4 = FUN_0c8a68b8();
            if (iVar4 == 0) {
              FUN_0c90df1c();
            }
            else {
              FUN_0ca4ef40(6,0,0x2ccd9c78,0x2ccd9a68,0x2ce06554);
            }
          }
          uStack_18 = iStack_1c;
          iStack_24 = func_0x0c595b18(0x200eb6ec);
          uVar2 = uRam2011a9c4;
          iVar4 = iRam2011a9c0;
          if (iStack_24 != 0) {
            return;
          }
          iStack_1c = 2;
          iStack_20 = iStack_24;
          iVar3 = FUN_0ca4fa14();
          FUN_0c8fa7bc(0x94ed6,3,iVar4,uVar2,iVar3 - iRam2011a9c0,&iStack_24,3);
          return;
        }
        iVar4 = func_0x0c597628(0x200eb6ec);
      }
    }
  }
  return;
}


