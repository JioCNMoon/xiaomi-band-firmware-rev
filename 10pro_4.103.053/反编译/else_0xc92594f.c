// else @ 0xc92594f  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void else(void)

{
  int iVar1;
  int unaff_r5;
  undefined1 unaff_r6;
  undefined4 uVar2;
  int unaff_r9;
  
  *(undefined1 *)(unaff_r9 + 0x5a) = unaff_r6;
  iVar1 = func_0x0c925c80();
  uVar2 = *(undefined4 *)(iVar1 + 0x2c);
  func_0x0ca4ef40(6,0,_DAT_0c9259b8,_DAT_0c9259a8);
  iVar1 = *(int *)(unaff_r5 + 0x78);
  if (*(code **)(iVar1 + 0x24) == (code *)0x0) {
    func_0x0ca4ef40(4,0,_DAT_0c9259c0,_DAT_0c9259a8);
  }
  else {
    iVar1 = (**(code **)(iVar1 + 0x24))(uVar2,iVar1 + 0x50,iVar1 + 0x118);
    if (iVar1 != 0) {
      func_0x0ca4ef40(4,0,_DAT_0c9259bc,_DAT_0c9259a8);
    }
  }
  return;
}


