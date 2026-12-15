// FUN_0cb5e798 @ 0xcb5e798  (thumb)

undefined4 FUN_0cb5e798(char param_1,uint *param_2,uint *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((((param_1 == '\0') && (param_2 != (uint *)0x0)) && (param_3 != (uint *)0x0)) &&
     (param_4 != (int *)0x0)) {
    if (*param_2 < *param_3) {
      iVar2 = *param_3 - *param_2;
    }
    else {
      iVar2 = *param_2 - *param_3;
    }
    *param_4 = iVar2;
    if (*param_2 < *param_3) {
      uVar1 = 2;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}


