// FUN_0c9f73e0 @ 0xc9f73e0  (thumb)

void FUN_0c9f73e0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_r5;
  undefined1 auStack_1c [2];
  undefined2 uStack_1a;
  undefined1 *puStack_18;
  undefined1 uStack_f;
  
  uStack_1a = 2;
  *(undefined4 *)((int)&puStack_18 + param_2) = unaff_r5;
  *(undefined4 *)(&stack0xffffffec + param_2) = unaff_r5;
  *(undefined4 *)(&stack0xfffffff0 + param_2) = unaff_r5;
  uStack_f = 0x4b;
  puStack_18 = auStack_1c + param_2;
  iVar1 = FUN_0c9f783c(param_1,auStack_1c);
  if (-1 < iVar1) {
    return;
  }
  FUN_0c130d20(3,0x2ccbcdf0,0x2cbf5f50,0x2cdc2ec4,iVar1);
  return;
}


