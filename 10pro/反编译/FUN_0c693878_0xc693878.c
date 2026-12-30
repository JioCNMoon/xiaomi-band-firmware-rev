// FUN_0c693878 @ 0xc693878  (thumb)

undefined4
FUN_0c693878(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,int param_9)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint unaff_r4;
  uint uVar10;
  int unaff_r6;
  uint unaff_r9;
  int unaff_r11;
  
  do {
    iVar5 = FUN_0c6943e0(*(ushort *)(param_4 + param_1 * 2) - unaff_r4 & 0xffff,unaff_r9 & 0x3fff);
    iVar6 = FUN_0c6943c4(unaff_r4,0xe);
    uVar10 = iVar5 + iVar6;
    uVar7 = FUN_0c6943c0(uVar10,8);
    if (param_9 < 0) {
      iVar5 = FUN_0c694350(unaff_r9);
      if (iVar5 < 0xf) {
        sVar2 = (short)iVar5;
        uVar7 = FUN_0c6943c0(unaff_r9,(int)(short)(0xf - sVar2));
        uVar8 = FUN_0c6943dc(uVar7,0x5c55);
        if (8 < iVar5) {
          iVar5 = (int)(short)(sVar2 + -9);
          goto LAB_0c693a34;
        }
        sVar2 = 9 - sVar2;
        uVar10 = FUN_0c6943c0(uVar10,(int)sVar2);
      }
      else {
        uVar8 = FUN_0c6943dc(unaff_r9,0x5c55);
        iVar5 = 6;
LAB_0c693a34:
        uVar8 = FUN_0c6943c0(uVar8,iVar5);
        sVar2 = 0;
      }
      if (uVar8 < uVar10) {
        uVar7 = FUN_0c6943c0(uVar10 - uVar8,(int)(short)(8 - sVar2));
      }
      else {
        uVar7 = 0;
      }
    }
    uVar9 = FUN_0c6943d4();
    iVar5 = FUN_0c6943b0(uVar9,6);
    iVar6 = FUN_0c6943cc(uVar7);
    iVar5 = iVar5 - iVar6;
    if (param_6 < iVar5) {
      iVar6 = FUN_0c6942fe(iVar5);
    }
    else {
      sVar2 = FUN_0c6942fe();
      iVar6 = (int)(short)(sVar2 + 8);
    }
    iVar5 = FUN_0c6943b0(iVar5,iVar6);
    uVar7 = FUN_0c694396();
    if (iVar5 < 0) {
      iVar6 = FUN_0c6943ac(uVar7,1);
      iVar6 = -iVar6;
    }
    else {
      iVar6 = FUN_0c6943ac(uVar7,1);
    }
    iVar5 = FUN_0c6943e4(iVar5 + iVar6,uVar7);
    if (param_8 != 0) {
      if ((short)unaff_r6 < param_7) {
        iVar5 = FUN_0c6943d4(unaff_r11,0xc0a9);
        iVar6 = FUN_0c6943b0();
        iVar5 = FUN_0c6943ea((iVar5 - iVar6) + 10,0x14);
      }
    }
    if (iVar5 < 0x9859) {
      iVar5 = FUN_0c6943c8(iVar5,0xd49a);
      uVar7 = 0xe;
      iVar5 = iVar5 + 0x2000;
    }
    else {
      iVar5 = FUN_0c6943c8(iVar5 >> 1,0xd49a);
      uVar7 = 0xd;
      iVar5 = iVar5 + 0x1000;
    }
    iVar5 = FUN_0c6943ac(iVar5,uVar7);
    iVar6 = FUN_0c6943b0(0x10,0xe);
    uVar10 = iVar5 + iVar6;
    if ((int)uVar10 < 1) {
      *(undefined4 *)(param_5 + unaff_r6 * 4) = 0;
    }
    else {
      sVar2 = FUN_0c6943ac(uVar10,0xe);
      uVar10 = uVar10 & 0x3fff;
      iVar5 = FUN_0c6943ac(uVar10,0xd);
      if (iVar5 == 0) {
        sVar3 = FUN_0c6943a6(1,0xe);
        uVar7 = FUN_0c6943cc(uVar10,(int)(short)(0x5921 - sVar3));
        sVar3 = FUN_0c6943ac(uVar7,0xd);
      }
      else {
        sVar3 = FUN_0c6943a6(2,0xe);
        iVar5 = FUN_0c6943b0(1,0xe);
        uVar7 = FUN_0c6943cc(iVar5 - uVar10,(int)(short)(sVar3 + -0x5921));
        sVar4 = FUN_0c6943ac(uVar7,0xd);
        sVar3 = FUN_0c6943b0(1,0xe);
        sVar3 = sVar3 - sVar4;
      }
      iVar5 = FUN_0c6943b0(1,(int)sVar2);
      iVar6 = FUN_0c694396(sVar3,(int)(short)(sVar2 + -0xe));
      *(int *)(param_5 + unaff_r6 * 4) = iVar6 + iVar5;
    }
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r6 == 0x20) {
      return 0;
    }
    unaff_r11 = (int)(short)((short)unaff_r6 + -1);
    sVar2 = FUN_0c6943d0(2,unaff_r11);
    iVar5 = FUN_0c6943d4((int)sVar2,0xc0a9);
    iVar5 = FUN_0c6943ea(iVar5 + 1,3);
    param_9 = FUN_0c6943b0();
    param_9 = param_9 - iVar5;
    unaff_r9 = FUN_0c6942f0(param_9);
    uVar1 = FUN_0c6943c0(unaff_r9,0xe);
    param_4 = 0x2cd5458a;
    unaff_r4 = (uint)*(ushort *)((uint)uVar1 * 2 + 0x2cd5458a);
    param_1 = uVar1 + 1;
  } while( true );
}


