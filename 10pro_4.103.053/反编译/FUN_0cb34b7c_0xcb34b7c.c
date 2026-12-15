// FUN_0cb34b7c @ 0xcb34b7c  (thumb)

undefined4 FUN_0cb34b7c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 == 0) || (param_3 == 0)) {
    uVar2 = 0;
    param_1[1] = 0;
    param_1[3] = 0;
  }
  else {
    *param_1 = param_2;
    iVar1 = (*pcRam2014bc3c)(0);
    param_1[1] = iVar1;
    param_1[2] = param_3;
    iVar1 = (*pcRam2014bc3c)(0,param_3);
    param_1[3] = iVar1;
    uVar2 = 1;
  }
  return uVar2;
}


