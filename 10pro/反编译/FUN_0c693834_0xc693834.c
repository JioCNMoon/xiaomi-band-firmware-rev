// FUN_0c693834 @ 0xc693834  (thumb)

undefined4 FUN_0c693834(void)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  int unaff_r6;
  int iVar13;
  int unaff_r11;
  int in_stack_00000000;
  int in_stack_00000004;
  int in_stack_00000008;
  int in_stack_0000000c;
  
  do {
    iVar13 = unaff_r6;
    sVar1 = FUN_0c6943d0(2,(int)(short)unaff_r11);
    iVar5 = FUN_0c6943d4((int)sVar1,0xc0a9);
    iVar5 = FUN_0c6943ea(iVar5 + 1,3);
    iVar6 = FUN_0c6943b0();
    uVar7 = FUN_0c6942f0(iVar6 - iVar5);
    uVar2 = FUN_0c6943c0(uVar7,0xe);
    sVar1 = *(short *)((uint)uVar2 * 2 + 0x2cd5458a);
    iVar8 = FUN_0c6943e0(*(short *)((uVar2 + 1) * 2 + 0x2cd5458a) - sVar1,uVar7 & 0x3fff);
    iVar9 = FUN_0c6943c4(sVar1,0xe);
    uVar12 = iVar8 + iVar9;
    uVar10 = FUN_0c6943c0(uVar12,8);
    if (iVar6 - iVar5 < 0) {
      iVar5 = FUN_0c694350(uVar7);
      if (iVar5 < 0xf) {
        sVar1 = (short)iVar5;
        uVar10 = FUN_0c6943c0(uVar7,(int)(short)(0xf - sVar1));
        uVar7 = FUN_0c6943dc(uVar10,0x5c55);
        if (8 < iVar5) {
          iVar5 = (int)(short)(sVar1 + -9);
          goto LAB_0c693a34;
        }
        sVar1 = 9 - sVar1;
        uVar12 = FUN_0c6943c0(uVar12,(int)sVar1);
      }
      else {
        uVar7 = FUN_0c6943dc(uVar7,0x5c55);
        iVar5 = 6;
LAB_0c693a34:
        uVar7 = FUN_0c6943c0(uVar7,iVar5);
        sVar1 = 0;
      }
      if (uVar7 < uVar12) {
        uVar10 = FUN_0c6943c0(uVar12 - uVar7,(int)(short)(8 - sVar1));
      }
      else {
        uVar10 = 0;
      }
    }
    uVar11 = FUN_0c6943d4();
    iVar5 = FUN_0c6943b0(uVar11,6);
    iVar6 = FUN_0c6943cc(uVar10);
    iVar5 = iVar5 - iVar6;
    if (in_stack_00000004 < iVar5) {
      iVar6 = FUN_0c6942fe(iVar5);
    }
    else {
      sVar1 = FUN_0c6942fe();
      iVar6 = (int)(short)(sVar1 + 8);
    }
    iVar5 = FUN_0c6943b0(iVar5,iVar6);
    uVar10 = FUN_0c694396();
    if (iVar5 < 0) {
      iVar6 = FUN_0c6943ac(uVar10,1);
      iVar6 = -iVar6;
    }
    else {
      iVar6 = FUN_0c6943ac(uVar10,1);
    }
    iVar5 = FUN_0c6943e4(iVar5 + iVar6,uVar10);
    if ((in_stack_0000000c != 0) && ((short)iVar13 < in_stack_00000008)) {
      iVar5 = FUN_0c6943d4((int)(short)unaff_r11,0xc0a9);
      iVar6 = FUN_0c6943b0();
      iVar5 = FUN_0c6943ea((iVar5 - iVar6) + 10,0x14);
    }
    if (iVar5 < 0x9859) {
      iVar5 = FUN_0c6943c8(iVar5,0xd49a);
      uVar10 = 0xe;
      iVar5 = iVar5 + 0x2000;
    }
    else {
      iVar5 = FUN_0c6943c8(iVar5 >> 1,0xd49a);
      uVar10 = 0xd;
      iVar5 = iVar5 + 0x1000;
    }
    iVar5 = FUN_0c6943ac(iVar5,uVar10);
    iVar6 = FUN_0c6943b0(0x10,0xe);
    uVar7 = iVar5 + iVar6;
    if ((int)uVar7 < 1) {
      *(undefined4 *)(in_stack_00000000 + iVar13 * 4) = 0;
    }
    else {
      sVar1 = FUN_0c6943ac(uVar7,0xe);
      uVar7 = uVar7 & 0x3fff;
      iVar5 = FUN_0c6943ac(uVar7,0xd);
      if (iVar5 == 0) {
        sVar3 = FUN_0c6943a6(1,0xe);
        uVar10 = FUN_0c6943cc(uVar7,(int)(short)(0x5921 - sVar3));
        sVar3 = FUN_0c6943ac(uVar10,0xd);
      }
      else {
        sVar3 = FUN_0c6943a6(2,0xe);
        iVar5 = FUN_0c6943b0(1,0xe);
        uVar10 = FUN_0c6943cc(iVar5 - uVar7,(int)(short)(sVar3 + -0x5921));
        sVar4 = FUN_0c6943ac(uVar10,0xd);
        sVar3 = FUN_0c6943b0(1,0xe);
        sVar3 = sVar3 - sVar4;
      }
      iVar5 = FUN_0c6943b0(1,(int)sVar1);
      iVar6 = FUN_0c694396(sVar3,(int)(short)(sVar1 + -0xe));
      *(int *)(in_stack_00000000 + iVar13 * 4) = iVar6 + iVar5;
    }
    unaff_r6 = iVar13 + 1;
    unaff_r11 = iVar13;
    if (iVar13 + 1 == 0x20) {
      return 0;
    }
  } while( true );
}


