//  @ 0xc33f774  (thumb)

void FUN_0c33f774(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  
  iVar1 = func_0x0c3413d0(7);
  if (iVar1 != 0) {
    func_0x0c06b0e8(7,0x2c6fbd6e,param_1);
  }
  func_0x0c06b56e(0x200ad0dc);
  iVar1 = func_0x0c338dec(param_1);
  if (iVar1 == 0) {
    func_0x0c03cc28(0x200ad0dc);
    uVar2 = func_0x0c32a294(param_1);
    iVar1 = func_0x0c3413d0(4);
    if (iVar1 != 0) {
      func_0x0c06b0e8(4,0x2c6fbdc0,param_1,uVar2);
    }
  }
  else {
    if (iRam200d5494 != 0) {
      for (iVar3 = *(int *)(iRam200d5494 + 4); iVar3 != iRam200d5494; iVar3 = *(int *)(iVar3 + 4)) {
        if ((*(int *)(iVar3 + 0xc) != 0) &&
           (pcVar4 = *(code **)(*(int *)(iVar3 + 0xc) + 0x50), pcVar4 != (code *)0x0)) {
          if (*(int *)(iVar3 + 8) == *(int *)(iVar1 + 0xc)) {
            (*pcVar4)(*(int *)(iVar3 + 8),param_1);
            break;
          }
        }
      }
    }
    func_0x0c33914e(iVar1);
    func_0x0c03cc28(0x200ad0dc);
  }
  return;
}


