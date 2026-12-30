// FUN_0c525d60 @ 0xc525d60  (thumb)

void FUN_0c525d60(void)

{
  int iVar1;
  
  func_0x0c4c8ef0();
  iVar1 = func_0x0c4c8d58();
  func_0x0c4c7fa0(iVar1,0x2cb8b954);
  func_0x0c4c8960(iVar1,2);
  if (*(int *)(iVar1 + 0x44) != 0) {
    func_0x0c4c81b8(iVar1,0x3000 / *(int *)(iVar1 + 0x44));
  }
  func_0x0c4c83f0(iVar1,&UNK_0c5e5799,7,0);
  FUN_0c3fb858();
  func_0x0c4c8ef0(iVar1);
  func_0x0c4c93c0(iVar1,4,0);
  return;
}


