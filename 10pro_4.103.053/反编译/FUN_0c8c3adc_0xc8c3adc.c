// FUN_0c8c3adc @ 0xc8c3adc  (thumb)

void FUN_0c8c3adc(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x84) != '\0') {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x98);
  FUN_0ca4ef40(6,0,0x2ccc9ef4,0x2ccb1358,0x2cdfe6bc);
  func_0x0c5964b8(iVar1,2);
  if (*(char *)(iVar1 + 0xb8) == '\x01') {
    return;
  }
  if (*(char *)(iVar1 + 0xb8) != '\x03') {
    FUN_0ca4ef40(3,0,0x2ccca454,0x2cc66bd0,0x2cdfe98c);
    return;
  }
  uVar2 = *(undefined4 *)(iVar1 + 0xc4);
  if (param_2 == 0) {
    func_0x0c597788(uVar2);
    func_0x0c595e08();
  }
  (*(code *)0x1c0737f9)(uVar2,param_2);
  return;
}


