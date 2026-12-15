// FUN_0c5bd3b8 @ 0xc5bd3b8  (thumb)

undefined1 * FUN_0c5bd3b8(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar3 = *(undefined8 *)(param_2 + 2);
  if (param_2[2] == 0 && param_2[3] == 0) {
    uVar3 = FUN_0c561828(*param_2,param_2[1]);
  }
  *(undefined8 *)(param_1 + 0x68) = uVar3;
  *(undefined4 *)(param_1 + 0x74) = param_2[4];
  *(undefined4 *)(param_1 + 0x78) = param_2[5];
  *(undefined4 *)(param_1 + 0x7c) = param_2[6];
  *(undefined4 *)(param_1 + 0x80) = param_2[7];
  *(undefined4 *)(param_1 + 0x84) = param_2[8];
  *(undefined4 *)(param_1 + 0x88) = param_2[9];
  *(undefined4 *)(param_1 + 0x8c) = param_2[10];
  *(undefined4 *)(param_1 + 0x90) = param_2[0xb];
  *(undefined4 *)(param_1 + 0x94) = param_2[0xc];
  *(undefined4 *)(param_1 + 0x98) = param_2[0xd];
  *(undefined4 *)(param_1 + 0x9c) = param_2[0xe];
  uVar1 = param_2[0xf];
  param_1[0xa9] = 0;
  *(undefined4 *)(param_1 + 0xa4) = uVar1;
  *(undefined4 *)(param_1 + 0xac) = param_2[0x12];
  *(undefined4 *)(param_1 + 0xb0) = param_2[0x13];
  param_1[0xa8] = param_1[0xc];
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x10);
  FUN_0ca61a5c(2,&uStack_30);
  *(undefined4 *)(param_1 + 4) = uStack_30;
  fVar2 = (float)param_2[4];
  if ((((fVar2 < -90.0 != NAN(fVar2)) || (90.0 < fVar2)) ||
      (fVar2 = (float)param_2[5], fVar2 < -180.0 != NAN(fVar2))) || (180.0 < fVar2)) {
    param_1[0x70] = 0;
    uVar3 = FUN_0ca9d35c(param_2[5]);
    uVar4 = FUN_0ca9d35c(param_2[4]);
    FUN_0ca4ef40(4,0,0x2cc392d0,0x2cc39260,uVar4,uVar3);
  }
  else {
    param_1[0x70] = 1;
    func_0x0c595e30(param_1 + 0xc0,param_1 + 0x68,0x50);
    param_1[0xb8] = 1;
  }
  return param_1;
}


