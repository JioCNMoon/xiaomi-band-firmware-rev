//  @ 0xc268384  (thumb)

void FUN_0c268384(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  
  uVar1 = func_0x0c2606ac(5);
  func_0x0c2606ac(0xc);
  iVar2 = func_0x0c27b3cc();
  lVar6 = func_0x0c2606ac(0x11);
  iVar3 = func_0x0c260728();
  if (iVar3 != 0) {
    func_0x0c1bba44(param_1,1);
    func_0x0c1bba44(param_2,1);
  }
  if (((((uVar1 & 0xfffd) == 0x80) || (iVar2 != 0)) && (lVar6 == 0)) || (cRam200cd957 != '\0')) {
    func_0x0c1bafe2(param_1,1,4,0x36);
    uVar5 = 4;
    uVar4 = 1;
  }
  else {
    func_0x0c1bafe2(param_1,2,0,0x36);
    uVar5 = 0;
    uVar4 = 2;
  }
  func_0x0c1bafe2(param_2,uVar4,uVar5,0x36);
  lVar6 = func_0x0c2606ac(0xc);
  if ((lVar6 == 0x32c) && (param_3 != 0)) {
    if (param_2 != 0) {
      func_0x0c1bba44(param_2,1);
    }
    if (cRam200cd957 == '\0') {
      uVar4 = 0x7c;
    }
    else {
      uVar4 = 0x36;
    }
    func_0x0c1bafe2(param_3,2,0,uVar4);
  }
  return;
}


