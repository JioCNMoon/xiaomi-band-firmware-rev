// FUN_0c0b9a24 @ 0xc0b9a24  (FUN_0c3a2658)

void FUN_0c0b9a24(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int aiStack_1c [2];
  
  uVar1 = func_0x0c09db9c();
  iVar2 = func_0x0c09e0e4();
  if (iVar2 == 0) {
    iVar2 = func_0x0c0761d4(*(undefined4 *)(param_1 + 0x34),1);
    if (iVar2 != 0) {
      func_0x0c0b97bc(param_1);
      return;
    }
    func_0x0c076178(param_1,1);
    *(undefined4 *)(param_1 + 0x50) = 0xffff;
    func_0x0c076018(*(undefined4 *)(param_1 + 0x34),1);
    func_0x0c0c7dd0(param_1,0x22,0);
    iVar2 = *(int *)(param_1 + 0x48);
    if (*(int *)(param_1 + 0x4c) != iVar2) {
      *(int *)(param_1 + 0x4c) = iVar2;
      aiStack_1c[0] = iVar2;
      iVar2 = func_0x0c0c7dd0(param_1,0x1e,aiStack_1c);
      if (iVar2 != 1) {
        return;
      }
      func_0x0c078744(param_1);
    }
    iVar2 = func_0x0c09dc10(uVar1);
    if (iVar2 == 4) {
      uVar1 = func_0x0c07622c(param_1);
      func_0x0c0750d8(uVar1,0);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x4c);
    func_0x0c078744(param_1);
  }
  return;
}


