// FUN_0c2e3d48 @ 0xc2e3d48  (thumb)

void FUN_0c2e3d48(void)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (iRam200d0b80 == 0) {
    uVar3 = 0x2c6e6eae;
  }
  else {
    FUN_0c06b0e8(6,0x2c6e6eb8,0x2c6e6c59,0x2c6e855f);
    if (*(char *)(iRam200d0b80 + 0x38) != '\x04') {
      return;
    }
    piVar2 = (int *)FUN_0c2e3784();
    if (piVar2 != (int *)0x0) {
      if (*(char *)(iRam200d0b80 + 0x39) == '\x01') {
        bVar1 = *(byte *)*piVar2;
      }
      else {
        if (*(char *)(iRam200d0b80 + 0x39) != '\x02') {
          return;
        }
        bVar1 = *(byte *)(*piVar2 + 1);
      }
      FUN_0c3c8700(*(undefined4 *)(iRam200d0b80 + 0x14),(uint)bVar1 * 0x3c);
      return;
    }
    uVar3 = 0x2c6e6cc8;
  }
  FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6e855f,uVar3);
  return;
}


