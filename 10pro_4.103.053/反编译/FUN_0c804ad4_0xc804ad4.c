// FUN_0c804ad4 @ 0xc804ad4  (thumb)

void FUN_0c804ad4(void)

{
  int *piVar1;
  int iVar2;
  uint uStack_14;
  
  iVar2 = iRam20114148;
  piVar1 = (int *)(iRam20114148 + 0xb4);
  *(undefined1 *)(iRam20114148 + 0xa0) = 2;
  if (*piVar1 != 0) {
    FUN_0c280a18();
  }
  if (*(int *)(iVar2 + 0xb8) == 0) {
    FUN_0ca4ef40(3,0,0x2ccaac2c,0x2ccaadec,0x2cdea8f8);
  }
  else {
    func_0x0c595ea0();
  }
  uStack_14 = (uint)*(byte *)(iVar2 + 0xa0);
  FUN_0c5f5820(iRam20114148,0,&uStack_14);
  return;
}


