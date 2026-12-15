// FUN_0c718640 @ 0xc718640  (thumb)

int FUN_0c718640(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2[8];
  if (((iVar4 == 0) || (*(int *)(iVar4 + 0x130) == 0)) ||
     (iVar3 = *(int *)(iVar4 + 0x134), iVar3 == 0)) {
    return 0x2cc7d82c;
  }
  if ((param_1 != 0) || (param_1 = FUN_0ca3ffd0(0x2cc7d834), param_1 != 0)) {
    if ((param_2[7] != -1) &&
       (iVar1 = FUN_0ca4eea8(param_1,iVar3 + param_2[7] * 0x50,0x10), iVar1 == 0)) {
      return param_2[1];
    }
    if (0 < *(int *)(iVar4 + 0x130)) {
      iVar1 = 0;
      do {
        iVar2 = FUN_0ca4eea8(iVar3,param_1,0x10);
        if (iVar2 == 0) {
          param_2[7] = iVar1;
          return iVar3 + 0x10;
        }
        iVar1 = iVar1 + 1;
        iVar3 = iVar3 + 0x50;
      } while (iVar1 < *(int *)(iVar4 + 0x130));
    }
    FUN_0ca4ef40(3,0,0x2cc7d83c,0x2cc452d0,0x2cc7d86c,*param_2,param_1);
  }
  return *(int *)(iVar4 + 0x134) + 0x10;
}


