// FUN_0c9a903c @ 0xc9a903c  (thumb)

void FUN_0c9a903c(int param_1,int param_2)

{
  code *pcVar1;
  undefined1 uStack_e8;
  char cStack_e7;
  undefined1 uStack_e6;
  uint uStack_e4;
  uint uStack_e0;
  undefined1 auStack_9c [64];
  undefined1 auStack_5c [68];
  
  pcVar1 = pcRam2013ed30;
  if (pcRam2013ed30 == (code *)0x0) {
    return;
  }
  func_0x0ca00c08(&uStack_e8,0,0xcc);
  uStack_e8 = 8;
  if ((((param_1 == 0) || (param_2 == 0)) || (*(char *)(param_2 + 0x10c) == '\0')) ||
     (*(char *)(param_2 + 0x111) == '\0')) {
    uStack_e4 = 0xffffffff;
    uStack_e6 = 0xff;
    uStack_e0 = 0xffffffff;
    uRam2013ed3c = 0;
  }
  else {
    FUN_0c130ab8(auStack_5c,param_2 + 0x157,0x40);
    FUN_0c130ab8(auStack_9c,param_2 + 0x112,0x40);
    uStack_e4 = (uint)*(ushort *)(param_2 + 0x152);
    uStack_e6 = *(undefined1 *)(param_2 + 0x156);
    cStack_e7 = *(char *)(param_2 + 0x110);
    uStack_e0 = (uint)*(ushort *)(param_2 + 0x154);
    pcVar1 = pcRam2013ed30;
    if ((cStack_e7 == '\x01') || (cStack_e7 == '\x02')) {
      if (-1 < (int)((uint)*(ushort *)(param_2 + 0x108) << 0x18)) {
        uRam2013ed3c = 1;
        goto LAB_0c9a9074;
      }
    }
    else {
      cStack_e7 = '\0';
    }
    uRam2013ed3c = 0;
  }
LAB_0c9a9074:
  (*pcVar1)(&uStack_e8);
  return;
}


