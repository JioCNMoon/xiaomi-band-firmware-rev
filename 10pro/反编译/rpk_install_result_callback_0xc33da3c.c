// rpk_install_result_callback @ 0xc33da3c  (FUN_0c3a2658)

void rpk_install_result_callback(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_20 [4];
  int iStack_1c;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb67880,0x2cd06828);
  }
  else {
    auStack_20[0] = 1;
    iStack_1c = param_1;
    if (iRam200cb8a8 == -1) {
      func_0x0c130d20(6,0x2cb6789c,0x2cd06828);
      iRam200cb8a8 = func_0x0c107084(0x2cb678c0,3,0);
      if (iRam200cb8a8 == -1) {
        puVar4 = (undefined4 *)func_0x0c1245bc();
        func_0x0c130d20(3,0x2cb678cc,0x2cd06828,*puVar4);
        return;
      }
    }
    iVar3 = func_0x0c144230(iRam200cb8a8,auStack_20,8,0x14);
    uVar2 = auStack_20[0];
    iVar1 = iRam200cb8a8;
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)func_0x0c1245bc();
      func_0x0c130d20(3,0x2cb678f4,0x2cd06828,iVar1,uVar2,8,*puVar4);
      return;
    }
    func_0x0c130d20(6,0x2cb67934,0x2cd06828);
  }
  return;
}


