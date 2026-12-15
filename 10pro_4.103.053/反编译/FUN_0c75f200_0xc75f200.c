// FUN_0c75f200 @ 0xc75f200  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c75f200(void)

{
  undefined4 *puVar1;
  code *unaff_r11;
  
  (*unaff_r11)();
  func_0x0c597748();
  if (iRam2010d8bc != 0) {
    puVar1 = (undefined4 *)(iRam2010d8bc + 8);
    *(undefined2 *)(iRam2010d8bc + 0x1c) = 0xff00;
    func_0x0c5972e8(*puVar1);
    func_0x0c596cf0(*(undefined4 *)(iRam2010d8bc + 8),1);
    (*(code *)0x1c029345)(*(undefined4 *)(iRam2010d8bc + 4),1);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,_FUN_0c75f26c,0x2cc8a448,0x2cc52434);
  return;
}


