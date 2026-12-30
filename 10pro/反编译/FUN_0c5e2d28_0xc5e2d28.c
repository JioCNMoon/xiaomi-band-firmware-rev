// FUN_0c5e2d28 @ 0xc5e2d28  (thumb)

void FUN_0c5e2d28(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = uRam201243b4;
  uVar1 = uRam201243b0;
  iVar3 = FUN_0c67e3a4(uRam201243b0,uRam201243b4,0,0x40320000);
  if (iVar3 == 0) {
    iVar3 = FUN_0c67e3b8(uVar1,uVar2,0,0x40400000);
    if (iVar3 == 0) {
      FUN_0c12a8bc(0x20124380,0x10,0x2cbf89e0);
      uRam200de23c = 0x20124380;
    }
    else {
      uRam200de23c = FUN_0c125c38(0x2cbf89c8);
    }
  }
  else {
    uRam200de23c = FUN_0c125c38(0x2cbf89b0);
  }
  widget_allday_result_enable(uRam200de238);
  FUN_0c408b40(uRam200de238,uRam200de240);
  return;
}


