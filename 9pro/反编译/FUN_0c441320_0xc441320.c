//  @ 0xc441320  (thumb)

undefined4 FUN_0c441320(void)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar3;
  int iVar4;
  int unaff_r7;
  uint uVar5;
  int unaff_r11;
  bool bVar6;
  undefined8 uVar7;
  
  iVar1 = func_0x0c16cb1c();
  if (iVar1 == 0) {
    func_0x0c14e63a(*(undefined4 *)(unaff_r11 + 0x28),0x5b);
    uVar5 = 0;
    iVar1 = 0;
    while( true ) {
      uVar3 = *(uint *)(unaff_r7 + 0x38);
      iVar4 = *(int *)(unaff_r7 + 0x3c);
      iVar2 = (iVar1 - iVar4) - (uint)(uVar5 < uVar3);
      if (iVar2 < 0 == (SBORROW4(iVar1,iVar4) != SBORROW4(iVar1 - iVar4,(uint)(uVar5 < uVar3))))
      break;
      if (uVar5 != 0 || iVar1 != 0) {
        func_0x0c14e63a(*(undefined4 *)(unaff_r11 + 0x28),0x2c);
        iVar2 = extraout_r1_01;
      }
      func_0x0c14e7ae(*(undefined4 *)(unaff_r11 + 0x28),iVar2,*(undefined4 *)(unaff_r7 + 0x2c),
                      *(undefined4 *)(unaff_r7 + 0x28));
      uVar7 = func_0x0c1550e8();
      *(int *)(unaff_r7 + 0xc) = (int)uVar7;
      if ((int)((ulonglong)uVar7 >> 0x20) == 6) goto LAB_0c44161a;
      if (iVar1 != (int)uVar5 >> 0x1f) {
        func_0x0c48607c(uVar5,iVar1);
      }
      func_0x0c156776();
      if (extraout_r1_02 == 6) goto LAB_0c44161a;
      func_0x0c175bc8();
      *(undefined4 *)(unaff_r7 + 0xc) = extraout_r1_03;
      func_0x0c14c0d0();
      if ((*(int *)(unaff_r7 + 0xc) == 6) || (iVar2 = FUN_0c4410fc(), iVar2 != 0))
      goto LAB_0c44161a;
      bVar6 = 0xfffffffe < uVar5;
      uVar5 = uVar5 + 1;
      iVar1 = iVar1 + (uint)bVar6;
    }
    if (((int)(uint)(uVar3 == 0) <= iVar4) &&
       (iVar1 = func_0x0c14aec4(*(undefined4 *)(unaff_r11 + 0x18),*(undefined4 *)(unaff_r11 + 0x1c))
       , iVar1 == 0)) {
      func_0x0c14e63a(*(undefined4 *)(unaff_r11 + 0x28),10);
      func_0x0c14e7ae(*(undefined4 *)(unaff_r11 + 0x28),extraout_r1,*(undefined4 *)(unaff_r7 + 0x10)
                     );
    }
    func_0x0c14e63a(*(undefined4 *)(unaff_r11 + 0x28),0x5d);
    func_0x0c16dff0();
    func_0x0c14c0d0();
    if (extraout_r1_00 != 6) {
      func_0x0c14c0d0();
      func_0x0c14c0d0();
      func_0x0c14c0d0();
      func_0x0c14c0d0();
      func_0x0c14c0d0();
      func_0x0c14c0d0();
      goto LAB_0c4411e2;
    }
  }
LAB_0c44161a:
  func_0x0c14c0d0();
  func_0x0c14c0d0();
  func_0x0c14c0d0();
  func_0x0c14c0d0();
  func_0x0c14c0d0();
  func_0x0c14c0d0();
  *(undefined4 *)(unaff_r7 + 0x14) = 0xffffffff;
LAB_0c4411e2:
  return *(undefined4 *)(unaff_r7 + 0x14);
}


