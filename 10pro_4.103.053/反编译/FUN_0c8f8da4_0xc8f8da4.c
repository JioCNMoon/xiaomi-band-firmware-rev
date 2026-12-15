// FUN_0c8f8da4 @ 0xc8f8da4  (thumb)

void FUN_0c8f8da4(int param_1,int param_2)

{
  code *pcVar1;
  undefined1 uStack_e8;
  char cStack_e7;
  undefined1 uStack_e6;
  uint uStack_e4;
  uint uStack_e0;
  undefined1 auStack_9c [64];
  undefined1 auStack_5c [68];
  
  pcVar1 = pcRam20118db0;
  if (pcRam20118db0 == (code *)0x0) {
    return;
  }
  func_0x0c596e18(&uStack_e8,0,0xcc);
  uStack_e8 = 8;
  if ((((param_1 == 0) || (param_2 == 0)) || (*(char *)(param_2 + 0x10c) == '\0')) ||
     (*(char *)(param_2 + 0x111) == '\0')) {
    uStack_e4 = 0xffffffff;
    uStack_e6 = 0xff;
    uStack_e0 = 0xffffffff;
    uRam20118e88 = 0;
  }
  else {
    FUN_0ca4ecfc(auStack_5c,param_2 + 0x157,0x40);
    FUN_0ca4ecfc(auStack_9c,param_2 + 0x112,0x40);
    uStack_e4 = (uint)*(ushort *)(param_2 + 0x152);
    uStack_e6 = *(undefined1 *)(param_2 + 0x156);
    cStack_e7 = *(char *)(param_2 + 0x110);
    uStack_e0 = (uint)*(ushort *)(param_2 + 0x154);
    pcVar1 = pcRam20118db0;
    if ((cStack_e7 == '\x01') || (cStack_e7 == '\x02')) {
      if (-1 < (int)((uint)*(ushort *)(param_2 + 0x108) << 0x18)) {
        uRam20118e88 = 1;
        goto LAB_0c8f8ddc;
      }
    }
    else {
      cStack_e7 = '\0';
    }
    uRam20118e88 = 0;
  }
LAB_0c8f8ddc:
  (*pcVar1)(&uStack_e8);
  return;
}


