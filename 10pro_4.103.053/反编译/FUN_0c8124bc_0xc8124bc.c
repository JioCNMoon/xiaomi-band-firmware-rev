// FUN_0c8124bc @ 0xc8124bc  (thumb)

void FUN_0c8124bc(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != 0) && (uVar1 = func_0x0c596428(param_2), *(int *)(iVar2 + 0x1c) != 0)) {
    FUN_0ca46938(0x201143f8,0x10,0x2cc51d84,uVar1 / 0xe10,(uVar1 % 0xe10) / 0x3c,uVar1 % 0x3c);
    func_0x0c595c20(*(undefined4 *)(iVar2 + 0x1c),0x201143f8);
    FUN_0ca4ef40(6,0,0x2ccad3c8,0x2ccac298,0x2cdeb42c,uVar1,0x201143f8);
  }
  return;
}


