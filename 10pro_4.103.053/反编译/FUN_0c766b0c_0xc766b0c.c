// FUN_0c766b0c @ 0xc766b0c  (thumb)

void FUN_0c766b0c(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(short *)(iRam2010e020 + 0x70) == 0) {
    uVar4 = (uint)*(byte *)(iRam2010e020 + 0x6c);
    uVar2 = 0;
  }
  else {
    uVar4 = 0;
    do {
      iVar3 = *(int *)(iRam2010e020 + 0x74);
      uVar1 = func_0x0c5975d8(param_1);
      iVar3 = FUN_0ca4eea8(uVar4 * 0x188 + iVar3 + 1,param_1,uVar1);
      if (iVar3 == 0) {
        *(char *)(iRam2010e020 + 0x6c) = (char)uVar4;
        FUN_0ca4ef40(6,0,0x2cc8b880,0x2cc8b690,0x2cddbedc,uVar4,param_1);
        return;
      }
      uVar4 = uVar4 + 1 & 0xff;
      uVar2 = (uint)*(ushort *)(iRam2010e020 + 0x70);
    } while (uVar4 < uVar2);
    uVar4 = (uint)*(byte *)(iRam2010e020 + 0x6c);
    if (uVar4 < uVar2) {
      return;
    }
  }
  FUN_0ca4ef40(6,0,0x2cc8b8b4,0x2cc8b690,0x2cddbedc,uVar4,param_1,uVar2);
  *(undefined1 *)(iRam2010e020 + 0x6c) = 0;
  return;
}


