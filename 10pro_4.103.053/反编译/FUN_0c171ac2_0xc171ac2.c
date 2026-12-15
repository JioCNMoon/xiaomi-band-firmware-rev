// FUN_0c171ac2 @ 0xc171ac2  (thumb)

int * FUN_0c171ac2(undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 param_6,int param_7,int param_8)

{
  int *piVar1;
  int iVar2;
  
  param_6 = param_4;
  piVar1 = (int *)(*(code *)*param_1)();
  *piVar1 = (int)param_1;
  piVar1[1] = param_2;
  piVar1[2] = param_3;
  piVar1[3] = 0;
  piVar1[5] = param_6;
  piVar1[6] = param_7;
  piVar1[7] = param_8;
  iVar2 = (*(code *)param_1[1])(piVar1);
  if (iVar2 == 0) {
    FUN_0c175ce8(3,0x2cbe01c0,0x3a,0x2cd86590,0x2cbe023c);
    FUN_0c17a334(piVar1);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


