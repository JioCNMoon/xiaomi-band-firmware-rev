// FUN_0c228684 @ 0xc228684  (thumb)

uint FUN_0c228684(int *param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if ((char)param_1[2] == '\0') {
    uVar1 = FUN_0c22833c(param_1,param_3,param_4,param_5);
  }
  else if (((param_3 == 0) || (param_4 == 0)) || (iVar4 = *param_1, iVar4 == 0)) {
    uVar1 = 0xffffffea;
  }
  else {
    iVar5 = *(int *)(iVar4 + 200);
    iVar4 = iVar4 + 0xc4;
    if (param_2 != 0) {
      while( true ) {
        if (iVar5 == iVar4) {
          return 0xfffffffa;
        }
        iVar2 = func_0x0c4c9518(param_2,iVar5 + 0xcc);
        if (iVar2 == 0) break;
        iVar5 = *(int *)(iVar5 + 4);
      }
      uVar1 = FUN_0c228118(iVar5,param_3,param_4,param_5);
      return uVar1;
    }
    uVar1 = 0;
    if (iVar5 == iVar4) {
      uVar1 = 0;
    }
    else {
      do {
        uVar3 = FUN_0c228118(iVar5,param_3,param_4,param_5);
        iVar5 = *(int *)(iVar5 + 4);
        uVar1 = uVar1 | uVar3;
      } while (iVar5 != iVar4);
      if (uVar1 != 0) {
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


