// FUN_0c969734 @ 0xc969734  (thumb)

void FUN_0c969734(undefined4 *param_1)

{
  int iVar1;
  undefined1 uStack_11;
  
  uStack_11 = 0;
  iVar1 = (*(code *)*param_1)(param_1[3],0x7c,&uStack_11,1);
  if ((-1 < iVar1) && (iVar1 = (*(code *)*param_1)(param_1[3],0x79,&uStack_11,1), -1 < iVar1)) {
    uStack_11 = 0x10;
    iVar1 = (*(code *)*param_1)(param_1[3],2,&uStack_11,1);
    if (-1 < iVar1) {
      FUN_0ca545cc(1000);
      (*(code *)param_1[1])(param_1[3],0x3a,&uStack_11,1);
    }
  }
  return;
}


