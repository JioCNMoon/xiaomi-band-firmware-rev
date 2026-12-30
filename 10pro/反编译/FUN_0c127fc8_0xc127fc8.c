// FUN_0c127fc8 @ 0xc127fc8  (thumb)

int FUN_0c127fc8(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  iVar4 = 0;
  lVar5 = FUN_0c110524(*(undefined4 *)(param_1 + 0x94),param_2,param_5,param_6,0);
  if (lVar5 != CONCAT44(param_6,param_5)) {
    piVar2 = (int *)FUN_0c1245bc();
    return -*piVar2;
  }
  iVar3 = param_3;
  if (param_3 == 0) {
LAB_0c12802a:
    iVar4 = 0;
  }
  else {
    do {
      while( true ) {
        iVar1 = FUN_0c11129c(*(undefined4 *)(param_1 + 0x94),param_2 + iVar4,iVar3);
        if (iVar1 < 0) break;
        if (iVar1 == 0) {
          return -0x3d;
        }
        iVar3 = iVar3 - iVar1;
        if (iVar3 == 0) goto LAB_0c12802a;
        iVar4 = param_3 - iVar3;
      }
      piVar2 = (int *)FUN_0c1245bc();
    } while (*piVar2 == 4);
    iVar4 = -*piVar2;
  }
  return iVar4;
}


