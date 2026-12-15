// FUN_0c75f6fc @ 0xc75f6fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c75f6fc(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  code *unaff_r11;
  
  (*unaff_r11)();
  func_0x0c597748();
  uVar4 = _FUN_0c75f784;
  if (iRam2010d8bc != 0) {
    piVar1 = (int *)(iRam2010d8bc + 0x14);
    *(undefined1 *)(iRam2010d8bc + 0x1d) = 0xff;
    iVar3 = (**(code **)(*piVar1 + 0xc))();
    if (iVar3 != 0) {
      return;
    }
    if (iRam2010d8bc != 0) {
      puVar2 = (undefined4 *)(iRam2010d8bc + 8);
      *(undefined1 *)(iRam2010d8bc + 0x1c) = 0;
      func_0x0c5972e8(*puVar2);
      func_0x0c596cf0(*(undefined4 *)(iRam2010d8bc + 8),1);
      (*(code *)0x1c029345)(*(undefined4 *)(iRam2010d8bc + 4),1);
      return;
    }
    uVar4 = 0x2cddb478;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar4,0x2cc8a448,0x2cc52434);
  return;
}


