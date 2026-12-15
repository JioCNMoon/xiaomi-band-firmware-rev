// FUN_0c9695c0 @ 0xc9695c0  (thumb)

void FUN_0c9695c0(undefined4 *param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  undefined1 uStack_22;
  undefined1 auStack_21 [7];
  undefined1 uStack_1a;
  byte abStack_19 [5];
  
  uStack_22 = param_3;
  auStack_21[0] = param_2;
  iVar1 = FUN_0c969530();
  if (-1 < iVar1) {
    uStack_1a = 0;
    iVar1 = (*(code *)*param_1)(param_1[3],0x79,&uStack_1a,1);
    if (((-1 < iVar1) && (iVar1 = (*(code *)*param_1)(param_1[3],0x7a,auStack_21,1), -1 < iVar1)) &&
       (iVar1 = (*(code *)*param_1)(param_1[3],0x7b,&uStack_22,1), -1 < iVar1)) {
      FUN_0ca545cc(10);
      uStack_1a = 0;
      iVar1 = (*(code *)*param_1)(param_1[3],0x79,&uStack_1a,1);
      if ((-1 < iVar1) && (iVar1 = (*(code *)param_1[1])(param_1[3],0x1f,abStack_19,1), -1 < iVar1))
      {
        abStack_19[0] = abStack_19[0] & 0xef;
        (*(code *)*param_1)(param_1[3],0x1f,abStack_19,1);
      }
    }
  }
  return;
}


