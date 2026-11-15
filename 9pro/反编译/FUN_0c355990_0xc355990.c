//  @ 0xc355990  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c355990(undefined4 param_1,undefined4 param_2,int param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  undefined4 *puVar4;
  ulonglong *puVar5;
  undefined4 uVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int unaff_r4;
  undefined4 unaff_r5;
  int *piVar10;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  undefined8 uVar11;
  
  lVar1 = CONCAT44(param_2,unaff_r5);
  while( true ) {
    iVar3 = func_0x0c469c14();
    uVar2 = lVar1 + CONCAT44(param_3 * unaff_r6,iVar3 + -0x30);
    piVar10 = (int *)uVar2;
    unaff_r6 = (uint)(uVar2 >> 0x20);
    unaff_r8 = unaff_r8 + 1;
    param_3 = 10;
    if (9 < *(byte *)unaff_r7[7] - 0x30) break;
    if ((0xccccccc < unaff_r6 || unaff_r6 + 0xf3333334 < (uint)((int *)0xcccccccb < piVar10)) &&
       ((uVar2 != 0xccccccccccccccc || (*(byte *)unaff_r7[7] == 0x39)))) {
      uVar11 = func_0x0c48606c(piVar10,unaff_r6);
      goto LAB_0c355934;
    }
    lVar1 = (uVar2 & 0xffffffff) * 10;
  }
  iVar9 = 0;
  iVar3 = unaff_r7[3];
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
LAB_0c3554f6:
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
      if (iVar3 == 0) {
        uVar11 = func_0x0c485fe4();
      }
      else {
        uVar11 = func_0x0c48606c(piVar10,unaff_r6);
      }
      *(undefined8 *)(unaff_r7 + 4) = uVar11;
    }
    unaff_r7[2] = 0;
    while (*(byte *)unaff_r7[7] - 0x30 < 10) {
      if (unaff_r8 < 0x11) {
        uVar11 = func_0x0c4860d8(unaff_r7[4],unaff_r7[5],0,0x40240000);
        *(undefined8 *)(unaff_r7 + 4) = uVar11;
        iVar9 = func_0x0c469c14(unaff_r7 + 7);
        uVar11 = func_0x0c486004(iVar9 + -0x30);
        uVar11 = func_0x0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),unaff_r7[4],
                                 unaff_r7[5]);
        *(undefined8 *)(unaff_r7 + 4) = uVar11;
        unaff_r7[2] = unaff_r7[2] + -1;
        iVar9 = func_0x0c4865f8((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0);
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
      if (iVar3 == 0) {
        if (unaff_r7[3] != 0) {
          iVar3 = func_0x0c426226(iVar9);
          if (iVar3 != 0) {
            func_0x0c469bac(iVar3,-unaff_r11);
          }
          goto LAB_0c355a10;
        }
        puVar5 = (ulonglong *)func_0x0c426226(iVar9);
        if (puVar5 == (ulonglong *)0x0) goto LAB_0c355a10;
        func_0x0c4349c0(puVar5,unaff_r7[3],0x10);
        iVar3 = unaff_r7[3];
        *(int *)((int)puVar5 + 4) = iVar3;
        *(int *)puVar5 = unaff_r11;
        if (unaff_r11 < 0) {
          iVar3 = 0x1d6;
        }
        uVar7 = (ushort)iVar3;
        if (unaff_r11 >= 0) {
          uVar7 = 0x1f6;
        }
      }
      else {
        if (unaff_r7[3] != 0) {
          uVar11 = func_0x0c426226(iVar9);
          if ((int)uVar11 != 0) {
            func_0x0c469bd0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),-(int)piVar10,
                            -unaff_r6 - (uint)(piVar10 != (int *)0x0));
          }
          goto LAB_0c355a10;
        }
        puVar5 = (ulonglong *)func_0x0c426226(iVar9);
        if (puVar5 == (ulonglong *)0x0) goto LAB_0c355a10;
        func_0x0c4349c0(puVar5,unaff_r7[3],0x10);
        if ((longlong)uVar2 < 0) {
          uVar7 = 0x116;
        }
        else {
          uVar7 = 0x196;
        }
        *puVar5 = uVar2;
        if (unaff_r6 == 0) {
          *(ushort *)((int)puVar5 + 0xe) = uVar7 | 0x40;
          if ((uVar2 & 0x80000000) != 0) goto LAB_0c355a10;
          uVar7 = uVar7 | 0x60;
        }
      }
      *(ushort *)((int)puVar5 + 0xe) = uVar7;
      goto LAB_0c355a10;
    }
    iVar3 = 0;
LAB_0c355b1a:
    iVar3 = unaff_r7[2] + iVar3;
    if (iVar3 + 0x134 < 0 == SCARRY4(iVar3,0x134)) {
      uVar11 = *(undefined8 *)(unaff_r7 + 4);
    }
    else {
      iVar3 = iVar3 + 0x134;
      uVar11 = func_0x0c48632c(unaff_r7[4],unaff_r7[5],0x85ebc8a0,0x7fe1ccf3);
    }
    uVar11 = flexEnd((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),iVar3);
    iVar3 = (int)((ulonglong)uVar11 >> 0x20);
    if (unaff_r7[3] != 0) {
      iVar3 = iVar3 + -0x80000000;
    }
    puVar4 = (undefined4 *)func_0x0c426226(unaff_r9 + 0x18);
    if (puVar4 != (undefined4 *)0x0) {
      func_0x0c4349c0(puVar4,0,0x10);
      *puVar4 = (int)uVar11;
      puVar4[1] = iVar3;
      *(undefined2 *)((int)puVar4 + 0xe) = 0x216;
    }
  }
  else {
LAB_0c355a96:
    if (iVar8 == 0) {
      if (iVar3 == 0) {
        uVar11 = func_0x0c485fe4();
      }
      else {
        uVar11 = func_0x0c48606c(piVar10,unaff_r6);
      }
      *(undefined8 *)(unaff_r7 + 4) = uVar11;
    }
    iVar3 = func_0x0c469c22(unaff_r7 + 7,0x2b);
    if (iVar3 == 0) {
      piVar10 = (int *)func_0x0c469c22(unaff_r7 + 7,0x2d);
    }
    else {
      piVar10 = (int *)0x0;
    }
    if (*(byte *)unaff_r7[7] - 0x30 < 10) {
      iVar3 = func_0x0c469c14(unaff_r7 + 7);
      iVar3 = iVar3 + -0x30;
      if (piVar10 != (int *)0x0) {
        while (*(byte *)unaff_r7[7] - 0x30 < 10) {
          iVar9 = func_0x0c469c14(unaff_r7 + 7);
          iVar3 = iVar3 * 10 + iVar9 + -0x30;
          if (0xccccccb < iVar3) {
            while (*(byte *)unaff_r7[7] - 0x30 < 10) {
              func_0x0c469c14(unaff_r7 + 7);
            }
          }
        }
        iVar3 = -iVar3;
        goto LAB_0c355b1a;
      }
      piVar10 = (int *)(0x134 - unaff_r7[2]);
      do {
        if (9 < *(byte *)unaff_r7[7] - 0x30) goto LAB_0c355b1a;
        iVar9 = func_0x0c469c14(unaff_r7 + 7);
        iVar3 = iVar3 * 10 + iVar9 + -0x30;
      } while (iVar3 <= (int)piVar10);
      if (*(char *)(unaff_r4 + 0x18) != '\0') {
        uVar6 = 0x526;
        goto LAB_0c3555a2;
      }
LAB_0c355bf2:
      *(undefined1 *)(unaff_r4 + 0x18) = 0xd;
      iVar3 = *unaff_r7;
    }
    else {
      if (*(char *)(unaff_r4 + 0x18) != '\0') {
        uVar6 = 0x52b;
LAB_0c3555a2:
        while( true ) {
          func_0x0c064b8a(_FUN_0c3557c8,uVar6,0);
          iVar3 = FUN_0c35272c(piVar10,0x6c);
          if ((iVar3 != 0) && (iVar3 = FUN_0c35272c(piVar10,0x6c), iVar3 != 0)) break;
          if (*(char *)(unaff_r4 + 0x18) == '\0') {
            iVar9 = *piVar10;
            iVar3 = piVar10[1];
            *(undefined1 *)(unaff_r4 + 0x18) = 3;
            *(int *)(unaff_r4 + 0x1c) = iVar9 - iVar3;
            return;
          }
          uVar6 = 0x2ca;
        }
        iVar3 = func_0x0c426226(unaff_r9 + 0x18);
        if (iVar3 == 0) {
          return;
        }
        func_0x0c4349c0(iVar3,0,0x10);
        return;
      }
      iVar3 = unaff_r7[7] - unaff_r7[8];
      *(undefined1 *)(unaff_r4 + 0x18) = 0xf;
    }
    *(int *)(unaff_r4 + 0x1c) = iVar3;
  }
LAB_0c355a10:
  func_0x0c469c3a(unaff_r7 + 7);
  return;
LAB_0c355934:
  *(undefined8 *)(unaff_r7 + 4) = uVar11;
  if (9 < *(byte *)unaff_r7[7] - 0x30) goto LAB_0c3559f4;
  iVar3 = func_0x0c4865e4(unaff_r7[4],unaff_r7[5],0x99999999,0x7fb99999);
  if (iVar3 != 0) {
    if (*(char *)(unaff_r4 + 0x18) == '\0') goto LAB_0c355bf2;
    uVar6 = 0x4d3;
    goto LAB_0c3555a2;
  }
  uVar11 = func_0x0c4860d8(unaff_r7[4],unaff_r7[5],0,0x40240000);
  *(undefined8 *)(unaff_r7 + 4) = uVar11;
  iVar3 = func_0x0c469c14();
  uVar11 = func_0x0c486004(iVar3 + -0x30);
  uVar11 = func_0x0c485d6c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),unaff_r7[4],unaff_r7[5]);
  goto LAB_0c355934;
LAB_0c3559f4:
  iVar9 = 1;
  iVar3 = iVar9;
  goto LAB_0c3554f6;
}


