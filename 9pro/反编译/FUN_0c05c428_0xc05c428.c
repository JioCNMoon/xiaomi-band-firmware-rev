// FUN_0c05c428 @ 0xc05c428  (thumb)

void FUN_0c05c428(int param_1)

{
  undefined8 uVar1;
  
  if (param_1 == 0) {
    FUN_0c064b8a(0x2c5dd567,0x5a6,0);
  }
  uVar1 = FUN_0c043d90();
  *(undefined8 *)(param_1 + 0x150) = uVar1;
  if (*(char *)(param_1 + 0x1e80) != '\0') {
    FUN_0c0426ac(0,param_1 + 0x180,&UNK_0c0dc429,param_1,*(uint *)(param_1 + 0x1e6c) / 100,0);
  }
  func_0x0c4349c0(param_1 + 0x1e7a,0,6);
  __bnot();
  if (*(char *)(param_1 + 0x1e82) != '\0') {
    __concat(param_1);
  }
  __div(param_1);
  return;
}


