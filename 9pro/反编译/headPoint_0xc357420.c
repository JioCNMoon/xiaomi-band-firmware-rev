// headPoint @ 0xc357420  (thumb)

undefined4 headPoint(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *unaff_r6;
  undefined1 unaff_r10;
  
  *unaff_r6 = unaff_r10;
  iVar1 = func_0x0c06683a(unaff_r6 + 1);
  if (iVar1 == 0) {
    func_0x0c070790();
    uVar2 = 0;
  }
  else {
    *(undefined1 *)(iVar1 + -1) = unaff_r10;
    func_0x0c434888();
    uVar2 = func_0x0c071170(0x100);
    func_0x0c068350(uVar2,0x100,0x2c70ab7b,unaff_r6 + 1);
    func_0x0c070790();
  }
  return uVar2;
}


