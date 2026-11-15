// hal_i2c_simple_proc @ 0xc2fbbd2  (FUN_0c3a2658)

int hal_i2c_simple_proc(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_118;
  undefined2 uStack_114;
  undefined1 auStack_111 [224];
  undefined4 uStack_31;
  undefined4 uStack_2d;
  undefined4 uStack_29;
  undefined4 uStack_25;
  undefined1 uStack_21;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  uStack_118 = *param_1;
  uStack_114 = *(undefined2 *)(param_1 + 1);
  func_0x0c130ab8(auStack_111,(int)param_1 + 7,0x40);
  uStack_31 = param_1[0x24];
  uStack_2d = param_1[0x25];
  uStack_29 = param_1[0x26];
  uStack_25 = param_1[0x27];
  uStack_21 = *(undefined1 *)(param_1 + 0x28);
  uStack_18 = param_1[0x23];
  uStack_14 = *(undefined1 *)((int)param_1 + 0xa1);
  iVar1 = func_0x0c7575cc(&uStack_118);
  if (iVar1 != 0) {
    iVar2 = func_0x0c3042a4(3);
    if (iVar2 != 0) {
      func_0x0c130d20(3,0x2cb55560,0x2ccff398,iVar1);
    }
    iVar1 = 1;
  }
  return iVar1;
}


