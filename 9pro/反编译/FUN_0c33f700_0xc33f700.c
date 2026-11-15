//  @ 0xc33f700  (thumb)

void FUN_0c33f700(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int unaff_r7;
  
  func_0x0c06b56e();
  iVar1 = func_0x0c338dec();
  if (iVar1 == 0) {
    func_0x0c03cc28(0x200ad0dc);
    uVar2 = func_0x0c32a294();
    *(undefined4 *)(unaff_r7 + 4) = uVar2;
    iVar1 = func_0x0c3413d0(4);
    if (iVar1 != 0) {
      func_0x0c06b0e8(4,0x2c6fbd35);
    }
  }
  else {
    if (iRam200d5494 != 0) {
      for (iVar3 = *(int *)(iRam200d5494 + 4); iVar3 != iRam200d5494; iVar3 = *(int *)(iVar3 + 4)) {
        if ((*(int *)(iVar3 + 0xc) != 0) &&
           (pcVar4 = *(code **)(*(int *)(iVar3 + 0xc) + 0x4c), pcVar4 != (code *)0x0)) {
          if (*(int *)(iVar3 + 8) == *(int *)(iVar1 + 0xc)) {
            (*pcVar4)(*(int *)(iVar3 + 8));
            break;
          }
        }
      }
    }
    func_0x0c03cc28(0x200ad0dc);
  }
  return;
}


