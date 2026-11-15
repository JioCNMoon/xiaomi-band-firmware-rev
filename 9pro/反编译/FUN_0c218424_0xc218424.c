//  @ 0xc218424  (thumb)

void FUN_0c218424(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *unaff_r7;
  
  func_0x0c06b0e8(6);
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
  func_0x0c4349c0();
  *unaff_r7 = 0x160e14;
  *(undefined2 *)(unaff_r7 + 2) = 0xe;
  uVar2 = param_1[1];
  unaff_r7[4] = *param_1;
  unaff_r7[5] = uVar2;
  uVar2 = param_1[3];
  unaff_r7[6] = param_1[2];
  unaff_r7[7] = uVar2;
  iVar1 = func_0x0c44f53e();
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


