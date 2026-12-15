// FUN_0c910764 @ 0xc910764  (thumb)

void FUN_0c910764(code *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
                 ,undefined1 param_6)

{
  int iVar1;
  int iVar2;
  int aiStack_88 [4];
  undefined4 uStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_28;
  
  uStack_28 = param_4;
  if (cRam2011a9b8 == '\0') {
    FUN_0c8d9fe4(0xc90f7c9);
    FUN_0c2809d0(uRam200fdf10,0x2011a958);
    cRam2011a9b8 = '\x01';
  }
  iVar2 = FUN_0c90f574(param_3);
  func_0x0c5966b0(iVar2,0);
  if (param_2 == 0) {
    param_2 = 1000;
  }
  *(code **)(iVar2 + 0x68) = param_1;
  *(undefined4 *)(iVar2 + 0x6c) = param_4;
  *(undefined1 *)(iVar2 + 0x70) = param_5;
  *(undefined1 *)(iVar2 + 0x71) = param_6;
  *(int *)(iVar2 + 100) = param_2;
  if (param_1 != (code *)0x0) {
    (*param_1)(iVar2,0);
  }
  iVar1 = norflash_calib_seq_pattern_valid_4();
  if (iVar1 == 2) {
    aiStack_88[0] = iVar2;
    if ((*(char *)(iVar2 + 0x70) == '\x01') && ((*(byte *)(iVar2 + 0x71) & 0xfd) == 1)) {
      uRam2011a950 = 1;
      func_0x0c595d30(aiStack_88);
      uStack_5c = 0xcf000000;
      uStack_54 = 0x140;
      aiStack_88[1] = 0xc9105c1;
      uStack_60 = 0;
      uStack_58 = 0x43a00000;
      uStack_78 = 0xc90f711;
      func_0x0c597680(aiStack_88);
    }
    else if (*(short *)(iVar2 + 0x70) == 1) {
      func_0x0c595d30(aiStack_88);
      aiStack_88[1] = 0xc910111;
      uStack_60 = 0;
      uStack_5c = 0xcf000000;
      uStack_58 = 0x432a0000;
      uStack_54 = 0xaa;
      func_0x0c597680(aiStack_88);
    }
    else {
      func_0x0c595d30(aiStack_88);
      uStack_5c = 0xcf000000;
      uStack_54 = 200;
      aiStack_88[1] = 0xc90f55d;
      uStack_60 = 0xc2c80000;
      uStack_58 = 0;
      uStack_68 = 0x1c05e611;
      func_0x0c597680(aiStack_88);
    }
    FUN_0c8daab8(0x2ccda0b0);
  }
  else {
    func_0x0c5970e8(iVar2,0);
  }
  iVar1 = *(int *)(iVar2 + 100);
  if (iVar1 != -1) {
    iRam2011a958 = iVar2;
    FUN_0c280bc0(0x2011a958,0xc90fa6d,iVar1,0,iVar1,0);
  }
  return;
}


