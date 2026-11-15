//  @ 0xc3559e0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3559e0(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  ushort uVar5;
  int iVar6;
  int in_r3;
  int unaff_r4;
  int *unaff_r5;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar7;
  
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  unaff_r7[2] = in_r3;
  iVar1 = func_0x0c469c22(unaff_r7 + 7,0x2e);
  iVar6 = unaff_r7[2];
  unaff_r7[1] = iVar1;
  if (iVar1 != 0) {
    if (*(byte *)unaff_r7[7] - 0x30 < 10) {
      if (iVar6 == 0) {
        if (unaff_r10 == 0) {
          uVar7 = func_0x0c485fe4();
        }
        else {
          uVar7 = func_0x0c48606c();
        }
        *(undefined8 *)(unaff_r7 + 4) = uVar7;
      }
      unaff_r7[2] = 0;
      while (*(byte *)unaff_r7[7] - 0x30 < 10) {
        if (unaff_r8 < 0x11) {
          uVar7 = func_0x0c4860d8(unaff_r7[4],unaff_r7[5],0,0x40240000);
          *(undefined8 *)(unaff_r7 + 4) = uVar7;
          iVar1 = func_0x0c469c14(unaff_r7 + 7);
          uVar7 = func_0x0c486004(iVar1 + -0x30);
          uVar7 = func_0x0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),unaff_r7[4],unaff_r7[5]
                                 );
          *(undefined8 *)(unaff_r7 + 4) = uVar7;
          unaff_r7[2] = unaff_r7[2] + -1;
          iVar1 = func_0x0c4865f8((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0);
          if (iVar1 != 0) {
            unaff_r8 = unaff_r8 + 1;
          }
        }
        else {
          func_0x0c469c14(unaff_r7 + 7);
        }
      }
      iVar6 = unaff_r7[1];
      goto LAB_0c355a86;
    }
    if (*(char *)(unaff_r4 + 0x18) == '\0') {
      *(int *)(unaff_r4 + 0x1c) = unaff_r7[7] - unaff_r7[8];
      *(undefined1 *)(unaff_r4 + 0x18) = 0xe;
      goto LAB_0c355a10;
    }
    uVar4 = 0x4df;
    goto LAB_0c3555a2;
  }
  unaff_r7[2] = unaff_r7[1];
LAB_0c355a86:
  unaff_r7[1] = iVar6;
  iVar1 = func_0x0c469c22(unaff_r7 + 7,0x65);
  iVar6 = unaff_r7[1];
  if (iVar1 == 0) {
    unaff_r7[1] = iVar6;
    iVar1 = func_0x0c469c22(unaff_r7 + 7,0x45);
    iVar6 = unaff_r7[1];
    if (iVar1 != 0) goto LAB_0c355a96;
    iVar1 = unaff_r9 + 0x18;
    if (iVar6 != 0) {
      iVar1 = 0;
      goto LAB_0c355b1a;
    }
    if (unaff_r10 == 0) {
      if (unaff_r7[3] == 0) {
        piVar3 = (int *)func_0x0c426226(iVar1);
        if (piVar3 != (int *)0x0) {
          func_0x0c4349c0(piVar3,unaff_r7[3],0x10);
          iVar1 = unaff_r7[3];
          piVar3[1] = iVar1;
          *piVar3 = unaff_r11;
          if (unaff_r11 < 0) {
            iVar1 = 0x1d6;
          }
          uVar5 = (ushort)iVar1;
          if (unaff_r11 >= 0) {
            uVar5 = 0x1f6;
          }
          goto LAB_0c355c50;
        }
      }
      else {
        iVar1 = func_0x0c426226(iVar1);
        if (iVar1 != 0) {
          func_0x0c469bac(iVar1,-unaff_r11);
        }
      }
    }
    else if (unaff_r7[3] == 0) {
      piVar3 = (int *)func_0x0c426226(iVar1);
      if (piVar3 != (int *)0x0) {
        func_0x0c4349c0(piVar3,unaff_r7[3],0x10);
        if (in_r3 < 0) {
          uVar5 = 0x116;
        }
        else {
          uVar5 = 0x196;
        }
        *piVar3 = (int)unaff_r5;
        piVar3[1] = in_r3;
        if (in_r3 == 0) {
          *(ushort *)((int)piVar3 + 0xe) = uVar5 | 0x40;
          if (((uint)unaff_r5 & 0x80000000) != 0) goto LAB_0c355a10;
          uVar5 = uVar5 | 0x60;
        }
LAB_0c355c50:
        *(ushort *)((int)piVar3 + 0xe) = uVar5;
      }
    }
    else {
      uVar7 = func_0x0c426226(iVar1);
      if ((int)uVar7 != 0) {
        func_0x0c469bd0((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),-(int)unaff_r5,
                        -in_r3 - (uint)(unaff_r5 != (int *)0x0));
      }
    }
LAB_0c355a10:
    func_0x0c469c3a(unaff_r7 + 7);
  }
  else {
LAB_0c355a96:
    if (iVar6 == 0) {
      if (unaff_r10 == 0) {
        uVar7 = func_0x0c485fe4();
      }
      else {
        uVar7 = func_0x0c48606c();
      }
      *(undefined8 *)(unaff_r7 + 4) = uVar7;
    }
    iVar1 = func_0x0c469c22(unaff_r7 + 7,0x2b);
    if (iVar1 == 0) {
      unaff_r5 = (int *)func_0x0c469c22(unaff_r7 + 7,0x2d);
    }
    else {
      unaff_r5 = (int *)0x0;
    }
    if (*(byte *)unaff_r7[7] - 0x30 < 10) {
      iVar1 = func_0x0c469c14(unaff_r7 + 7);
      iVar1 = iVar1 + -0x30;
      if (unaff_r5 != (int *)0x0) {
        while (*(byte *)unaff_r7[7] - 0x30 < 10) {
          iVar6 = func_0x0c469c14(unaff_r7 + 7);
          iVar1 = iVar1 * 10 + iVar6 + -0x30;
          if (0xccccccb < iVar1) {
            while (*(byte *)unaff_r7[7] - 0x30 < 10) {
              func_0x0c469c14(unaff_r7 + 7);
            }
          }
        }
        iVar1 = -iVar1;
LAB_0c355b1a:
        iVar1 = unaff_r7[2] + iVar1;
        if (iVar1 + 0x134 < 0 == SCARRY4(iVar1,0x134)) {
          uVar7 = *(undefined8 *)(unaff_r7 + 4);
        }
        else {
          iVar1 = iVar1 + 0x134;
          uVar7 = func_0x0c48632c(unaff_r7[4],unaff_r7[5],0x85ebc8a0,0x7fe1ccf3);
        }
        uVar7 = flexEnd((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),iVar1);
        iVar1 = (int)((ulonglong)uVar7 >> 0x20);
        if (unaff_r7[3] != 0) {
          iVar1 = iVar1 + -0x80000000;
        }
        puVar2 = (undefined4 *)func_0x0c426226(unaff_r9 + 0x18);
        if (puVar2 != (undefined4 *)0x0) {
          func_0x0c4349c0(puVar2,0,0x10);
          *puVar2 = (int)uVar7;
          puVar2[1] = iVar1;
          *(undefined2 *)((int)puVar2 + 0xe) = 0x216;
        }
        goto LAB_0c355a10;
      }
      unaff_r5 = (int *)(0x134 - unaff_r7[2]);
      do {
        if (9 < *(byte *)unaff_r7[7] - 0x30) goto LAB_0c355b1a;
        iVar6 = func_0x0c469c14(unaff_r7 + 7);
        iVar1 = iVar1 * 10 + iVar6 + -0x30;
      } while (iVar1 <= (int)unaff_r5);
      if (*(char *)(unaff_r4 + 0x18) == '\0') {
        *(undefined1 *)(unaff_r4 + 0x18) = 0xd;
        iVar1 = *unaff_r7;
        goto LAB_0c355bf8;
      }
      uVar4 = 0x526;
    }
    else {
      if (*(char *)(unaff_r4 + 0x18) == '\0') {
        iVar1 = unaff_r7[7] - unaff_r7[8];
        *(undefined1 *)(unaff_r4 + 0x18) = 0xf;
LAB_0c355bf8:
        *(int *)(unaff_r4 + 0x1c) = iVar1;
        goto LAB_0c355a10;
      }
      uVar4 = 0x52b;
    }
LAB_0c3555a2:
    while( true ) {
      func_0x0c064b8a(_FUN_0c3557c8,uVar4,0);
      iVar1 = FUN_0c35272c(unaff_r5,0x6c);
      if ((iVar1 != 0) && (iVar1 = FUN_0c35272c(unaff_r5,0x6c), iVar1 != 0)) {
        iVar1 = func_0x0c426226(unaff_r9 + 0x18);
        if (iVar1 == 0) {
          return;
        }
        func_0x0c4349c0(iVar1,0,0x10);
        return;
      }
      if (*(char *)(unaff_r4 + 0x18) == '\0') break;
      uVar4 = 0x2ca;
    }
    iVar6 = *unaff_r5;
    iVar1 = unaff_r5[1];
    *(undefined1 *)(unaff_r4 + 0x18) = 3;
    *(int *)(unaff_r4 + 0x1c) = iVar6 - iVar1;
  }
  return;
}


