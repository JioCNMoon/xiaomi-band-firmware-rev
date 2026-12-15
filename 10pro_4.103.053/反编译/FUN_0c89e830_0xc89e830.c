// FUN_0c89e830 @ 0xc89e830  (thumb)

void FUN_0c89e830(uint param_1,undefined4 param_2)

{
  uint uVar1;
  uint auStack_90 [8];
  undefined4 uStack_70;
  float fStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if ((int)((uint)*(byte *)(param_1 + 0x58) << 0x1f) < 0) {
    *(undefined4 *)(param_1 + 0x4c) = param_2;
    if (*(char *)(param_1 + 0x3c) == '\x02') {
      *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
      func_0x0c5966b0(param_1,0xc89d7ad);
      auStack_90[0] = func_0x0c596100(param_1,0x20000,0x4d);
      uVar1 = auStack_90[0] & 0xff;
      func_0x0c595d30(auStack_90);
      fStack_68 = (float)uVar1;
      uStack_5c = 100;
      uStack_64 = 0xcf000000;
      uStack_60 = 0x437f0000;
      auStack_90[1] = 0xc89d7ad;
      uStack_70 = 0x1c05e5c1;
      auStack_90[0] = param_1;
      func_0x0c597680(auStack_90);
      if (*(int *)(param_1 + 0x44) != 0) {
        func_0x0c596470();
        func_0x0c596148(*(undefined4 *)(param_1 + 0x44));
      }
    }
    (*(code *)0x1c02b969)(param_1);
    return;
  }
  return;
}


