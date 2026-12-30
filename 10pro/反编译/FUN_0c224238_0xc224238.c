// FUN_0c224238 @ 0xc224238  (thumb)

int FUN_0c224238(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 auStack_1c [2];
  
  if (*(int *)(param_1 + 0x94) == -1) {
    iVar1 = FUN_0c21c530(*(undefined4 *)(param_1 + 4),param_1 + 0x70,param_2);
    if (iVar1 == 0) {
      iVar1 = sport_history(param_2,1);
      if (iVar1 == 0) {
        auStack_1c[0] = 1;
        iVar2 = FUN_0c13dab4(param_2,1,0xb,auStack_1c,4);
        if (iVar2 != 0) {
          piVar3 = (int *)FUN_0c1245bc();
          if (*piVar3 != 0) {
            return -*piVar3;
          }
        }
        *(undefined4 *)(param_1 + 0x94) = param_2;
        iVar2 = FUN_0c21e5d4(param_1);
        if (iVar2 != 0) {
          *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 0x2000000;
          return 0;
        }
      }
    }
    else {
      iVar1 = -0x11;
    }
  }
  else {
    iVar1 = -0x10;
  }
  return iVar1;
}


