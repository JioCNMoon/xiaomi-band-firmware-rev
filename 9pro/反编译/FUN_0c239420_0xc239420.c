//  @ 0xc239420  (thumb)

void FUN_0c239420(int param_1,undefined4 param_2)

{
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined1 uStack_150;
  undefined4 uStack_14c;
  undefined1 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c6a5845,0x2c6a5839,0x2c6a8249);
  }
  else {
    func_0x0c4349c0(auStack_160,0,0x150);
    func_0x0c4349c0(auStack_160,0,0x150);
    auStack_160[0] = 0x131011;
    uStack_158 = 0x10;
    uStack_14c = *(undefined4 *)(param_1 + 8);
    uStack_150 = (undefined1)param_2;
    uStack_144 = *(undefined4 *)(param_1 + 0xc);
    uStack_148 = 1;
    uStack_140 = 0;
    func_0x0c44f53e(auStack_160);
    func_0x0c06b0e8(6,0x2c6a5864,0x2c6a5839,0x2c6a8249,*(undefined4 *)(param_1 + 0xc),
                    *(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}


