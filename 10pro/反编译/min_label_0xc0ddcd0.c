// min_label @ 0xc0ddcd0  (FUN_0c3a2658)

undefined4 min_label(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  uint uVar4;
  int iVar5;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    func_0x0c124180(0x2cb236ac,0x3c1,0,param_4,param_4);
  }
  else if (*(int *)(param_1 + 0xc) != 0) {
    bVar2 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar3 = getBasePriority();
      bVar2 = (byte)uVar3;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar4 = (uint)bVar2;
    iVar5 = *(int *)(param_1 + 0xc) + -1;
    *(int *)(param_1 + 0xc) = iVar5;
    if (iVar5 == 0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar4);
      }
      if (*(char *)(param_1 + 0x1c) == -1) {
        **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
        *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
        *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
        *(undefined1 *)(*(int *)(param_1 + 8) + 9) = *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
        func_0x0c1610de(*(undefined4 *)(param_1 + 8));
      }
      else {
        func_0x0c1610ce(*(char *)(param_1 + 0x1c),param_2,uVar4);
      }
      func_0x0c14690c(param_1 + 0x10);
    }
    else {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar4);
      }
    }
    return 0;
  }
  return 0xffffffff;
}


