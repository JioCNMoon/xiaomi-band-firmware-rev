// prop_set @ 0xc5681d0  (FUN_0c3a2658)

void prop_set(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_2;
  *(int *)param_2[1] = iVar1;
  *(int *)(iVar1 + 4) = param_2[1];
  if (param_2[4] != 0) {
    func_0x0c138ff8();
  }
  if (param_2[3] != 0) {
    func_0x0c138ff8();
  }
  func_0x0c138ff8(param_2);
  if (iRam2011cff4 != 0x2011cff0) {
    iVar2 = 0;
    iVar1 = iRam2011cff4;
    do {
      iVar1 = *(int *)(iVar1 + 4);
      iVar2 = iVar2 + 1;
    } while (iVar1 != 0x2011cff0);
    iVar3 = iVar2;
    func_0x0c130d20(6,0x2cbce200,0x2cbd965c,0x2cd377d4,iVar2);
    iVar1 = iRam2011cff4;
    if (iVar2 != 0) {
      if ((iRam2011cff4 == 0x2011cff0) || (iRam2011cff4 == 0)) {
        func_0x0c130d20(3,0x2cbce21c,0x2cbd965c,0x2cd377d4,iVar3);
        return;
      }
      func_0x0c9e5578(&UNK_0c628199,iRam2011cff4,&UNK_0c6281d1,iRam2011cff4);
      func_0x0c130d20(6,0x2cbce274,0x2cbd965c,0x2cd377d4,*(undefined4 *)(iVar1 + 0x10));
    }
    return;
  }
  func_0x0c130d20(6,0x2cbce200,0x2cbd965c,0x2cd377d4,0);
  return;
}


