// FUN_0c37cf1c @ 0xc37cf1c  (thumb)

void FUN_0c37cf1c(undefined4 param_1,int *param_2,int param_3,int *param_4,char param_5)

{
  int iVar1;
  int iVar2;
  
  if (param_3 == 0) {
    iVar1 = FUN_0c38e5d0(param_1,200,0,param_4,param_4);
  }
  else {
    iVar1 = *param_2;
  }
  iVar2 = iVar1;
  if (((param_5 != '\0') && (iVar2 = *param_4, param_5 == '\x02')) && (iVar1 <= iVar2)) {
    iVar2 = iVar1;
  }
  *param_2 = iVar1;
  *param_4 = iVar2;
  return;
}


