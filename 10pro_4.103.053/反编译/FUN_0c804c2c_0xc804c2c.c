// FUN_0c804c2c @ 0xc804c2c  (thumb)

void FUN_0c804c2c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uStack_14;
  
  iVar1 = iRam20114148;
  if ((iRam20114148 != 0) && (*(int *)(param_1 + 8) == 1)) {
    if (*(char *)(iRam20114148 + 0xa0) == '\x01') {
      iVar2 = *(int *)(iRam20114148 + 0xb4);
      *(undefined1 *)(iRam20114148 + 0xa3) = 1;
      *(undefined1 *)(iVar1 + 0xa0) = 2;
      if (iVar2 != 0) {
        FUN_0c280a18();
      }
      if (*(int *)(iVar1 + 0xb8) == 0) {
        FUN_0ca4ef40(3,0,0x2ccaac2c,0x2ccaadec,0x2cdea8f8);
      }
      else {
        func_0x0c595ea0();
      }
      uStack_14 = (uint)*(byte *)(iVar1 + 0xa0);
      FUN_0c5f5820(iRam20114148,0,&uStack_14);
      FUN_0ca4ef40(6,0,0x2ccaac90,0x2ccaadec,0x2cdea8e0);
    }
  }
  return;
}


