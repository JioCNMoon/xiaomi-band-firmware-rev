//  @ 0xc394ec6  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c394b6a) */
/* WARNING: Removing unreachable block (ram,0x0c394b78) */

void FUN_0c394ec6(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int *unaff_r7;
  int *piVar6;
  int *unaff_r8;
  int unaff_r9;
  int iVar7;
  int unaff_r10;
  uint uVar8;
  bool bVar9;
  
  do {
    if (param_4 - param_1 == 0x18) {
      iVar5 = func_0x0c3a95b8();
      iVar7 = unaff_r7[0x11];
      bVar9 = (int)((uint)*(byte *)(iVar7 + 0xc) << 0x1f) < 0;
      if (bVar9) {
        iVar7 = *(int *)(iVar7 + 0x14);
      }
      iVar4 = *unaff_r8;
      if (!bVar9) {
        iVar7 = iVar7 + 0xd;
      }
      *unaff_r7 = iVar7;
      unaff_r7[1] = iVar5;
      iVar5 = (**(code **)(iVar4 + 8))();
      iVar4 = *unaff_r7;
      iVar7 = unaff_r7[1];
      if (iVar5 != 0) {
        if (iVar7 < 0x72) {
          if (iVar7 < 0x6e) {
            if (iVar7 == 0x57) {
              func_0x0c065b16(iVar4);
              iVar5 = func_0x0c38e5d0();
              unaff_r7[3] = iVar5;
            }
          }
          else {
            switch(iVar7) {
            case 0x6f:
              func_0x0c065b16(iVar4);
              iVar5 = func_0x0c38e5d0();
              unaff_r7[5] = iVar5;
              break;
            case 0x70:
              func_0x0c065b16(iVar4);
              unaff_r10 = func_0x0c38e5d0();
              break;
            case 0x71:
              func_0x0c065b16(iVar4);
              iVar5 = func_0x0c38e5d0();
              unaff_r7[7] = iVar5;
              break;
            default:
              func_0x0c065b16(iVar4);
              iVar5 = func_0x0c38e5d0();
              unaff_r7[6] = iVar5;
            }
          }
        }
        else if (iVar7 == 0x98) {
          iVar5 = func_0x0c3b4010(iVar4);
          unaff_r7[4] = iVar5;
        }
      }
    }
    func_0x0c1812d2(unaff_r7 + 0x11);
    func_0x0c0761d8(unaff_r7 + 0xe);
    unaff_r9 = unaff_r9 + 0xc;
    while (unaff_r7[2] == unaff_r9) {
      if ((unaff_r5 != 0) || (*unaff_r6 == 0)) {
        if (*(int *)unaff_r7[0x20] != 0) {
          func_0x0c3a6a90(*(int *)unaff_r7[0x20] + 8,unaff_r8 + 9,0);
        }
LAB_0c394ca4:
        func_0x0c1812d2(unaff_r7 + 0xb);
        func_0x0c34f82c(unaff_r7 + 0x11);
        unaff_r7[9] = unaff_r7[0x11];
        func_0x0c34f414(unaff_r7 + 0x11);
        if (unaff_r7[9] == unaff_r7[0x11]) goto LAB_0c394d78;
        if ((unaff_r5 == 0) && (*unaff_r6 != 0)) {
          uVar1 = func_0x0c1d1e50();
          *(undefined4 *)unaff_r7[0x20] = uVar1;
        }
        iVar5 = func_0x0c34f43c(unaff_r7[9] + 0x10);
        unaff_r7[7] = iVar5;
        uVar1 = func_0x0c434888();
        func_0x0c0781a8(unaff_r7 + 0x11,unaff_r7[7],uVar1);
        piVar6 = *(int **)unaff_r7[0x20];
        if ((int)((uint)*(byte *)(unaff_r7 + 0x11) << 0x1f) < 0) {
          if ((piVar6 != (int *)0x0) && (iVar5 = unaff_r7[0x13], iVar5 != 0)) {
LAB_0c394d1a:
            iVar7 = *piVar6;
            if ((iVar7 == 0) || ((int)((uint)*(byte *)(piVar6 + 4) << 0x1f) < 0)) {
              iVar7 = func_0x0c434888(iVar5);
              iVar7 = func_0x0c1d78e8(iVar7 + 1);
            }
            else {
              iVar4 = func_0x0c434888(iVar5);
              iVar7 = func_0x0c1d998c(iVar7,iVar4 + 1);
            }
            *piVar6 = iVar7;
            *(byte *)(piVar6 + 4) = *(byte *)(piVar6 + 4) & 0xfe;
            func_0x0c0669b4(iVar7,iVar5);
            func_0x0c1d1e32(piVar6[1]);
          }
        }
        else if (piVar6 != (int *)0x0) {
          iVar5 = (int)unaff_r7 + 0x45;
          goto LAB_0c394d1a;
        }
        func_0x0c0761d8(unaff_r7 + 0x11);
LAB_0c394d78:
        func_0x0c34f82c(unaff_r7 + 0x11);
        unaff_r7[9] = unaff_r7[0x11];
        func_0x0c34f414(unaff_r7 + 0x11);
        iVar5 = unaff_r7[9];
        if ((iVar5 != unaff_r7[0x11]) && (*(short *)(iVar5 + 0x1e) == 4)) {
          func_0x0c34f460(unaff_r7 + 0x11,iVar5 + 0x10);
          for (iVar5 = func_0x0c34f514(unaff_r7[0x11]); iVar7 = func_0x0c34f534(unaff_r7[0x11]),
              iVar5 != iVar7; iVar5 = iVar5 + 0x10) {
            FUN_0c394a30();
          }
        }
        return;
      }
      if (((unaff_r7[3] == -1) && (unaff_r7[4] == 1)) &&
         (((unaff_r7[5] == 0 && unaff_r7[7] == 0) && unaff_r10 == 0) && unaff_r7[6] == 0)) {
LAB_0c394c90:
        func_0x0c1c2d28(*unaff_r6,unaff_r8 + 9,0);
        *(int **)unaff_r7[0x21] = unaff_r8;
        goto LAB_0c394ca4;
      }
      uVar1 = func_0x0c071170(8);
      func_0x0c1d920c();
      puVar2 = *(undefined4 **)(unaff_r4 + 0x250);
      if (puVar2 != *(undefined4 **)(unaff_r4 + 0x254)) {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = uVar1;
        }
        *(undefined4 **)(unaff_r4 + 0x250) = puVar2 + 1;
LAB_0c394c00:
        if (0 < unaff_r7[3]) {
          iVar5 = unaff_r7[3] -
                  (int)*(short *)(*(int *)(*(int *)(*(int *)(unaff_r4 + 0x244) + -4) + 8) + 8);
          unaff_r7[3] = iVar5;
          func_0x0c1d9dd0(uVar1,0x59,(int)(short)iVar5);
          unaff_r7[7] = unaff_r7[7] + (unaff_r7[3] >> 1);
          unaff_r7[6] = unaff_r7[6] + (unaff_r7[3] >> 1);
        }
        if (unaff_r7[4] != 1) {
          func_0x0c1c308a(*unaff_r6,unaff_r7[4],0);
        }
        if (0 < unaff_r7[7]) {
          func_0x0c1d9dfc(uVar1,(int)(short)unaff_r7[7]);
        }
        if (0 < unaff_r7[6]) {
          func_0x0c1d9e0a(uVar1,(int)(short)unaff_r7[6]);
        }
        if (0 < unaff_r7[5]) {
          func_0x0c1d9e18(uVar1,(int)(short)unaff_r7[5]);
        }
        if (0 < unaff_r10) {
          func_0x0c1d9e26(uVar1,(int)(short)unaff_r10);
        }
        func_0x0c1c2d28(*unaff_r6,uVar1,0);
        goto LAB_0c394c90;
      }
      uVar3 = (int)puVar2 - *(int *)(unaff_r4 + 0x24c);
      iVar5 = (int)uVar3 >> 2;
      uVar8 = iVar5 + 1;
      if (uVar8 < 0x40000000) {
        if (uVar3 < 0x7ffffff9) {
          uVar3 = iVar5 << 1;
          if ((uint)(iVar5 << 1) < uVar8) {
            uVar3 = uVar8;
          }
        }
        else {
          uVar3 = 0x3fffffff;
        }
        func_0x0c187df8(unaff_r7 + 0x11,uVar3);
        if ((undefined4 *)unaff_r7[0x13] != (undefined4 *)0x0) {
          *(undefined4 *)unaff_r7[0x13] = uVar1;
        }
        unaff_r7[0x13] = unaff_r7[0x13] + 4;
        func_0x0c187582(unaff_r4 + 0x24c,unaff_r7 + 0x11);
        func_0x0c18755e(unaff_r7 + 0x11);
        goto LAB_0c394c00;
      }
      uVar3 = func_0x0c064b80();
      if (uVar3 < 0x7ffffff9) {
        uVar3 = iVar5 << 1;
        if ((uint)(iVar5 << 1) < uVar8) {
          uVar3 = uVar8;
        }
      }
      else {
        uVar3 = 0x3fffffff;
      }
      func_0x0c187df8(unaff_r7 + 0x11,uVar3);
      if ((undefined4 *)unaff_r7[0x13] != (undefined4 *)0x0) {
        *(undefined4 *)unaff_r7[0x13] = unaff_r8;
      }
      unaff_r7[0x13] = unaff_r7[0x13] + 4;
      func_0x0c187582(unaff_r4 + 0x240,unaff_r7 + 0x11);
      func_0x0c18755e(unaff_r7 + 0x11);
      unaff_r10 = 0;
      unaff_r7[2] = unaff_r7[0xc];
      unaff_r7[4] = 1;
      unaff_r7[5] = 0;
      unaff_r7[6] = 0;
      unaff_r7[7] = 0;
      unaff_r9 = unaff_r7[0xb];
      unaff_r7[3] = -1;
    }
    func_0x0c07813e(unaff_r7 + 0xe,unaff_r9);
    unaff_r7[0x11] = 0;
    unaff_r7[0x12] = 0;
    unaff_r7[0x13] = 0;
    FUN_0c3945bc(unaff_r7 + 0xe,unaff_r7 + 0x11,0x3a,1);
    param_1 = unaff_r7[0x11];
    param_4 = unaff_r7[0x12];
  } while( true );
}


