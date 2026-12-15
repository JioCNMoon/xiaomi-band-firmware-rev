// FUN_0c8f3aa0 @ 0xc8f3aa0  (thumb)

int FUN_0c8f3aa0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  if (param_1 != (int *)0x0) {
    iVar4 = FUN_0c2000e8();
    if (iVar4 != 0) {
      piVar3 = *(int **)*param_1;
      piVar2 = (undefined4 *)*param_1;
      while (piVar1 = piVar3, param_1 != piVar2) {
        uVar5 = FUN_0c8f3568(piVar2 + -0x39);
        FUN_0c1ff860(iVar4,uVar5);
        piVar3 = (int *)*piVar1;
        piVar2 = piVar1;
      }
      return iVar4;
    }
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd3274,0x2ce039b4,0x2cbe2198);
  }
  return 0;
}


