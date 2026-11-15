// board_games @ 0xc0e3498  (thumb)

int board_games(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_130;
  undefined1 uStack_12c;
  undefined1 uStack_12b;
  byte bStack_12a;
  undefined4 uStack_128;
  undefined1 auStack_124 [256];
  
  iVar3 = 0;
  bStack_12a = 0x81;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    uStack_128 = 0;
    func_0x0c4349c0(auStack_124,0,0xfc);
    uStack_130 = *(undefined4 *)(param_1 + 8);
    bStack_12a = bStack_12a & 0x83 | (byte)((*(byte *)(param_1 + 0xc) & 0x1f) << 2);
    uStack_12c = *(undefined1 *)(param_1 + 0xd);
    uStack_12b = *(undefined1 *)(param_1 + 0xf);
    FUN_0c0e0e6c(&uStack_130,&uStack_128,0x100);
    iVar1 = func_0x0c06e7a6(&uStack_128,0);
    iVar3 = iVar3 + (uint)(iVar1 == 0);
    if (iVar1 == 0) {
      func_0x0c06b0e8(6,0x2c63f802,0x2c63f7f5,0x2c640f72,&uStack_128);
    }
    param_1 = param_1 + 0x3c;
  }
  return iVar3;
}


