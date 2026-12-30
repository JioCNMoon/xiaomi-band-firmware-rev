// FUN_0c4a5e4c @ 0xc4a5e4c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4a5e4c(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined4 uStack_b4;
  undefined1 uStack_b0;
  
  FUN_0c130d20(6,0x2cbad238,0x2cbace98,0x2cd2571c);
  pcVar2 = *(char **)(param_1 + 0x18);
  if (*pcVar2 != '\x15') {
    return;
  }
  if (*(short *)(pcVar2 + 2) != 0x17) {
    return;
  }
  if (pcVar2[4] == '\x04') {
    FUN_0c130d20(6,0x2cbad260,0x2cbace98,0x2cd2571c);
    FUN_0c130d20(6,0x2cbad0a8,0x2cbace98,0x2cd25790);
    func_0x0c4c8980(&uStack_b4,0,0xa4);
    uStack_b4 = 0x170015;
    uVar1 = 6;
    uStack_b0 = 6;
    FUN_0c130d20(6,0x2cbad08c,0x2cbace98,0x2cd25790,6);
    FUN_0c9e52dc(&uStack_b4,0);
    if ((int)((uint)bRam20112e10 << 0x1a) < 0) {
LAB_0c4a5eda:
      FUN_0c130d20(6,0x2cbad27c,0x2cbace98,0x2cd2571c,uVar1);
      return;
    }
    bRam20112e10 = bRam20112e10 | 0x20;
  }
  else if (pcVar2[4] == '\x05') {
    FUN_0c130d20(6,0x2cbad294,0x2cbace98,0x2cd2571c);
    FUN_0c130d20(6,0x2cbad2b4,0x2cbace98,_FUN_0c4a5f9c);
    func_0x0c4c8980(&uStack_b4,0,0xa4);
    uStack_b4 = 0x170015;
    uStack_b0 = 7;
    FUN_0c130d20(6,0x2cbad08c,0x2cbace98,_FUN_0c4a5f9c,7);
    FUN_0c9e52dc(&uStack_b4,0);
    FUN_0c130d20(6,0x2cbad074,0x2cbace98,0x2cd257a4);
    func_0x0c4c8980(&uStack_b4,0,0xa4);
    uStack_b4 = 0x170015;
    uVar1 = 1;
    uStack_b0 = 1;
    FUN_0c130d20(6,0x2cbad08c,0x2cbace98,0x2cd257a4,1);
    FUN_0c9e52dc(&uStack_b4,0);
    if (-1 < (int)((uint)bRam20112e10 << 0x1a)) goto LAB_0c4a5eda;
    bRam20112e10 = bRam20112e10 & 0xdf;
    uVar1 = 0x11;
    goto LAB_0c4a5e80;
  }
  uVar1 = 0xe;
LAB_0c4a5e80:
  LOG10E(uVar1);
  return;
}


