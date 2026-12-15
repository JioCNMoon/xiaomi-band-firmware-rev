// FUN_0c766640 @ 0xc766640  (thumb)

int FUN_0c766640(void)

{
  int iVar1;
  char acStack_18 [12];
  
  iVar1 = iRam2010e020;
  if (*(char *)(iRam2010e020 + 0x79) == '\0') {
    FUN_0ca4ef40(6,0,0x2cc8b714,0x2cc8b690,0x2cddbdbc);
    return -1;
  }
  FUN_0c9005fc(acStack_18,1);
  if (acStack_18[0] == '\x02') {
    if (*(int *)(iVar1 + 0x74) == 0) {
      return 0;
    }
    if ((uint)*(byte *)(iVar1 + 0x6c) < (uint)*(ushort *)(iVar1 + 0x70)) {
      iVar1 = *(byte *)(*(int *)(iVar1 + 0x74) + (uint)*(byte *)(iVar1 + 0x6c) * 0x188) - 1;
      if (iVar1 != 0) {
        iVar1 = 1;
      }
      return iVar1;
    }
  }
  return 0;
}


