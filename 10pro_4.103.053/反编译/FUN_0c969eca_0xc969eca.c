// FUN_0c969eca @ 0xc969eca  (thumb)

void FUN_0c969eca(undefined4 *param_1,int param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  byte bStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  byte bStack_19;
  
  uStack_1b = param_4;
  iVar1 = FUN_0c969530();
  if (-1 < iVar1) {
    uStack_1a = 0;
    iVar1 = (*(code *)*param_1)(param_1[3],0x7c,&uStack_1a,1);
    if ((-1 < iVar1) && (iVar1 = (*(code *)*param_1)(param_1[3],0x7d,&uStack_1b,1), -1 < iVar1)) {
      FUN_0ca545cc(10);
      iVar1 = (*(code *)param_1[1])(param_1[3],0x7e,&bStack_1c,1);
      if (-1 < iVar1) {
        FUN_0ca545cc(10);
        uStack_1a = 0;
        iVar1 = (*(code *)*param_1)(param_1[3],0x7c,&uStack_1a,1);
        if ((-1 < iVar1) &&
           (iVar1 = (*(code *)param_1[1])(param_1[3],0x1f,&bStack_19,1), -1 < iVar1)) {
          bStack_19 = bStack_19 & 0xef;
          iVar1 = (*(code *)*param_1)(param_1[3],0x1f,&bStack_19,1);
          if (-1 < iVar1) {
            if (param_2 == 0) {
              bStack_1c = bStack_1c | 1;
            }
            else {
              bStack_1c = bStack_1c & 0xfe;
            }
            FUN_0c9695c0(param_1,2);
          }
        }
      }
    }
  }
  return;
}


