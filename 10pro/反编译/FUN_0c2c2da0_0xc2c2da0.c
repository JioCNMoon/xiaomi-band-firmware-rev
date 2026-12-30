// FUN_0c2c2da0 @ 0xc2c2da0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c2c2da0(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;
  
  if (param_1 == 0) {
    return;
  }
  if ((int)(*(uint *)(param_1 + 0xa4) << 0x19) < 0) {
    FUN_0c2be5c4(param_1,0x2cb4f9cc,param_3,param_4,param_4);
    return;
  }
  if (*(int *)(param_1 + 0xa0) << 0x1f < 0) {
    *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 0x4000;
    if (param_2 == 2) {
      uVar1 = *(uint *)(param_1 + 0xa8) | 0x400000;
    }
    else if (param_2 == 3) {
      uVar1 = *(uint *)(param_1 + 0xa8) | 0x200000;
    }
    else {
      if (param_2 != 1) {
        FUN_0c2be4d4(param_1,0x2cb4fad4);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      uVar1 = *(uint *)(param_1 + 0xa8) | 0x600000;
    }
    *(uint *)(param_1 + 0xa8) = uVar1;
    bVar2 = *(char *)(param_1 + 0x17b) == '\x03';
    if (bVar2) {
      uVar1 = uVar1 | 0x1000;
    }
    if (bVar2) {
      *(uint *)(param_1 + 0xa8) = uVar1;
    }
    if (-1 < (int)(param_3 | param_4)) {
      if ((int)(param_3 + param_4) < 0x186a1) {
        *(short *)(param_1 + 0x276) = (short)((param_3 << 0xf) / 100000);
        *(short *)(param_1 + 0x278) = (short)((param_4 << 0xf) / 100000);
        *(undefined1 *)(param_1 + 0x275) = 1;
        return;
      }
      FUN_0c2be4ec(param_1,0x2cb4faf8);
    }
    if ((*(short *)(param_1 + 0x276) == 0) && (*(short *)(param_1 + 0x278) == 0)) {
      *(undefined4 *)(param_1 + 0x276) = 0x5b8a1b38;
      return;
    }
  }
  else {
    FUN_0c2be5c4(param_1,0x2cb4faa8,param_3,param_4,param_4);
  }
  return;
}


