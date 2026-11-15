//  @ 0xc09f002  (thumb)

uint FUN_0c09f002(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  
  *(undefined4 *)(unaff_r5 + 4) = param_1;
  uVar1 = func_0x0c09e46c();
  if (((((uVar1 == 0) &&
        ((((iVar2 = func_0x0c484776(unaff_r5 + 0x14,unaff_r7 + 3), iVar2 == 0 ||
           (uVar1 = iVar2 - 0x4080, uVar1 == 0)) && (uVar1 = func_0x0c09e46c(), uVar1 == 0)) &&
         ((iVar2 = func_0x0c484776(unaff_r5 + 0x20,unaff_r7 + 3), iVar2 == 0 ||
          (uVar1 = iVar2 - 0x4080, uVar1 == 0)))))) &&
       ((uVar1 = func_0x0c09e46c(), uVar1 == 0 &&
        ((((iVar2 = func_0x0c484776(unaff_r5 + 0x2c,unaff_r7 + 3), iVar2 == 0 ||
           (uVar1 = iVar2 - 0x4080, uVar1 == 0)) &&
          ((uVar1 = func_0x0c09e46c(), uVar1 == 0 &&
           (((iVar2 = func_0x0c484776(unaff_r5 + 0x38,unaff_r7 + 3), iVar2 == 0 ||
             (uVar1 = iVar2 - 0x4080, uVar1 == 0)) && (uVar1 = func_0x0c09e46c(), uVar1 == 0))))))
         && ((uVar1 = func_0x0c484776(unaff_r5 + 0x44,unaff_r7 + 3), uVar1 == 0 &&
             (uVar1 = func_0x0c09e46c(), uVar1 == 0)))))))) &&
      (uVar1 = func_0x0c484776(unaff_r5 + 0x50,unaff_r7 + 3), uVar1 == 0)) &&
     (((uVar1 = func_0x0c09e46c(), uVar1 == 0 &&
       (uVar1 = func_0x0c484776(unaff_r5 + 0x5c,unaff_r7 + 3), uVar1 == 0)) &&
      ((uVar1 = func_0x0c0a5410(), uVar1 == 0 &&
       ((uVar1 = func_0x0c0a58fc(), uVar1 == 0 && (*unaff_r7 != unaff_r6)))))))) {
    uVar1 = 0xffffc29a;
  }
  func_0x0c484664(unaff_r7 + 3);
  if (uVar1 != 0) {
    if ((uVar1 & 0xff80) == 0) {
      uVar1 = uVar1 - 0x3d00;
    }
    else {
      uVar1 = 0xffffc300;
    }
    if (unaff_r5 != 0) {
      func_0x0c0a60d0();
    }
  }
  return uVar1;
}


