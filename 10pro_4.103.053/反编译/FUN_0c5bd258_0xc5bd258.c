// FUN_0c5bd258 @ 0xc5bd258  (thumb)

undefined1 * FUN_0c5bd258(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar4 = *(undefined8 *)(param_2 + 2);
  if (param_2[2] == 0 && param_2[3] == 0) {
    uVar4 = FUN_0c561828(*param_2,param_2[1]);
  }
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  *(undefined4 *)(param_1 + 0x24) = param_2[4];
  *(undefined4 *)(param_1 + 0x28) = param_2[5];
  *(undefined4 *)(param_1 + 0x2c) = param_2[6];
  *(undefined4 *)(param_1 + 0x30) = param_2[7];
  *(undefined4 *)(param_1 + 0x34) = param_2[8];
  *(undefined4 *)(param_1 + 0x38) = param_2[9];
  *(undefined4 *)(param_1 + 0x3c) = param_2[10];
  *(undefined4 *)(param_1 + 0x40) = param_2[0xb];
  *(undefined4 *)(param_1 + 0x44) = param_2[0xc];
  *(undefined4 *)(param_1 + 0x48) = param_2[0xd];
  *(undefined4 *)(param_1 + 0x4c) = param_2[0xe];
  uVar1 = param_2[0xf];
  param_1[0x59] = 0;
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  *(undefined4 *)(param_1 + 0x5c) = param_2[4];
  uVar1 = param_2[5];
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0ca61a5c(2,&uStack_28);
  *(undefined4 *)(param_1 + 4) = uStack_28;
  fVar3 = (float)param_2[4];
  if ((!NAN(fVar3)) && (fVar2 = (float)param_2[5], !NAN(fVar2))) {
    if ((((fVar3 < -90.0 != NAN(fVar3)) || (90.0 < fVar3)) || (fVar2 < -180.0 != NAN(fVar2))) ||
       (180.0 < fVar2)) {
      param_1[0x20] = 0;
      param_1[0x58] = 0;
      *(undefined4 *)(param_1 + 0x50) = 0;
      uVar4 = FUN_0ca9d35c(param_2[5]);
      uVar5 = FUN_0ca9d35c(param_2[4]);
      FUN_0ca4ef40(4,0,0x2cc392b0,0x2cc39260,uVar5,uVar4);
    }
    else {
      param_1[0x58] = param_1[0xc];
      *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x10);
      param_1[0x20] = 1;
      func_0x0c595e30(param_1 + 0xc0,param_1 + 0x18,0x50);
      param_1[0xb8] = 1;
    }
    return param_1;
  }
  param_1[0x20] = 0;
  param_1[0x58] = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  return param_1;
}


