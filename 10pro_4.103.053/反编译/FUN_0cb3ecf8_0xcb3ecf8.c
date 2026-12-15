// FUN_0cb3ecf8 @ 0xcb3ecf8  (thumb)

void FUN_0cb3ecf8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0x2ce994c8;
  if (param_1 != param_2) {
    iVar2 = param_2[1];
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    if (*param_1 < iVar2) {
      iVar1 = FUN_0cb3e180(param_1,iVar2,iVar2,*param_1,param_1,iVar2,0x2ce994c8);
    }
    else {
      iVar1 = param_1[2];
    }
    FUN_0cb3e258(iVar1,param_2[2],iVar2);
    param_1[1] = param_2[1];
  }
  return;
}


