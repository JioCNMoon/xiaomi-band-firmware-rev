// FUN_0c6e2d80 @ 0xc6e2d80  (thumb)

int FUN_0c6e2d80(void)

{
  int iVar1;
  undefined4 unaff_r4;
  undefined8 uVar2;
  
  FUN_0c2799f4(0x201098a0);
  if (cRam201098bc != '\0') {
    FUN_0ca46318();
  }
  iVar1 = FUN_0ca458a8(0x201098a0);
  if (iVar1 != 0) {
    uVar2 = FUN_0ca3dfe4(0x2cbe504c,0x17a,0);
    *(undefined4 *)((int)((ulonglong)uVar2 >> 0x20) * 2) = unaff_r4;
    iVar1 = FUN_0ca45934((int)uVar2,0);
    return -iVar1;
  }
  return 0;
}


