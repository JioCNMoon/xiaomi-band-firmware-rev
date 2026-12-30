// FUN_0c48a584 @ 0xc48a584  (thumb)

int FUN_0c48a584(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_2[8];
  if (((iVar5 == 0) || (*(int *)(iVar5 + 0x130) == 0)) ||
     (iVar3 = *(int *)(iVar5 + 0x134), iVar3 == 0)) {
    return 0x2cba846c;
  }
  if ((param_1 != 0) || (param_1 = NMkh(0x2cb297c0), param_1 != 0)) {
    if ((param_2[7] != -1) &&
       (iVar1 = FUN_0c130c48(param_1,iVar3 + param_2[7] * 0x50,0x10), iVar1 == 0)) {
      return param_2[1];
    }
    iVar1 = *(int *)(iVar5 + 0x130);
    if (0 < iVar1) {
      iVar4 = 0;
      do {
        iVar2 = FUN_0c130c48(iVar3,param_1,0x10);
        if (iVar2 == 0) {
          param_2[7] = iVar4;
          return iVar3 + 0x10;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x50;
      } while (iVar1 != iVar4);
    }
    FUN_0c130d20(3,0x2cba8490,0x2cba699c,0x2cba8474,*param_2,param_1);
  }
  return *(int *)(iVar5 + 0x134) + 0x10;
}


