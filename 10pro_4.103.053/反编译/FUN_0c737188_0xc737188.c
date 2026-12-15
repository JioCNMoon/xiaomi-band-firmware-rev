// FUN_0c737188 @ 0xc737188  (thumb)

void FUN_0c737188(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = 0;
  *(undefined4 *)(param_1 + 0x6f8) = 0;
  iVar1 = FUN_0c20010c();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc4e9a8,0x2cc85158,0x2cdd8c94);
  }
  else {
    FUN_0c1ffaf8(0,iVar1,0x2cbf0934);
    iVar2 = (**(code **)(iRam200eb21c + 0xb0))(0x2cc44488,0x2cc8521c,iVar1);
    if (iVar2 == 0) {
      uVar5 = 0x2cc85230;
    }
    else {
      iVar2 = FUN_0c1ff808(iVar1,0x2cc6ebdc);
      if (iVar2 != 0) {
        iVar3 = FUN_0c1ff7bc();
        iVar7 = iVar3;
        if (0x14 < iVar3) {
          iVar7 = 0x15;
        }
        if (0 < iVar3) {
          do {
            iVar3 = FUN_0c1ff7dc(iVar2,iVar6);
            if (iVar3 != 0) {
              iVar4 = FUN_0c1ff808(iVar3,0x2ccceadc);
              iVar3 = FUN_0c1ff808(iVar3,0x2cc93418);
              if ((iVar4 != 0) && (iVar3 != 0)) {
                iVar4 = *(int *)(iVar4 + 0x10);
                if (iVar4 == 0) {
                  iVar4 = 0x2ccef414;
                }
                FUN_0ca46938(param_1 + 0xb8 + *(int *)(param_1 + 0x6f8) * 0x80 + 0x644,0x80,
                             0x2cbe8de4,iVar4);
                iVar3 = *(int *)(iVar3 + 0x10);
                if (iVar3 == 0) {
                  iVar3 = 0x2ccef414;
                }
                FUN_0ca46938(param_1 + 0xb8 + *(int *)(param_1 + 0x6f8) * 0x80 + 0x10c4,0x80,
                             0x2cbe8de4,iVar3);
                *(int *)(param_1 + 0x6f8) = *(int *)(param_1 + 0x6f8) + 1;
              }
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar7);
        }
        FUN_0c1feff0(iVar1);
        goto SUB_0c596140;
      }
      uVar5 = 0x2cc85260;
    }
    FUN_0ca4ef40(4,0,uVar5,0x2cc85158,0x2cdd8c94);
    FUN_0c1feff0(iVar1);
  }
SUB_0c596140:
  (*(code *)0x1c0658c5)(param_1 + 0x1bfc,param_1 + 0x6f8);
  return;
}


