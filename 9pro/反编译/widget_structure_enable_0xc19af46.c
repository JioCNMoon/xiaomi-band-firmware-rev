// widget_structure_enable @ 0xc19af46  (thumb)

void widget_structure_enable(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 *unaff_r7;
  
  unaff_r7[0x26] = in_r3;
  *unaff_r7 = unaff_r6;
  func_0x0c513950();
  iVar1 = FUN_0c17fd9c(*unaff_r7);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6753b0,0x2c674cc0);
  }
  else {
    func_0x0c5131a8(unaff_r7 + 1,iVar1,*unaff_r7);
    iVar2 = func_0x0c5138d0(unaff_r7 + 1,0x2c7cd844,unaff_r7 + 0x26);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c6753c2,0x2c674cc0,*unaff_r7);
    }
    else {
      func_0x0c3b9cb4(*(undefined4 *)(unaff_r5 + 0x14),10,iVar1,*unaff_r7);
    }
    FUN_0c17fdac(iVar1);
  }
  FUN_0c198384();
  return;
}


