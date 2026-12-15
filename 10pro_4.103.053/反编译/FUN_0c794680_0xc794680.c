// FUN_0c794680 @ 0xc794680  (thumb)

void FUN_0c794680(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = func_0x0c596478();
  if (iVar1 != 0) {
    iVar7 = 0;
    do {
      iVar2 = func_0x0c597210(param_1,iVar7);
      if (iVar2 != 0) {
        iVar3 = func_0x0c596e28(iVar2,0x2cd87834);
        if ((iVar3 == 0) && (iVar3 = func_0x0c596fa0(iVar2), 0x1df < iVar3)) {
          iVar3 = func_0x0c596478(iVar2);
          if (iVar3 != 0) {
            iVar6 = 0;
            do {
              iVar4 = func_0x0c597210(iVar2,iVar6);
              if ((iVar4 != 0) &&
                 ((iVar5 = func_0x0c596e28(iVar4,0x2cd87834), iVar5 != 0 ||
                  (iVar4 = FUN_0c794438(iVar4), iVar4 != 0)))) goto LAB_0c7946bc;
              iVar6 = iVar6 + 1;
            } while (iVar3 != iVar6);
          }
        }
        else {
LAB_0c7946bc:
          iVar3 = func_0x0c597850(iVar2);
          func_0x0c597290(iVar2,2,0,iVar3 + param_2);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar1 != iVar7);
  }
  return;
}


