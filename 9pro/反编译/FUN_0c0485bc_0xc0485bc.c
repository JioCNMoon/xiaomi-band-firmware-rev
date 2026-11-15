//  @ 0xc0485bc  (thumb)

void FUN_0c0485bc(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [20];
  
  if (*(char *)(param_1 + 0xb0) == '\0') {
    func_0x0c068350(auStack_20,0x10,0x2c5dadc2);
    func_0x0c2fee92(auStack_20);
    uVar1 = *(undefined1 *)(param_1 + 0xb3);
    uVar2 = 0x2c5dadcd;
  }
  else {
    FUN_0c047a4c(*(undefined1 *)(param_1 + 0xb3));
    uVar1 = *(undefined1 *)(param_1 + 0xb3);
    uVar2 = 0x2c5dadb6;
  }
  func_0x0c068350(auStack_20,0x10,uVar2,uVar1);
  func_0x0c2fee92(auStack_20);
  func_0x0c069d9c(param_1 + 0xc4);
  FUN_0c03bfe0(param_1 + 0xb8);
  func_0x0c0707a4(param_1);
  return;
}


