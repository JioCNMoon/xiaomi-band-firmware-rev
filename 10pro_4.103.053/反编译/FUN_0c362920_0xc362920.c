// FUN_0c362920 @ 0xc362920  (thumb)

void FUN_0c362920(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined1 auStack_50 [44];
  
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  func_0x0c596e18(auStack_50,0,0x28);
  if (param_1 == 0) {
    iVar6 = FUN_0c367338(4);
    if (iVar6 != 0) {
      FUN_0ca4ef40(4,0,0x2cbff8d4);
    }
  }
  else {
    iVar6 = *(int *)(param_1 + 0x20);
    if (iVar6 == 0) {
      iVar6 = FUN_0c367338(4);
      if (iVar6 != 0) {
        FUN_0ca4ef40(4,0,0x2cbff904);
      }
    }
    else {
      FUN_0c347c04(param_1 + 0x10,&uStack_64);
      iVar1 = FUN_0c367338(6);
      if (iVar1 != 0) {
        FUN_0ca4ef40(6,0,0x2cbff930,*(undefined4 *)(param_1 + 4),*(undefined1 *)(param_1 + 8),
                     &uStack_64);
      }
      iVar1 = FUN_0c347f3c(iVar6);
      if (iVar1 != 0) {
        iVar5 = 0;
        do {
          iVar2 = FUN_0c347f80(iVar1);
          iVar7 = iVar5;
          if ((iVar2 != 0) && (iVar4 = *(int *)(iVar2 + 0xc), iVar4 != 0)) {
            iVar3 = FUN_0c367338(6);
            if (iVar3 != 0) {
              iVar7 = iVar5 + 1;
              FUN_0ca4ef40(6,0,0x2cbff968,iVar5,*(undefined2 *)(iVar2 + 4),
                           *(undefined2 *)(iVar2 + 6),*(undefined4 *)(iVar2 + 8));
            }
            if (0 < *(int *)(iVar2 + 8)) {
              iVar5 = 0;
              iVar4 = iVar4 + 4;
              do {
                FUN_0c3483cc(iVar4,auStack_50,0x28);
                iVar3 = FUN_0c367338(6);
                if (iVar3 != 0) {
                  FUN_0ca4ef40(6,0,0x2cbff9b0,*(undefined2 *)(iVar4 + -4),
                               *(undefined1 *)(iVar4 + 0x14),*(undefined2 *)(iVar4 + 0x16),
                               auStack_50);
                }
                iVar5 = iVar5 + 1;
                iVar4 = iVar4 + 0x34;
              } while (iVar5 < *(int *)(iVar2 + 8));
            }
          }
          iVar1 = FUN_0c347f5c(iVar6,iVar1);
          iVar5 = iVar7;
        } while (iVar1 != 0);
      }
      iVar6 = FUN_0c347f04(iVar6);
      if ((iVar6 != 0) && (iVar6 = FUN_0c367338(6), iVar6 != 0)) {
        FUN_0ca4ef40(6,0,0x2cbff9f0);
      }
    }
  }
  return;
}


