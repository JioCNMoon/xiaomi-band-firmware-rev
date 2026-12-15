// FUN_0c98faf0 @ 0xc98faf0  (thumb)

undefined4 FUN_0c98faf0(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (piRam2011db34 == (int *)0x0) {
    piVar4 = (int *)FUN_0c9917ac(0xb78);
    piRam2011db34 = piVar4;
    if (piVar4 != (int *)0x0) {
      FUN_0c9917e4(piVar4,0,0xb78);
      piVar4 = piRam2011db34;
      piRam2011db34[0x8f] = 0xffff;
    }
  }
  else {
    FUN_0c9917e4(piRam2011db34,0,0xb78);
    piVar4 = piRam2011db34;
    piRam2011db34[0x8f] = 0xffff;
  }
  iVar3 = iRam2011e52c;
  if ((iRam2011e52c != 0) && (iRam2011e528 != 0)) {
    *piVar4 = iRam2011e52c;
    iVar2 = iRam2011e528;
    uVar1 = uRam2011e524;
    piVar4[3] = iRam2011e528;
    *(undefined1 *)((int)piVar4 + 0xb75) = uVar1;
    uRam2011db3a = 0x304;
    if (iVar2 != 0) {
      uRam2011db38 = (ushort)((*(ushort *)(iVar3 + 1) & 0xff) << 8) | *(ushort *)(iVar3 + 1) >> 8;
      return 0;
    }
  }
  return 0xff;
}


