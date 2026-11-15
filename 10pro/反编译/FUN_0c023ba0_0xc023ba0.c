// FUN_0c023ba0 @ 0xc023ba0  (FUN_0c3a2658)

int FUN_0c023ba0(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = func_0x0c028ce8();
  do {
    iVar2 = func_0x0c02919c(0);
  } while (iVar2 == 0);
  iVar2 = 0;
  do {
    if (iVar2 == param_2) {
      iVar2 = 0;
LAB_0c023bd0:
      func_0x0c0291b0(0);
      func_0x0c028cf6(uVar1);
      return iVar2;
    }
    iVar3 = func_0x0c023ab0(*param_1,param_1[1],1);
    if (iVar3 != 0) {
      iVar2 = iVar2 * 0x100 + 1;
      goto LAB_0c023bd0;
    }
    iVar3 = func_0x0c0237dc(*param_1,param_1[2]);
    if (iVar3 != 0) {
      iVar2 = iVar2 * 0x100 + 2;
      goto LAB_0c023bd0;
    }
    iVar3 = func_0x0c0237f8(*param_1,param_1[3]);
    if (iVar3 != 0) {
      iVar2 = iVar2 * 0x100 + 3;
      goto LAB_0c023bd0;
    }
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 4;
  } while( true );
}


