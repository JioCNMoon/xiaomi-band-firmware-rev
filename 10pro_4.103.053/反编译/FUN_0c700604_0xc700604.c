// FUN_0c700604 @ 0xc700604  (thumb)

void FUN_0c700604(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    func_0x0c5974f0(param_2);
    iVar1 = func_0x0c596478(param_2);
    iVar5 = param_3;
    if (iVar1 != 0) {
      iVar4 = 0;
      iVar5 = 0;
      do {
        iVar2 = func_0x0c597210(param_2,iVar4);
        if ((iVar2 != 0) && (iVar3 = func_0x0c596490(iVar2,1), iVar3 == 0)) {
          iVar3 = func_0x0c597850(iVar2);
          iVar2 = func_0x0c596fa0(iVar2);
          if (iVar5 < iVar3 + iVar2) {
            iVar5 = iVar3 + iVar2;
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar1 != iVar4);
      iVar5 = iVar5 + param_3;
    }
    if (iVar5 < 0x49) {
      iVar5 = 0x49;
    }
    func_0x0c5974d0(param_2,iVar5,0);
    func_0x0c5974d0(param_1,iVar5,0);
    func_0x0c5974f0(param_1);
    *(int *)(param_1 + 0x9c) = iVar5;
    *(int *)(param_1 + 0xa0) = param_3;
  }
  return;
}


