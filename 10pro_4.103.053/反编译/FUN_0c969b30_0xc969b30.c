// FUN_0c969b30 @ 0xc969b30  (thumb)

void FUN_0c969b30(undefined4 *param_1,int param_2)

{
  int iVar1;
  byte abStack_19 [5];
  
  iVar1 = (*(code *)param_1[1])(param_1[3],0x2b,abStack_19,1);
  if (-1 < iVar1) {
    if (param_2 == 0) {
      abStack_19[0] = abStack_19[0] & 0xf9;
    }
    else {
      abStack_19[0] = abStack_19[0] | 6;
    }
    (*(code *)*param_1)(param_1[3],0x2b,abStack_19,1);
  }
  return;
}


