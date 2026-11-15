//  @ 0xc4a332c  (thumb)

void FUN_0c4a332c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iStack_38;
  undefined1 auStack_34 [32];
  
  uVar1 = uRam200ae4d0;
  uVar4 = uRam200ae4cc;
  uVar2 = func_0x0c044bfc(0x200ae3c0,auStack_34);
  func_0x0c06b0e8(2,0x2c7a4245,param_3,param_2,uVar4,uVar1,uVar2);
  if (param_3 == 1) {
    func_0x0c434aa8(2);
    func_0x0c4b2860();
  }
  else if ((param_3 - 2U & 0xff) < 2) {
    func_0x0c434aa8(2);
    iVar5 = 0;
    func_0x0c4b2860();
    while (iVar3 = func_0x0c044bfc(0x200ae3c0,auStack_34), iVar3 == 0) {
      iVar5 = iVar5 + 1;
      iStack_38 = iVar3;
      func_0x0c04aaa8(0x200ae3c0);
      if (iVar5 == 10) break;
      func_0x0c0649fe(uRam200ae3a8,&iStack_38);
      if (iStack_38 < 2) {
        func_0x0c03caf8(uRam200ae3a8);
      }
    }
    uRam200ae4b8 = 0;
    uRam200ae4cc = 0;
    uVar4 = func_0x0c044bfc(0x200ae3c0,auStack_34);
    func_0x0c06b0e8(2,0x2c7a4284,iVar5,uVar4);
  }
  uRam200ae4c8 = (char)param_3;
  uRam200ae4c9 = (char)param_3;
  return;
}


