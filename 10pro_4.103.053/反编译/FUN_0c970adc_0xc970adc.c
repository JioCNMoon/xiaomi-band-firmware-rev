// FUN_0c970adc @ 0xc970adc  (thumb)

undefined4 FUN_0c970adc(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  uVar3 = *param_1;
  uVar2 = param_1[1];
  bVar4 = *(byte *)(uVar2 + 8);
  uVar5 = (uint)bVar4;
  if (uVar5 != 0) {
    uVar6 = 0;
    uVar1 = 0;
    do {
      if ((int)((*(uint *)(uVar2 + 4) >> (uVar1 & 0xff)) << 0x1f) < 0) {
        uVar6 = 1 << (uint)(*(byte *)(param_1[4] + uVar1) >> 5) & 0xffU | uVar6;
      }
      bVar4 = (byte)uVar6;
      uVar1 = uVar1 + 1;
    } while (uVar1 != uVar5);
  }
  *(byte *)(uVar2 + 9) = bVar4;
  uRam2011c12c = uRam2011c12c & ~uVar3;
  if ((undefined1 *)param_1[0x10] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[0x10] = 0;
    *(undefined2 *)(param_1[0x10] + 2) = 0;
  }
  if (uRam2011c12c == 0) {
    if (1 < bRam2011c16e - 1) {
      return 0xfffffffa;
    }
    bRam2011c16e = 1;
    uVar2 = FUN_0c971238(0);
    FUN_0c9711dc(0,uVar2 & 0xfffe);
    if (pcRam2011c160 != (code *)0x0) {
      (*pcRam2011c160)();
    }
  }
  return 0;
}


