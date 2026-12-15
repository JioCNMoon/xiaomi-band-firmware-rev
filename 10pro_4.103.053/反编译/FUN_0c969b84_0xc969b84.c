// FUN_0c969b84 @ 0xc969b84  (thumb)

void FUN_0c969b84(undefined4 *param_1,int param_2)

{
  int iVar1;
  byte abStack_24 [8];
  
  abStack_24[1] = 1;
  iVar1 = FUN_0c969530();
  if (-1 < iVar1) {
    abStack_24[2] = 0;
    iVar1 = (*(code *)*param_1)(param_1[3],0x7c,abStack_24 + 2,1);
    if ((-1 < iVar1) && (iVar1 = (*(code *)*param_1)(param_1[3],0x7d,abStack_24 + 1,1), -1 < iVar1))
    {
      FUN_0ca545cc(10);
      iVar1 = (*(code *)param_1[1])(param_1[3],0x7e,abStack_24,1);
      if (-1 < iVar1) {
        FUN_0ca545cc(10);
        abStack_24[2] = 0;
        iVar1 = (*(code *)*param_1)(param_1[3],0x7c,abStack_24 + 2,1);
        if ((-1 < iVar1) &&
           (iVar1 = (*(code *)param_1[1])(param_1[3],0x1f,abStack_24 + 3,1), -1 < iVar1)) {
          abStack_24[3] = abStack_24[3] & 0xef;
          iVar1 = (*(code *)*param_1)(param_1[3],0x1f,abStack_24 + 3,1);
          if (-1 < iVar1) {
            if (param_2 == 0) {
              abStack_24[0] = abStack_24[0] & 0xfe;
            }
            else {
              abStack_24[0] = abStack_24[0] | 0x21;
            }
            FUN_0c9695c0(param_1,1);
          }
        }
      }
    }
  }
  return;
}


