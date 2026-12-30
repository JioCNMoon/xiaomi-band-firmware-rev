// FUN_0c0a6648 @ 0xc0a6648  (thumb)

int * FUN_0c0a6648(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(*(code *)*param_1)();
  *piVar1 = (int)param_1;
  piVar1[1] = param_2;
  piVar1[2] = param_3;
  piVar1[3] = 0;
  piVar1[4] = param_4;
  piVar1[5] = param_5;
  piVar1[6] = param_6;
  iVar2 = (*(code *)param_1[1])(piVar1);
  if (iVar2 == 0) {
    FUN_0c0a9fa0(3,0x2cb3926c,0x3a,0x2cce5784,0x2cb392e8);
    FUN_0c0adae4(piVar1);
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


