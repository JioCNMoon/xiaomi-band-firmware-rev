// FUN_0c693798 @ 0xc693798  (thumb)

undefined4 FUN_0c693798(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  short unaff_r4;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iStack0000000c;
  short in_stack_00000048;
  
  iStack0000000c = param_4;
  iVar8 = FUN_0c6943d0();
  sVar2 = FUN_0c6943f8(iVar8 + 1,3);
  sVar2 = FUN_0c6942e8((int)(short)(sVar2 + (unaff_r4 - (short)param_3)),in_stack_00000048 - param_3
                      );
  iVar8 = FUN_0c6943d0((int)sVar2,3);
  FUN_0c6943f8(iVar8 + 1,2);
  iVar8 = FUN_0c6943d0();
  uVar9 = FUN_0c6943f8(iVar8 + 1,3);
  if ((uVar9 & 0xffff) < 0x80) {
    uVar10 = FUN_0c6943b0((int)in_stack_00000048,0xd);
    sVar3 = FUN_0c6943b4(0xc0a9,1);
    sVar3 = FUN_0c6943f8(uVar10,(int)sVar3);
    iVar8 = FUN_0c6943f8(1,3);
    uVar1 = *(undefined2 *)(uVar9 * 2 + 0x2cd5458a);
    iVar19 = 0;
    iVar11 = FUN_0c6943d4(0x14,uVar1);
    do {
      iVar20 = (int)(short)((short)iVar19 + -1);
      sVar4 = FUN_0c6943d0(2,iVar20);
      iVar12 = FUN_0c6943d4((int)sVar4,0xc0a9);
      iVar12 = FUN_0c6943ea(iVar12 + 1,3);
      iVar13 = FUN_0c6943b0(uVar9,0xe);
      uVar14 = FUN_0c6942f0(iVar13 - iVar12);
      uVar5 = FUN_0c6943c0(uVar14,0xe);
      sVar4 = *(short *)((uint)uVar5 * 2 + 0x2cd5458a);
      iVar15 = FUN_0c6943e0(*(short *)((uVar5 + 1) * 2 + 0x2cd5458a) - sVar4,uVar14 & 0x3fff);
      iVar16 = FUN_0c6943c4(sVar4,0xe);
      uVar18 = iVar15 + iVar16;
      uVar10 = FUN_0c6943c0(uVar18,8);
      if (iVar13 - iVar12 < 0) {
        iVar12 = FUN_0c694350(uVar14);
        if (iVar12 < 0xf) {
          sVar4 = (short)iVar12;
          uVar10 = FUN_0c6943c0(uVar14,(int)(short)(0xf - sVar4));
          uVar14 = FUN_0c6943dc(uVar10,0x5c55);
          if (8 < iVar12) {
            iVar12 = (int)(short)(sVar4 + -9);
            goto LAB_0c693a34;
          }
          sVar4 = 9 - sVar4;
          uVar18 = FUN_0c6943c0(uVar18,(int)sVar4);
        }
        else {
          uVar14 = FUN_0c6943dc(uVar14,0x5c55);
          iVar12 = 6;
LAB_0c693a34:
          uVar14 = FUN_0c6943c0(uVar14,iVar12);
          sVar4 = 0;
        }
        if (uVar14 < uVar18) {
          uVar10 = FUN_0c6943c0(uVar18 - uVar14,(int)(short)(8 - sVar4));
        }
        else {
          uVar10 = 0;
        }
      }
      uVar17 = FUN_0c6943d4((int)sVar2,uVar1);
      iVar12 = FUN_0c6943b0(uVar17,6);
      iVar13 = FUN_0c6943cc(uVar10,uVar9);
      iVar12 = iVar12 - iVar13;
      if (iVar11 >> 8 < iVar12) {
        iVar13 = FUN_0c6942fe(iVar12);
      }
      else {
        sVar4 = FUN_0c6942fe(iVar11);
        iVar13 = (int)(short)(sVar4 + 8);
      }
      iVar12 = FUN_0c6943b0(iVar12,iVar13);
      uVar10 = FUN_0c694396(iVar11,(int)(short)((short)iVar13 + -8));
      if (iVar12 < 0) {
        iVar13 = FUN_0c6943ac(uVar10,1);
        iVar13 = -iVar13;
      }
      else {
        iVar13 = FUN_0c6943ac(uVar10,1);
      }
      iVar12 = FUN_0c6943e4(iVar12 + iVar13,uVar10);
      if (iStack0000000c != 0) {
        if ((short)iVar19 < (short)(sVar3 + 2)) {
          iVar12 = FUN_0c6943d4(iVar20,0xc0a9);
          iVar13 = FUN_0c6943b0(iVar8 + param_3,0xe);
          iVar12 = FUN_0c6943ea((iVar12 - iVar13) + 10,0x14);
        }
      }
      if (iVar12 < 0x9859) {
        iVar12 = FUN_0c6943c8(iVar12,0xd49a);
        uVar10 = 0xe;
        iVar12 = iVar12 + 0x2000;
      }
      else {
        iVar12 = FUN_0c6943c8(iVar12 >> 1,0xd49a);
        uVar10 = 0xd;
        iVar12 = iVar12 + 0x1000;
      }
      iVar12 = FUN_0c6943ac(iVar12,uVar10);
      iVar13 = FUN_0c6943b0(0x10,0xe);
      uVar14 = iVar12 + iVar13;
      if ((int)uVar14 < 1) {
        *(undefined4 *)(param_5 + iVar19 * 4) = 0;
      }
      else {
        sVar4 = FUN_0c6943ac(uVar14,0xe);
        uVar14 = uVar14 & 0x3fff;
        iVar12 = FUN_0c6943ac(uVar14,0xd);
        if (iVar12 == 0) {
          sVar6 = FUN_0c6943a6(1,0xe);
          uVar10 = FUN_0c6943cc(uVar14,(int)(short)(0x5921 - sVar6));
          sVar6 = FUN_0c6943ac(uVar10,0xd);
        }
        else {
          sVar6 = FUN_0c6943a6(2,0xe);
          iVar12 = FUN_0c6943b0(1,0xe);
          uVar10 = FUN_0c6943cc(iVar12 - uVar14,(int)(short)(sVar6 + -0x5921));
          sVar7 = FUN_0c6943ac(uVar10,0xd);
          sVar6 = FUN_0c6943b0(1,0xe);
          sVar6 = sVar6 - sVar7;
        }
        iVar12 = FUN_0c6943b0(1,(int)sVar4);
        iVar13 = FUN_0c694396(sVar6,(int)(short)(sVar4 + -0xe));
        *(int *)(param_5 + iVar19 * 4) = iVar13 + iVar12;
      }
      iVar19 = iVar19 + 1;
    } while (iVar19 != 0x20);
    uVar10 = 0;
  }
  else {
    uVar10 = 0xffffff21;
  }
  return uVar10;
}


