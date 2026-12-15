// FUN_0c804b30 @ 0xc804b30  (thumb)

void FUN_0c804b30(void)

{
  int iVar1;
  int iVar2;
  uint uStack_14;
  
  iVar1 = iRam20114148;
  iVar2 = *(int *)(iRam20114148 + 0xb4);
  *(undefined1 *)(iRam20114148 + 0xa0) = 0;
  *(undefined1 *)(iVar1 + 0xa3) = 0;
  if (iVar2 != 0) {
    FUN_0c280a18();
  }
  if (*(int *)(iVar1 + 0xb8) == 0) {
    FUN_0ca4ef40(3,0,0x2ccaac2c,0x2ccaadec,0x2cdea8f8);
  }
  else {
    func_0x0c595ea0();
  }
  iVar2 = iRam20114148;
  uStack_14 = (uint)*(byte *)(iVar1 + 0xa0);
  *(undefined1 *)(iVar1 + 0xa2) = 0;
  FUN_0c5f5820(iVar2,0,&uStack_14);
  return;
}


