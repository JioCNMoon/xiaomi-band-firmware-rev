//  @ 0xc1a0900  (thumb)

void FUN_0c1a0900(int param_1,undefined4 param_2)

{
  undefined1 auStack_50 [64];
  
  if (*(int *)(param_1 + 0x30) != 0) {
    func_0x0c068350(auStack_50,0x40,0x2c6759f8,*(int *)(param_1 + 0x30),
                    *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c),
                    *(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x44),
                    *(undefined1 *)(param_1 + 0x48));
    func_0x0c417d3a(0x2c5dc7bd,auStack_50);
    *(undefined4 *)(param_1 + 0x30) = 0;
    func_0x0c06b0e8(6,0x2c67684b,0x2c676842,auStack_50,param_2);
  }
  return;
}


