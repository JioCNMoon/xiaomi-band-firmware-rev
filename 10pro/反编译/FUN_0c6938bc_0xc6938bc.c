// FUN_0c6938bc @ 0xc6938bc  (thumb)

undefined4
FUN_0c6938bc(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,int param_6,
            int param_7,int param_8,undefined4 param_9,uint param_10)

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
  int iVar10;
  uint unaff_r4;
  int iVar11;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r11;
  
  do {
    uVar7 = FUN_0c6943c0(param_1,param_2);
    uVar8 = FUN_0c6943dc(uVar7,0x5c55);
    if (8 < (int)param_10) {
      iVar11 = (int)(short)((short)unaff_r4 + -9);
      goto LAB_0c693a34;
    }
    iVar11 = (int)(short)(9 - (short)unaff_r4);
    unaff_r5 = FUN_0c6943c0(unaff_r5,iVar11);
    while( true ) {
      if (uVar8 < unaff_r5) {
        uVar7 = FUN_0c6943c0(unaff_r5 - uVar8,(int)(short)(8 - (short)iVar11));
      }
      else {
        uVar7 = 0;
      }
      do {
        uVar9 = FUN_0c6943d4();
        iVar11 = FUN_0c6943b0(uVar9,6);
        iVar10 = FUN_0c6943cc(uVar7);
        iVar11 = iVar11 - iVar10;
        if (param_6 < iVar11) {
          iVar10 = FUN_0c6942fe(iVar11);
        }
        else {
          sVar2 = FUN_0c6942fe();
          iVar10 = (int)(short)(sVar2 + 8);
        }
        iVar11 = FUN_0c6943b0(iVar11,iVar10);
        uVar7 = FUN_0c694396();
        if (iVar11 < 0) {
          iVar10 = FUN_0c6943ac(uVar7,1);
          iVar10 = -iVar10;
        }
        else {
          iVar10 = FUN_0c6943ac(uVar7,1);
        }
        iVar11 = FUN_0c6943e4(iVar11 + iVar10,uVar7);
        if (param_8 != 0) {
          if ((short)unaff_r6 < param_7) {
            iVar11 = FUN_0c6943d4(unaff_r11,0xc0a9);
            iVar10 = FUN_0c6943b0();
            iVar11 = FUN_0c6943ea((iVar11 - iVar10) + 10,0x14);
          }
        }
        if (iVar11 < 0x9859) {
          iVar11 = FUN_0c6943c8(iVar11,0xd49a);
          uVar7 = 0xe;
          iVar11 = iVar11 + 0x2000;
        }
        else {
          iVar11 = FUN_0c6943c8(iVar11 >> 1,0xd49a);
          uVar7 = 0xd;
          iVar11 = iVar11 + 0x1000;
        }
        iVar11 = FUN_0c6943ac(iVar11,uVar7);
        iVar10 = FUN_0c6943b0(0x10,0xe);
        uVar8 = iVar11 + iVar10;
        if ((int)uVar8 < 1) {
          *(undefined4 *)(param_5 + unaff_r6 * 4) = 0;
        }
        else {
          sVar2 = FUN_0c6943ac(uVar8,0xe);
          uVar8 = uVar8 & 0x3fff;
          iVar11 = FUN_0c6943ac(uVar8,0xd);
          if (iVar11 == 0) {
            sVar3 = FUN_0c6943a6(1,0xe);
            uVar7 = FUN_0c6943cc(uVar8,(int)(short)(0x5921 - sVar3));
            sVar3 = FUN_0c6943ac(uVar7,0xd);
          }
          else {
            sVar3 = FUN_0c6943a6(2,0xe);
            iVar11 = FUN_0c6943b0(1,0xe);
            uVar7 = FUN_0c6943cc(iVar11 - uVar8,(int)(short)(sVar3 + -0x5921));
            sVar4 = FUN_0c6943ac(uVar7,0xd);
            sVar3 = FUN_0c6943b0(1,0xe);
            sVar3 = sVar3 - sVar4;
          }
          iVar11 = FUN_0c6943b0(1,(int)sVar2);
          iVar10 = FUN_0c694396(sVar3,(int)(short)(sVar2 + -0xe));
          *(int *)(param_5 + unaff_r6 * 4) = iVar10 + iVar11;
        }
        unaff_r6 = unaff_r6 + 1;
        if (unaff_r6 == 0x20) {
          return 0;
        }
        unaff_r11 = (int)(short)((short)unaff_r6 + -1);
        sVar2 = FUN_0c6943d0(2,unaff_r11);
        iVar11 = FUN_0c6943d4((int)sVar2,0xc0a9);
        iVar11 = FUN_0c6943ea(iVar11 + 1,3);
        iVar10 = FUN_0c6943b0();
        param_1 = FUN_0c6942f0(iVar10 - iVar11);
        uVar1 = FUN_0c6943c0(param_1,0xe);
        sVar2 = *(short *)((uint)uVar1 * 2 + 0x2cd5458a);
        iVar5 = FUN_0c6943e0(*(short *)((uVar1 + 1) * 2 + 0x2cd5458a) - sVar2,param_1 & 0x3fff);
        iVar6 = FUN_0c6943c4(sVar2,0xe);
        unaff_r5 = iVar5 + iVar6;
        uVar7 = FUN_0c6943c0(unaff_r5,8);
      } while (-1 < iVar10 - iVar11);
      param_10 = FUN_0c694350(param_1);
      if ((int)param_10 < 0xf) break;
      uVar8 = FUN_0c6943dc(param_1,0x5c55);
      iVar11 = 6;
LAB_0c693a34:
      uVar8 = FUN_0c6943c0(uVar8,iVar11);
      iVar11 = 0;
    }
    unaff_r4 = param_10 & 0xffff;
    param_2 = (int)(short)(0xf - (short)param_10);
  } while( true );
}


