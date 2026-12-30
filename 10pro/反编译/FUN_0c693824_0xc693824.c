// FUN_0c693824 @ 0xc693824  (thumb)

undefined4 FUN_0c693824(void)

{
  short sVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  int unaff_r6;
  int iVar14;
  int in_stack_00000000;
  int in_stack_00000008;
  int in_stack_0000000c;
  
  iVar5 = FUN_0c6943d4();
  do {
    iVar14 = (int)(short)((short)unaff_r6 + -1);
    sVar1 = FUN_0c6943d0(2,iVar14);
    iVar6 = FUN_0c6943d4((int)sVar1,0xc0a9);
    iVar6 = FUN_0c6943ea(iVar6 + 1,3);
    iVar7 = FUN_0c6943b0();
    uVar8 = FUN_0c6942f0(iVar7 - iVar6);
    uVar2 = FUN_0c6943c0(uVar8,0xe);
    sVar1 = *(short *)((uint)uVar2 * 2 + 0x2cd5458a);
    iVar9 = FUN_0c6943e0(*(short *)((uVar2 + 1) * 2 + 0x2cd5458a) - sVar1,uVar8 & 0x3fff);
    iVar10 = FUN_0c6943c4(sVar1,0xe);
    uVar13 = iVar9 + iVar10;
    uVar11 = FUN_0c6943c0(uVar13,8);
    if (iVar7 - iVar6 < 0) {
      iVar6 = FUN_0c694350(uVar8);
      if (iVar6 < 0xf) {
        sVar1 = (short)iVar6;
        uVar11 = FUN_0c6943c0(uVar8,(int)(short)(0xf - sVar1));
        uVar8 = FUN_0c6943dc(uVar11,0x5c55);
        if (8 < iVar6) {
          iVar6 = (int)(short)(sVar1 + -9);
          goto LAB_0c693a34;
        }
        sVar1 = 9 - sVar1;
        uVar13 = FUN_0c6943c0(uVar13,(int)sVar1);
      }
      else {
        uVar8 = FUN_0c6943dc(uVar8,0x5c55);
        iVar6 = 6;
LAB_0c693a34:
        uVar8 = FUN_0c6943c0(uVar8,iVar6);
        sVar1 = 0;
      }
      if (uVar8 < uVar13) {
        uVar11 = FUN_0c6943c0(uVar13 - uVar8,(int)(short)(8 - sVar1));
      }
      else {
        uVar11 = 0;
      }
    }
    uVar12 = FUN_0c6943d4();
    iVar6 = FUN_0c6943b0(uVar12,6);
    iVar7 = FUN_0c6943cc(uVar11);
    iVar6 = iVar6 - iVar7;
    if (iVar5 >> 8 < iVar6) {
      iVar7 = FUN_0c6942fe(iVar6);
    }
    else {
      sVar1 = FUN_0c6942fe(iVar5);
      iVar7 = (int)(short)(sVar1 + 8);
    }
    iVar6 = FUN_0c6943b0(iVar6,iVar7);
    uVar11 = FUN_0c694396(iVar5,(int)(short)((short)iVar7 + -8));
    if (iVar6 < 0) {
      iVar7 = FUN_0c6943ac(uVar11,1);
      iVar7 = -iVar7;
    }
    else {
      iVar7 = FUN_0c6943ac(uVar11,1);
    }
    iVar6 = FUN_0c6943e4(iVar6 + iVar7,uVar11);
    if (in_stack_0000000c != 0) {
      if ((short)unaff_r6 < in_stack_00000008) {
        iVar6 = FUN_0c6943d4(iVar14,0xc0a9);
        iVar7 = FUN_0c6943b0();
        iVar6 = FUN_0c6943ea((iVar6 - iVar7) + 10,0x14);
      }
    }
    if (iVar6 < 0x9859) {
      iVar6 = FUN_0c6943c8(iVar6,0xd49a);
      uVar11 = 0xe;
      iVar6 = iVar6 + 0x2000;
    }
    else {
      iVar6 = FUN_0c6943c8(iVar6 >> 1,0xd49a);
      uVar11 = 0xd;
      iVar6 = iVar6 + 0x1000;
    }
    iVar6 = FUN_0c6943ac(iVar6,uVar11);
    iVar7 = FUN_0c6943b0(0x10,0xe);
    uVar8 = iVar6 + iVar7;
    if ((int)uVar8 < 1) {
      *(undefined4 *)(in_stack_00000000 + unaff_r6 * 4) = 0;
    }
    else {
      sVar1 = FUN_0c6943ac(uVar8,0xe);
      uVar8 = uVar8 & 0x3fff;
      iVar6 = FUN_0c6943ac(uVar8,0xd);
      if (iVar6 == 0) {
        sVar3 = FUN_0c6943a6(1,0xe);
        uVar11 = FUN_0c6943cc(uVar8,(int)(short)(0x5921 - sVar3));
        sVar3 = FUN_0c6943ac(uVar11,0xd);
      }
      else {
        sVar3 = FUN_0c6943a6(2,0xe);
        iVar6 = FUN_0c6943b0(1,0xe);
        uVar11 = FUN_0c6943cc(iVar6 - uVar8,(int)(short)(sVar3 + -0x5921));
        sVar4 = FUN_0c6943ac(uVar11,0xd);
        sVar3 = FUN_0c6943b0(1,0xe);
        sVar3 = sVar3 - sVar4;
      }
      iVar6 = FUN_0c6943b0(1,(int)sVar1);
      iVar7 = FUN_0c694396(sVar3,(int)(short)(sVar1 + -0xe));
      *(int *)(in_stack_00000000 + unaff_r6 * 4) = iVar7 + iVar6;
    }
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r6 == 0x20) {
      return 0;
    }
  } while( true );
}


