//  @ 0xc328308  (thumb)

void FUN_0c328308(undefined4 param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 auStack_1c [2];
  
  piVar2 = piRam200d5148;
  uVar1 = uRam200d52d4 & 0x300;
  uRam200d52d4 = uRam200d52d4 & 0xfffffcff;
  if (uVar1 == 0) {
    param_2 = 1;
  }
  if (piRam200d5148 != (int *)0x0) {
    if (*piRam200d5148 == 0) {
      auStack_1c[0] = 1;
      iVar3 = func_0x0c312630(0x200d5148,0,4,auStack_1c);
      if (iVar3 != 0) {
        func_0x0c46a6f2(0x200d5148,iVar3);
        func_0x0c070790(iVar3 + -8);
        if (piRam200d5148 != (int *)0x0) {
          return;
        }
      }
    }
    else {
      func_0x0c30e8ce(0x200d5148);
      func_0x0c070790(piVar2 + -2);
    }
  }
  iVar3 = func_0x0c30e73e(8);
  *(int *)(iVar3 + 4) = param_2 + -1;
  func_0x0c30e788(0x200d5148,iVar3);
  if (*(int *)(iVar3 + 4) == 0) {
    func_0x0c42695c();
  }
  else {
    if (iRam200d4eac != 0) {
      func_0x0c4269c0();
    }
    func_0x0c46a220(0xff,&UNK_0c3a1529);
  }
  return;
}


