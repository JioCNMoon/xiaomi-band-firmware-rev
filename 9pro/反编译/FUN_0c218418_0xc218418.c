//  @ 0xc218418  (thumb)

void FUN_0c218418(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 auStack_160 [2];
  undefined2 uStack_158;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  
  func_0x0c06b0e8(6,0x2c699df3,0x2c699da0,0x2c69bcfd);
  iVar1 = func_0x0c3e9fd8(0x14,0xf,&UNK_0c29851d,0);
  if (iVar1 == 0) {
    uVar2 = 3;
    uVar3 = 0x2c699e16;
  }
  else {
    uVar2 = 6;
    uVar3 = 0x2c699e41;
  }
  func_0x0c06b0e8(uVar2,uVar3,0x2c699da0,0x2c69bc18);
  iRam200cade0 = iVar1;
  func_0x0c4349c0(auStack_160,0,0x150);
  auStack_160[0] = 0x160e14;
  uStack_158 = 0xe;
  uStack_150 = *param_1;
  uStack_14c = param_1[1];
  uStack_148 = param_1[2];
  uStack_144 = param_1[3];
  iVar1 = func_0x0c44f53e(auStack_160);
  if (iVar1 < 0) {
    uVar2 = 3;
    uVar3 = 0x2c699e6d;
  }
  else {
    uVar2 = 6;
    uVar3 = 0x2c699e92;
  }
  func_0x0c06b0e8(uVar2,uVar3,0x2c699da0,0x2c69bcfd);
  return;
}


