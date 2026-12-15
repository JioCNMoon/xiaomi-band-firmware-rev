// FUN_0c969dd0 @ 0xc969dd0  (thumb)

int FUN_0c969dd0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  byte bStack_1a;
  byte bStack_19;
  
  iVar1 = FUN_0c969530();
  if (-1 < iVar1) {
    bStack_1a = 4;
    iVar1 = (*(code *)*param_1)(param_1[3],2,&bStack_1a,1);
    if (-1 < iVar1) {
      FUN_0ca545cc(10);
      iVar2 = 100;
      do {
        iVar1 = (*(code *)param_1[1])(param_1[3],2,&bStack_1a,1);
        if ((iVar1 < 0) || (-1 < (int)((uint)bStack_1a << 0x1d))) goto LAB_0c969e1a;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      iVar1 = -0x6e;
    }
LAB_0c969e1a:
    iVar2 = (*(code *)param_1[1])(param_1[3],0x1f,&bStack_19,1);
    if (-1 < iVar2) {
      bStack_19 = bStack_19 & 0xef;
      (*(code *)*param_1)(param_1[3],0x1f,&bStack_19,1);
    }
  }
  return iVar1;
}


