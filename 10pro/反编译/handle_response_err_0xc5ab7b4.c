// handle_response_err @ 0xc5ab7b4  (FUN_0c3a2658)

void handle_response_err(int param_1)

{
  int iVar1;
  
  func_0x0c5abfb8();
  iVar1 = *(int *)(param_1 + 0x3c);
  if (*(int *)(iVar1 + 4) != 0) {
    func_0x0c9e5108();
    *(undefined4 *)(iVar1 + 4) = 0;
  }
  if (*(int *)(iVar1 + 0x18) != 0) {
    func_0x0c4c8c08();
  }
  func_0x0c138ff8(iVar1);
  return;
}


