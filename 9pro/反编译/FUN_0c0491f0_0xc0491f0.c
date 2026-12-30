// FUN_0c0491f0 @ 0xc0491f0  (thumb)

undefined4 FUN_0c0491f0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (cRam200b3ec8 == '\0') {
    uRam200b0940 = 1;
    cRam200b0942 = cRam200b3ec8;
    cRam200b094c = cRam200b3ec8;
    cRam200b3ec8 = '\x01';
    uRam200b0944 = 0;
    uRam200b0948 = 0;
    uRam200b0950 = 0;
    iRam200b0954 = 0;
    iRam200b0958 = 0;
  }
  FUN_0c03c074(0x200b0940);
  if (iRam200b0954 == 0) {
    iVar2 = 1;
  }
  else {
    if (iRam200b0958 != 0) {
      iVar2 = 3;
      goto LAB_0c04922e;
    }
    iVar2 = 2;
  }
  *(undefined4 *)((iVar2 + 8) * 4 + 0x200b0930) = param_1;
LAB_0c04922e:
  FUN_0c03caf8(0x200b0940);
  if (iVar2 == 3) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


