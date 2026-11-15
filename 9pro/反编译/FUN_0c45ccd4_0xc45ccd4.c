//  @ 0xc45ccd4  (thumb)

void FUN_0c45ccd4(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined8 uVar2;
  undefined4 in_stack_00000020;
  
  uVar2 = func_0x0c187d20();
  iVar1 = (int)uVar2;
  if ((iVar1 != 0) && (-1 < *(int *)(iVar1 + 4))) {
    func_0x0c18aaa4(iVar1,(int)((ulonglong)uVar2 >> 0x20),0,0);
    func_0x0c1895bc(iVar1,in_r3,in_stack_00000020);
  }
  return;
}


