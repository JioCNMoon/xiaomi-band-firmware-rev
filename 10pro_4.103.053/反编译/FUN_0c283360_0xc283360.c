// FUN_0c283360 @ 0xc283360  (thumb)

int FUN_0c283360(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uStack_28;
  
  *param_3 = 0;
  uStack_28 = 0;
  iVar1 = FUN_0c33afb4(*param_1,param_2,0xffffffff,0,&uStack_28);
  if (iVar1 == 0) {
    iVar1 = (int)uStack_28;
    iVar2 = FUN_0ca57fd4((int)uStack_28 + 1);
    *param_3 = iVar2;
    if (iVar2 == 0) {
      iVar1 = -0xc;
    }
    else {
      *(undefined1 *)(iVar2 + iVar1) = 0;
      iVar1 = FUN_0c33afb4(*param_1,param_2,0xffffffff,iVar2,&uStack_28);
      if (iVar1 == 0) {
        param_3[1] = (int)uStack_28;
        return 0;
      }
    }
  }
  FUN_0ca57f88(*param_3);
  *param_3 = 0;
  return iVar1;
}


