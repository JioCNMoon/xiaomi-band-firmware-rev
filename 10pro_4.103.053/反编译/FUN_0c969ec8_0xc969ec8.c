// FUN_0c969ec8 @ 0xc969ec8  (thumb)

void FUN_0c969ec8(undefined4 *param_1,int param_2)

{
  int iVar1;
  byte abStack_1c [4];
  
  abStack_1c[1] = 2;
  iVar1 = FUN_0c969530();
  if (-1 < iVar1) {
    abStack_1c[2] = 0;
    iVar1 = (*(code *)*param_1)(param_1[3],0x7c,abStack_1c + 2,1);
    if ((-1 < iVar1) && (iVar1 = (*(code *)*param_1)(param_1[3],0x7d,abStack_1c + 1,1), -1 < iVar1))
    {
      FUN_0ca545cc(10);
      iVar1 = (*(code *)param_1[1])(param_1[3],0x7e,abStack_1c,1);
      if (-1 < iVar1) {
        FUN_0ca545cc(10);
        abStack_1c[2] = 0;
        iVar1 = (*(code *)*param_1)(param_1[3],0x7c,abStack_1c + 2,1);
        if ((-1 < iVar1) &&
           (iVar1 = (*(code *)param_1[1])(param_1[3],0x1f,abStack_1c + 3,1), -1 < iVar1)) {
          abStack_1c[3] = abStack_1c[3] & 0xef;
          iVar1 = (*(code *)*param_1)(param_1[3],0x1f,abStack_1c + 3,1);
          if (-1 < iVar1) {
            if (param_2 == 0) {
              abStack_1c[0] = abStack_1c[0] | 1;
            }
            else {
              abStack_1c[0] = abStack_1c[0] & 0xfe;
            }
            FUN_0c9695c0(param_1,2);
          }
        }
      }
    }
  }
  return;
}


