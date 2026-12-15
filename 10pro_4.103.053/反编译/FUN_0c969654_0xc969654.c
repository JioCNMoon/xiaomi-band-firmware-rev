// FUN_0c969654 @ 0xc969654  (thumb)

void FUN_0c969654(undefined4 *param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_21 [7];
  undefined1 uStack_1a;
  byte bStack_19;
  
  auStack_21[0] = param_2;
  iVar1 = FUN_0c969530();
  if (-1 < iVar1) {
    uStack_1a = 0;
    iVar1 = (*(code *)*param_1)(param_1[3],0x7c,&uStack_1a,1);
    if ((-1 < iVar1) && (iVar1 = (*(code *)*param_1)(param_1[3],0x7d,auStack_21,1), -1 < iVar1)) {
      FUN_0ca545cc(10);
      iVar1 = (*(code *)param_1[1])(param_1[3],0x7e,param_3,1);
      if (-1 < iVar1) {
        FUN_0ca545cc(10);
        uStack_1a = 0;
        iVar1 = (*(code *)*param_1)(param_1[3],0x7c,&uStack_1a,1);
        if ((-1 < iVar1) &&
           (iVar1 = (*(code *)param_1[1])(param_1[3],0x1f,&bStack_19,1), -1 < iVar1)) {
          bStack_19 = bStack_19 & 0xef;
          (*(code *)*param_1)(param_1[3],0x1f,&bStack_19,1);
        }
      }
    }
  }
  return;
}


