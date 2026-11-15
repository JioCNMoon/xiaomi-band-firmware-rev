// FUN_0c0ec180 @ 0xc0ec180  (FUN_0c3a2658)

void FUN_0c0ec180(int param_1)

{
  undefined1 auStack_20 [16];
  
  if (*(char *)(param_1 + 0xe0) == '\0') {
    func_0x0c12a8bc(auStack_20,0x10,0x2cb25230);
    func_0x0c0effb4(auStack_20);
    func_0x0c12a8bc(auStack_20,0x10,0x2cb2523c,*(undefined1 *)(param_1 + 0xe3));
  }
  else {
    func_0x0c0ecc40(*(undefined1 *)(param_1 + 0xe3));
    func_0x0c12a8bc(auStack_20,0x10,0x2cb25224,*(undefined1 *)(param_1 + 0xe3));
  }
  func_0x0c0effb4(auStack_20);
  func_0x0c1268fc(param_1 + 0xf4);
  func_0x0c14690c(param_1 + 0xe8);
  func_0x0c138ff8(param_1);
  return;
}


