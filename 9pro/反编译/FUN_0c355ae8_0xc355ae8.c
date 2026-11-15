//  @ 0xc355ae8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c355ae8(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  ushort uVar6;
  int iVar7;
  int in_r3;
  undefined4 *unaff_r4;
  uint uVar8;
  uint unaff_r5;
  int unaff_r6;
  uint uVar9;
  int *piVar10;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  undefined8 uVar11;
  
  uVar5 = *unaff_r4;
  uVar9 = unaff_r4[2];
  piVar10 = (int *)unaff_r4[3];
  uVar8 = (uint)(in_r3 + unaff_r6) >> 0x13;
  piVar10[1] = unaff_r4[1];
  iVar2 = func_0x0c469c22(piVar10 + 7,0x45,uVar5);
  if (iVar2 == 0) {
    iVar2 = unaff_r9 + 0x18;
    if (piVar10[1] == 0) {
      if (unaff_r10 == 0) {
        if (piVar10[3] != 0) {
          iVar2 = func_0x0c426226(iVar2);
          if (iVar2 != 0) {
            func_0x0c469bac(iVar2,-unaff_r11);
          }
          goto LAB_0c355a10;
        }
        puVar4 = (uint *)func_0x0c426226(iVar2);
        if (puVar4 == (uint *)0x0) goto LAB_0c355a10;
        func_0x0c4349c0(puVar4,piVar10[3],0x10);
        uVar8 = piVar10[3];
        puVar4[1] = uVar8;
        *puVar4 = unaff_r11;
        if ((int)unaff_r11 < 0) {
          uVar8 = 0x1d6;
        }
        uVar6 = (ushort)uVar8;
        if ((int)unaff_r11 >= 0) {
          uVar6 = 0x1f6;
        }
      }
      else {
        if (piVar10[3] != 0) {
          uVar11 = func_0x0c426226(iVar2);
          if ((int)uVar11 != 0) {
            func_0x0c469bd0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),-unaff_r5,
                            -uVar9 - (uint)(unaff_r5 != 0));
          }
          goto LAB_0c355a10;
        }
        puVar4 = (uint *)func_0x0c426226(iVar2);
        if (puVar4 == (uint *)0x0) goto LAB_0c355a10;
        func_0x0c4349c0(puVar4,piVar10[3],0x10);
        if ((int)uVar9 < 0) {
          uVar6 = 0x116;
        }
        else {
          uVar6 = 0x196;
        }
        *puVar4 = unaff_r5;
        puVar4[1] = uVar9;
        if (uVar9 == 0) {
          *(ushort *)((int)puVar4 + 0xe) = uVar6 | 0x40;
          if ((unaff_r5 & 0x80000000) != 0) goto LAB_0c355a10;
          uVar6 = uVar6 | 0x60;
        }
      }
      *(ushort *)((int)puVar4 + 0xe) = uVar6;
      goto LAB_0c355a10;
    }
    iVar2 = 0;
LAB_0c355b1a:
    iVar2 = piVar10[2] + iVar2;
    if (iVar2 + 0x134 < 0 == SCARRY4(iVar2,0x134)) {
      uVar11 = *(undefined8 *)(piVar10 + 4);
    }
    else {
      iVar2 = iVar2 + 0x134;
      uVar11 = func_0x0c48632c(piVar10[4],piVar10[5],0x85ebc8a0,0x7fe1ccf3);
    }
    uVar11 = flexEnd((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),iVar2);
    iVar2 = (int)((ulonglong)uVar11 >> 0x20);
    if (piVar10[3] != 0) {
      iVar2 = iVar2 + -0x80000000;
    }
    puVar3 = (undefined4 *)func_0x0c426226(unaff_r9 + 0x18);
    if (puVar3 != (undefined4 *)0x0) {
      func_0x0c4349c0(puVar3,0,0x10);
      *puVar3 = (int)uVar11;
      puVar3[1] = iVar2;
      *(undefined2 *)((int)puVar3 + 0xe) = 0x216;
    }
  }
  else {
    if (piVar10[1] == 0) {
      if (unaff_r10 == 0) {
        uVar11 = func_0x0c485fe4();
      }
      else {
        uVar11 = func_0x0c48606c();
      }
      *(undefined8 *)(piVar10 + 4) = uVar11;
    }
    iVar2 = func_0x0c469c22(piVar10 + 7,0x2b);
    if (iVar2 == 0) {
      piVar1 = (int *)func_0x0c469c22(piVar10 + 7,0x2d);
    }
    else {
      piVar1 = (int *)0x0;
    }
    if (*(byte *)piVar10[7] - 0x30 < 10) {
      iVar2 = func_0x0c469c14(piVar10 + 7);
      iVar2 = iVar2 + -0x30;
      if (piVar1 != (int *)0x0) {
        while (*(byte *)piVar10[7] - 0x30 < 10) {
          iVar7 = func_0x0c469c14(piVar10 + 7);
          iVar2 = iVar2 * 10 + iVar7 + -0x30;
          if (0xccccccb < iVar2) {
            while (*(byte *)piVar10[7] - 0x30 < 10) {
              func_0x0c469c14(piVar10 + 7);
            }
          }
        }
        iVar2 = -iVar2;
        goto LAB_0c355b1a;
      }
      piVar1 = (int *)(0x134 - piVar10[2]);
      do {
        if (9 < *(byte *)piVar10[7] - 0x30) goto LAB_0c355b1a;
        iVar7 = func_0x0c469c14(piVar10 + 7);
        iVar2 = iVar2 * 10 + iVar7 + -0x30;
      } while (iVar2 <= (int)piVar1);
      if (*(char *)(uVar8 + 0x18) != '\0') {
        uVar5 = 0x526;
        goto LAB_0c3555a2;
      }
      *(undefined1 *)(uVar8 + 0x18) = 0xd;
      iVar2 = *piVar10;
    }
    else {
      if (*(char *)(uVar8 + 0x18) != '\0') {
        uVar5 = 0x52b;
LAB_0c3555a2:
        while( true ) {
          func_0x0c064b8a(_FUN_0c3557c8,uVar5,0);
          iVar2 = FUN_0c35272c(piVar1,0x6c);
          if ((iVar2 != 0) && (iVar2 = FUN_0c35272c(piVar1,0x6c), iVar2 != 0)) break;
          if (*(char *)(uVar8 + 0x18) == '\0') {
            iVar7 = *piVar1;
            iVar2 = piVar1[1];
            *(undefined1 *)(uVar8 + 0x18) = 3;
            *(int *)(uVar8 + 0x1c) = iVar7 - iVar2;
            return;
          }
          uVar5 = 0x2ca;
        }
        iVar2 = func_0x0c426226(unaff_r9 + 0x18);
        if (iVar2 == 0) {
          return;
        }
        func_0x0c4349c0(iVar2,0,0x10);
        return;
      }
      iVar2 = piVar10[7] - piVar10[8];
      *(undefined1 *)(uVar8 + 0x18) = 0xf;
    }
    *(int *)(uVar8 + 0x1c) = iVar2;
  }
LAB_0c355a10:
  func_0x0c469c3a(piVar10 + 7);
  return;
}


