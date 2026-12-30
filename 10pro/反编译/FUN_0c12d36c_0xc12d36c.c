// FUN_0c12d36c @ 0xc12d36c  (thumb)

void FUN_0c12d36c(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iStack_1c;
  
  uVar3 = param_2;
  iVar5 = param_1;
  do {
    while (iVar1 = FUN_0c126828(iVar5,uVar3,2), iVar1 < 0) {
      piVar2 = (int *)FUN_0c1245bc();
      uVar4 = param_2;
      iVar1 = param_1;
      if (*piVar2 != 4) {
        do {
          iVar5 = FUN_0c126828(iVar1,uVar4,0);
          while (-1 < iVar5) {
            uVar4 = uVar4 - iVar5;
            iVar1 = iVar1 + iVar5;
            if (uVar4 == 0) {
              return;
            }
            iVar5 = FUN_0c126828(iVar1,uVar4,0);
          }
          piVar2 = (int *)FUN_0c1245bc();
        } while (*piVar2 == 4);
        do {
          iVar5 = uBFKF();
          uVar3 = param_2;
          if (3 < param_2) {
            uVar3 = 4;
          }
          iStack_1c = (iVar5 - param_2) * 0x61c88647;
          func_0x0c4c8db0(param_1,&iStack_1c,uVar3);
          param_2 = param_2 - uVar3;
          param_1 = param_1 + uVar3;
        } while (param_2 != 0);
        return;
      }
    }
    uVar3 = uVar3 - iVar1;
    iVar5 = iVar5 + iVar1;
  } while (uVar3 != 0);
  return;
}


