//  @ 0xc2c5470  (thumb)

void FUN_0c2c5470(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_b8;
  undefined1 auStack_b4 [4];
  undefined4 *puStack_b0;
  undefined1 uStack_ac;
  undefined1 uStack_ab;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_9c;
  undefined1 uStack_93;
  undefined *puStack_90;
  undefined *puStack_8c;
  
  puVar1 = (undefined4 *)func_0x0c07110c(1,0x28);
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *puVar1 = *param_1;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = uVar4;
  uVar2 = param_1[5];
  uVar3 = param_1[6];
  uVar4 = param_1[7];
  puVar1[4] = param_1[4];
  puVar1[5] = uVar2;
  puVar1[6] = uVar3;
  puVar1[7] = uVar4;
  uVar2 = param_1[9];
  puVar1[8] = param_1[8];
  puVar1[9] = uVar2;
  uVar2 = func_0x0c06756c(*param_1);
  *puVar1 = uVar2;
  uVar2 = func_0x0c06756c(param_1[1]);
  puVar1[1] = uVar2;
  uVar2 = func_0x0c06756c(param_1[2]);
  puVar1[2] = uVar2;
  func_0x0c4349c0(auStack_b4,0,0x9c);
  uStack_b8 = 0x2b0000;
  uStack_ac = 3;
  puStack_90 = &UNK_0c348415;
  if (param_1[9] == 0x42) {
    uStack_9c = 3;
  }
  else {
    uStack_9c = 9;
  }
  uStack_ab = 4;
  uStack_a8 = 0x2c6da27a;
  uStack_a4 = 0x2c67ca5e;
  puStack_8c = &UNK_0c348665;
  uStack_93 = 0x82;
  puStack_b0 = puVar1;
  func_0x0c3e39b4(&uStack_b8);
  return;
}


