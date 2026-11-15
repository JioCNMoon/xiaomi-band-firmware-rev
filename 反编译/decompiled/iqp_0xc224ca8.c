/* iqp @ 0xc224ca8 */

undefined4 iqp(int param_1)

{
  undefined4 uVar1;
  undefined4 unaff_r6;
  undefined4 unaff_r9;
  
  if (param_1 == 0) {
    uVar1 = 0xfffffff4;
  }
  else {
    *(int *)(param_1 + 0x4c) = param_1 + 0x5c;
    func_0x0c4c8e04();
    *(undefined4 *)(param_1 + 0x40) = unaff_r6;
    *(undefined4 *)(param_1 + 0x44) = unaff_r9;
    *(undefined1 *)(param_1 + 0x48) = 2;
    *(int *)param_1 = param_1;
    uVar1 = func_0x0c221300();
  }
  return uVar1;
}

