//  @ 0xc062950  (thumb)

int FUN_0c062950(int param_1)

{
  undefined8 uVar1;
  
  FUN_0c05f650(param_1,1);
  if (param_1 == 0) {
    func_0x0c064b8a(0x2c5e273e,0x54b,0);
  }
  func_0x0c06b0e8(6,0x2c5e2770);
  uVar1 = FUN_0c06194c(param_1,1);
  if (*(char *)(param_1 + 4) == '\x05') {
    func_0x0c03d3ec(param_1 + 0x48,(int)((ulonglong)uVar1 >> 0x20),
                    (*(int *)(*(int *)(param_1 + 0x40) + 0x20) * 1000 + 99U) / 100,0,&UNK_0c0dc5e1,
                    param_1);
  }
  if ((int)uVar1 == 0) {
    *(undefined1 *)(param_1 + 0x3c) = 2;
  }
  return (int)uVar1;
}


