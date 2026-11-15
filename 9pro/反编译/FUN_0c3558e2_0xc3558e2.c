//  @ 0xc3558e2  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3558e2(int param_1)

{
  ulonglong uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  ulonglong *puVar5;
  undefined4 uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int unaff_r4;
  uint unaff_r5;
  int iVar10;
  int unaff_r6;
  uint uVar11;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint uVar12;
  undefined8 uVar13;
  
  while( true ) {
    unaff_r8 = unaff_r8 + 1;
    uVar12 = param_1 - 0x30;
    if (9 < *(byte *)unaff_r7[7] - 0x30) break;
    if ((unaff_r5 <= uVar12) && ((uVar12 != unaff_r5 || (*(byte *)unaff_r7[7] == 0x39)))) {
      uVar1 = (ulonglong)uVar12;
      goto LAB_0c355904;
    }
    param_1 = func_0x0c469c14();
    param_1 = unaff_r6 * uVar12 + param_1;
  }
  iVar2 = 0;
  uVar1 = 0;
LAB_0c3554ee:
  iVar9 = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
LAB_0c3554f6:
  iVar10 = (int)(uVar1 >> 0x20);
  piVar3 = (int *)uVar1;
  unaff_r7[2] = iVar9;
  iVar9 = func_0x0c469c22(unaff_r7 + 7,0x2e);
  iVar8 = unaff_r7[2];
  unaff_r7[1] = iVar9;
  if (iVar9 == 0) {
    unaff_r7[2] = unaff_r7[1];
  }
  else {
    if (9 < *(byte *)unaff_r7[7] - 0x30) {
      if (*(char *)(unaff_r4 + 0x18) == '\0') {
        *(int *)(unaff_r4 + 0x1c) = unaff_r7[7] - unaff_r7[8];
        *(undefined1 *)(unaff_r4 + 0x18) = 0xe;
        goto LAB_0c355a10;
      }
      uVar6 = 0x4df;
      goto LAB_0c3555a2;
    }
    if (iVar8 == 0) {
      if (iVar2 == 0) {
        uVar13 = func_0x0c485fe4(uVar12);
      }
      else {
        uVar13 = func_0x0c48606c(piVar3,iVar10);
      }
      *(undefined8 *)(unaff_r7 + 4) = uVar13;
    }
    unaff_r7[2] = 0;
    while (*(byte *)unaff_r7[7] - 0x30 < 10) {
      if (unaff_r8 < 0x11) {
        uVar13 = func_0x0c4860d8(unaff_r7[4],unaff_r7[5],0,0x40240000);
        *(undefined8 *)(unaff_r7 + 4) = uVar13;
        iVar9 = func_0x0c469c14(unaff_r7 + 7);
        uVar13 = func_0x0c486004(iVar9 + -0x30);
        uVar13 = func_0x0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),unaff_r7[4],
                                 unaff_r7[5]);
        *(undefined8 *)(unaff_r7 + 4) = uVar13;
        unaff_r7[2] = unaff_r7[2] + -1;
        iVar9 = func_0x0c4865f8((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),0,0);
        if (iVar9 != 0) {
          unaff_r8 = unaff_r8 + 1;
        }
      }
      else {
        func_0x0c469c14(unaff_r7 + 7);
      }
    }
    iVar8 = unaff_r7[1];
  }
  unaff_r7[1] = iVar8;
  iVar9 = func_0x0c469c22(unaff_r7 + 7,0x65);
  iVar8 = unaff_r7[1];
  if (iVar9 == 0) {
    unaff_r7[1] = iVar8;
    iVar9 = func_0x0c469c22(unaff_r7 + 7,0x45);
    iVar8 = unaff_r7[1];
    if (iVar9 != 0) goto LAB_0c355a96;
    iVar9 = unaff_r9 + 0x18;
    if (iVar8 == 0) {
      if (iVar2 == 0) {
        if (unaff_r7[3] != 0) {
          iVar2 = func_0x0c426226(iVar9);
          if (iVar2 != 0) {
            func_0x0c469bac(iVar2,-uVar12);
          }
          goto LAB_0c355a10;
        }
        puVar5 = (ulonglong *)func_0x0c426226(iVar9);
        if (puVar5 == (ulonglong *)0x0) goto LAB_0c355a10;
        func_0x0c4349c0(puVar5,unaff_r7[3],0x10);
        iVar2 = unaff_r7[3];
        *(int *)((int)puVar5 + 4) = iVar2;
        *(uint *)puVar5 = uVar12;
        if ((int)uVar12 < 0) {
          iVar2 = 0x1d6;
        }
        uVar7 = (ushort)iVar2;
        if ((int)uVar12 >= 0) {
          uVar7 = 0x1f6;
        }
      }
      else {
        if (unaff_r7[3] != 0) {
          uVar13 = func_0x0c426226(iVar9);
          if ((int)uVar13 != 0) {
            func_0x0c469bd0((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),-(int)piVar3,
                            -iVar10 - (uint)(piVar3 != (int *)0x0));
          }
          goto LAB_0c355a10;
        }
        puVar5 = (ulonglong *)func_0x0c426226(iVar9);
        if (puVar5 == (ulonglong *)0x0) goto LAB_0c355a10;
        func_0x0c4349c0(puVar5,unaff_r7[3],0x10);
        if ((longlong)uVar1 < 0) {
          uVar7 = 0x116;
        }
        else {
          uVar7 = 0x196;
        }
        *puVar5 = uVar1;
        if (iVar10 == 0) {
          *(ushort *)((int)puVar5 + 0xe) = uVar7 | 0x40;
          if ((uVar1 & 0x80000000) != 0) goto LAB_0c355a10;
          uVar7 = uVar7 | 0x60;
        }
      }
      *(ushort *)((int)puVar5 + 0xe) = uVar7;
      goto LAB_0c355a10;
    }
    iVar2 = 0;
LAB_0c355b1a:
    iVar2 = unaff_r7[2] + iVar2;
    if (iVar2 + 0x134 < 0 == SCARRY4(iVar2,0x134)) {
      uVar13 = *(undefined8 *)(unaff_r7 + 4);
    }
    else {
      iVar2 = iVar2 + 0x134;
      uVar13 = func_0x0c48632c(unaff_r7[4],unaff_r7[5],0x85ebc8a0,0x7fe1ccf3);
    }
    uVar13 = flexEnd((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),iVar2);
    iVar2 = (int)((ulonglong)uVar13 >> 0x20);
    if (unaff_r7[3] != 0) {
      iVar2 = iVar2 + -0x80000000;
    }
    puVar4 = (undefined4 *)func_0x0c426226(unaff_r9 + 0x18);
    if (puVar4 != (undefined4 *)0x0) {
      func_0x0c4349c0(puVar4,0,0x10);
      *puVar4 = (int)uVar13;
      puVar4[1] = iVar2;
      *(undefined2 *)((int)puVar4 + 0xe) = 0x216;
    }
  }
  else {
LAB_0c355a96:
    if (iVar8 == 0) {
      if (iVar2 == 0) {
        uVar13 = func_0x0c485fe4(uVar12);
      }
      else {
        uVar13 = func_0x0c48606c(piVar3,iVar10);
      }
      *(undefined8 *)(unaff_r7 + 4) = uVar13;
    }
    iVar2 = func_0x0c469c22(unaff_r7 + 7,0x2b);
    if (iVar2 == 0) {
      piVar3 = (int *)func_0x0c469c22(unaff_r7 + 7,0x2d);
    }
    else {
      piVar3 = (int *)0x0;
    }
    if (*(byte *)unaff_r7[7] - 0x30 < 10) {
      iVar2 = func_0x0c469c14(unaff_r7 + 7);
      iVar2 = iVar2 + -0x30;
      if (piVar3 != (int *)0x0) {
        while (*(byte *)unaff_r7[7] - 0x30 < 10) {
          iVar9 = func_0x0c469c14(unaff_r7 + 7);
          iVar2 = iVar2 * 10 + iVar9 + -0x30;
          if (0xccccccb < iVar2) {
            while (*(byte *)unaff_r7[7] - 0x30 < 10) {
              func_0x0c469c14(unaff_r7 + 7);
            }
          }
        }
        iVar2 = -iVar2;
        goto LAB_0c355b1a;
      }
      piVar3 = (int *)(0x134 - unaff_r7[2]);
      do {
        if (9 < *(byte *)unaff_r7[7] - 0x30) goto LAB_0c355b1a;
        iVar9 = func_0x0c469c14(unaff_r7 + 7);
        iVar2 = iVar2 * 10 + iVar9 + -0x30;
      } while (iVar2 <= (int)piVar3);
      if (*(char *)(unaff_r4 + 0x18) != '\0') {
        uVar6 = 0x526;
        goto LAB_0c3555a2;
      }
LAB_0c355bf2:
      *(undefined1 *)(unaff_r4 + 0x18) = 0xd;
      iVar2 = *unaff_r7;
    }
    else {
      if (*(char *)(unaff_r4 + 0x18) != '\0') {
        uVar6 = 0x52b;
LAB_0c3555a2:
        while( true ) {
          func_0x0c064b8a(_FUN_0c3557c8,uVar6,0);
          iVar2 = FUN_0c35272c(piVar3,0x6c);
          if ((iVar2 != 0) && (iVar2 = FUN_0c35272c(piVar3,0x6c), iVar2 != 0)) break;
          if (*(char *)(unaff_r4 + 0x18) == '\0') {
            iVar9 = *piVar3;
            iVar2 = piVar3[1];
            *(undefined1 *)(unaff_r4 + 0x18) = 3;
            *(int *)(unaff_r4 + 0x1c) = iVar9 - iVar2;
            return;
          }
          uVar6 = 0x2ca;
        }
        iVar2 = func_0x0c426226(unaff_r9 + 0x18);
        if (iVar2 == 0) {
          return;
        }
        func_0x0c4349c0(iVar2,0,0x10);
        return;
      }
      iVar2 = unaff_r7[7] - unaff_r7[8];
      *(undefined1 *)(unaff_r4 + 0x18) = 0xf;
    }
    *(int *)(unaff_r4 + 0x1c) = iVar2;
  }
LAB_0c355a10:
  func_0x0c469c3a(unaff_r7 + 7);
  return;
LAB_0c355904:
  uVar11 = (uint)(uVar1 >> 0x20);
  piVar3 = (int *)uVar1;
  if (9 < *(byte *)unaff_r7[7] - 0x30) goto LAB_0c3559e4;
  if ((0xccccccc < uVar11 || uVar11 + 0xf3333334 < (uint)((int *)0xcccccccb < piVar3)) &&
     ((uVar1 != 0xccccccccccccccc || (*(byte *)unaff_r7[7] == 0x39)))) {
    uVar13 = func_0x0c48606c(piVar3,uVar11);
    goto LAB_0c355934;
  }
  iVar2 = func_0x0c469c14();
  uVar1 = (uVar1 & 0xffffffff) * 10 + CONCAT44(uVar11 * 10,iVar2 + -0x30);
  unaff_r8 = unaff_r8 + 1;
  goto LAB_0c355904;
LAB_0c3559e4:
  iVar2 = unaff_r7[3];
  goto LAB_0c3554ee;
LAB_0c355934:
  *(undefined8 *)(unaff_r7 + 4) = uVar13;
  if (9 < *(byte *)unaff_r7[7] - 0x30) goto LAB_0c3559f4;
  iVar2 = func_0x0c4865e4(unaff_r7[4],unaff_r7[5],0x99999999,0x7fb99999);
  if (iVar2 != 0) {
    if (*(char *)(unaff_r4 + 0x18) == '\0') goto LAB_0c355bf2;
    uVar6 = 0x4d3;
    goto LAB_0c3555a2;
  }
  uVar13 = func_0x0c4860d8(unaff_r7[4],unaff_r7[5],0,0x40240000);
  *(undefined8 *)(unaff_r7 + 4) = uVar13;
  iVar2 = func_0x0c469c14();
  uVar13 = func_0x0c486004(iVar2 + -0x30);
  uVar13 = func_0x0c485d6c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),unaff_r7[4],unaff_r7[5]);
  goto LAB_0c355934;
LAB_0c3559f4:
  iVar9 = 1;
  iVar2 = iVar9;
  goto LAB_0c3554f6;
}


