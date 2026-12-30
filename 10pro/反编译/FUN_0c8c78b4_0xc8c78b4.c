// FUN_0c8c78b4 @ 0xc8c78b4  (thumb)

void FUN_0c8c78b4(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  
  cVar1 = *(char *)(param_2 + 4);
  *(char *)(param_4 + 600) = cVar1;
  if (cVar1 != '\0') {
    func_0x0ca010f0(*(undefined4 *)(param_4 + 0x14));
    return;
  }
  func_0x0ca010f0();
  return;
}


