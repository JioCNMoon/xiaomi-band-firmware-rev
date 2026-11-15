//  @ 0xc44d448  (thumb)

void FUN_0c44d448(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x3b8);
  iVar1 = func_0x0c434888(0x200be468);
  if (cRam200be459 == '\0') {
    if (0x17f < (uint)(iVar1 + iRam200be60c)) {
      cRam200df700 = cRam200be458;
      uRam200df708 = uRam200be460;
      uRam200df70c = uRam200be464;
      cRam200df701 = cRam200be459;
      func_0x0c187aaa(0x2c67d894,uVar2,0x200df700);
      func_0x0c4349c0(0x200df710,0,400);
      iRam200be60c = 0;
    }
    iRam200be5f8 = iRam200be5f8 + 1;
    iVar1 = func_0x0c068350(iRam200be60c + 0x200df710,399,0x2c77145a,iRam200be5f8,0x200be468);
    iRam200be60c = iVar1 + iRam200be60c;
  }
  else {
    if (cRam200be458 != '\0') {
      iRam200be5f8 = iRam200be5f8 + 1;
      func_0x0c068350(iRam200be60c + 0x200df710,399,0x2c77145a,iRam200be5f8,0x200be468);
      cRam200df700 = cRam200be458;
      uRam200df708 = uRam200be460;
      uRam200df70c = uRam200be464;
    }
    cRam200df701 = cRam200be459;
    func_0x0c187aaa(0x2c67d894,uVar2,0x200df700);
    func_0x0c4349c0(0x200df710,0,400);
    iRam200be60c = 0;
  }
  return;
}


