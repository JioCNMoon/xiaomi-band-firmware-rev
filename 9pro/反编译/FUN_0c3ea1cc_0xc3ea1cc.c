//  @ 0xc3ea1cc  (thumb)

undefined4 FUN_0c3ea1cc(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_stack_000001c4;
  
  *param_2 = param_3;
  param_2[1] = param_4;
  param_2[2] = in_stack_000001c4;
  param_2[3] = unaff_r6;
  param_2[4] = unaff_r7;
  iVar1 = param_1;
  func_0x0c06b0e8(6,0x2c759cb6,0x2c75a462,0x2c75b60d,param_1);
  func_0x0c109120(param_1,0);
  if (((param_1 == iRam200d6ef4) || (param_1 == iRam200d6ef8)) || (param_1 == iRam200d6efc)) {
    func_0x0c06b0e8(4,0x2c759cc8,0x2c75a462,0x2c75b60d,iVar1);
    return 1;
  }
  iVar1 = iRam200d6ef4;
  if (iRam200d6ef4 != 0) {
    if (iRam200d6ef8 == 0) {
      iVar1 = 1;
    }
    else {
      if (iRam200d6efc != 0) goto LAB_0c3ea222;
      iVar1 = 2;
    }
  }
  *(int *)(iVar1 * 4 + 0x200d6ef4) = param_1;
LAB_0c3ea222:
  if (cRam200d6f00 == '\0') {
    cRam200d6f00 = '\x01';
    func_0x0c3c8980(&UNK_0c46a12d);
  }
  return 1;
}


