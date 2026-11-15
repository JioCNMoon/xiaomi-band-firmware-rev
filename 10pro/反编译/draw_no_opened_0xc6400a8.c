// draw_no_opened @ 0xc6400a8  (FUN_0c3a2658)

void draw_no_opened(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c138fcc(1,0x5001);
  if (iVar1 != 0) {
    iVar2 = func_0x0c17f9e4(0x2cc4e198,0x2cc97100);
    if (iVar2 != 0) {
      uVar3 = func_0x0c12afd0(iVar1,1,0x5000,iVar2);
      func_0x0c130d20(0,0x2cc0fde8,0x2cc4e198,uVar3);
      func_0x0c17fc50(iVar2);
      func_0x0c130d20(0,0x2ccbbf4c,iVar1);
    }
    func_0x0c138ff8(iVar1);
  }
  func_0x0c145e54(0xc6ffded,0);
  return;
}


