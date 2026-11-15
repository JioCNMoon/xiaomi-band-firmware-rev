//  @ 0xc355890  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c355b6e) */
/* WARNING: Removing unreachable block (ram,0x0c355a1a) */
/* WARNING: Removing unreachable block (ram,0x0c355c6a) */
/* WARNING: Removing unreachable block (ram,0x0c355c80) */
/* WARNING: Removing unreachable block (ram,0x0c355c8c) */
/* WARNING: Removing unreachable block (ram,0x0c355ca2) */
/* WARNING: Removing unreachable block (ram,0x0c355ca6) */
/* WARNING: Removing unreachable block (ram,0x0c355caa) */
/* WARNING: Removing unreachable block (ram,0x0c355c6c) */
/* WARNING: Removing unreachable block (ram,0x0c355c76) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c355890(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  ulonglong *puVar5;
  undefined4 uVar6;
  ushort uVar7;
  int iVar8;
  int unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar9;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined8 uVar10;
  
  uVar1 = CONCAT44(unaff_r6,unaff_r5);
  while( true ) {
    uVar9 = (uint)(uVar1 >> 0x20);
    piVar3 = (int *)uVar1;
    if (9 < param_1) break;
    if ((param_4 < uVar9 || uVar9 - param_4 < (uint)((int *)0x99999998 < piVar3)) &&
       ((uVar9 != param_4 || piVar3 != (int *)0x99999999 || (0x35 < param_2)))) {
      uVar10 = func_0x0c48606c(piVar3,uVar9);
      goto LAB_0c355934;
    }
    iVar2 = func_0x0c469c14();
    uVar1 = (uVar1 & 0xffffffff) * (ulonglong)param_3 + CONCAT44(param_3 * uVar9,iVar2 + -0x30);
    unaff_r8 = unaff_r8 + 1;
    param_3 = 10;
    param_2 = (uint)*(byte *)unaff_r7[7];
    param_4 = 0x19999999;
    param_1 = param_2 - 0x30;
  }
  iVar2 = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
LAB_0c3554f6:
  unaff_r7[2] = iVar2;
  iVar2 = func_0x0c469c22(unaff_r7 + 7,0x2e);
  iVar8 = unaff_r7[2];
  unaff_r7[1] = iVar2;
  if (iVar2 == 0) {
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
      uVar10 = func_0x0c48606c(piVar3,uVar9);
      *(undefined8 *)(unaff_r7 + 4) = uVar10;
    }
    unaff_r7[2] = 0;
    while (*(byte *)unaff_r7[7] - 0x30 < 10) {
      if (unaff_r8 < 0x11) {
        uVar10 = func_0x0c4860d8(unaff_r7[4],unaff_r7[5],0,0x40240000);
        *(undefined8 *)(unaff_r7 + 4) = uVar10;
        iVar2 = func_0x0c469c14(unaff_r7 + 7);
        uVar10 = func_0x0c486004(iVar2 + -0x30);
        uVar10 = func_0x0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),unaff_r7[4],
                                 unaff_r7[5]);
        *(undefined8 *)(unaff_r7 + 4) = uVar10;
        unaff_r7[2] = unaff_r7[2] + -1;
        iVar2 = func_0x0c4865f8((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),0,0);
        if (iVar2 != 0) {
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
  iVar2 = func_0x0c469c22(unaff_r7 + 7,0x65);
  iVar8 = unaff_r7[1];
  if (iVar2 == 0) {
    unaff_r7[1] = iVar8;
    iVar2 = func_0x0c469c22(unaff_r7 + 7,0x45);
    iVar8 = unaff_r7[1];
    if (iVar2 != 0) goto LAB_0c355a96;
    if (iVar8 == 0) {
      if (unaff_r7[3] == 0) {
        puVar5 = (ulonglong *)func_0x0c426226(unaff_r9 + 0x18);
        if (puVar5 != (ulonglong *)0x0) {
          func_0x0c4349c0(puVar5,unaff_r7[3],0x10);
          if ((longlong)uVar1 < 0) {
            uVar7 = 0x116;
          }
          else {
            uVar7 = 0x196;
          }
          *puVar5 = uVar1;
          if (uVar9 == 0) {
            *(ushort *)((int)puVar5 + 0xe) = uVar7 | 0x40;
            if ((uVar1 & 0x80000000) != 0) goto LAB_0c355a10;
            uVar7 = uVar7 | 0x60;
          }
          *(ushort *)((int)puVar5 + 0xe) = uVar7;
        }
      }
      else {
        uVar10 = func_0x0c426226(unaff_r9 + 0x18);
        if ((int)uVar10 != 0) {
          func_0x0c469bd0((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),-(int)piVar3,
                          -uVar9 - (uint)(piVar3 != (int *)0x0));
        }
      }
      goto LAB_0c355a10;
    }
    iVar2 = 0;
LAB_0c355b1a:
    iVar2 = unaff_r7[2] + iVar2;
    if (iVar2 + 0x134 < 0 == SCARRY4(iVar2,0x134)) {
      uVar10 = *(undefined8 *)(unaff_r7 + 4);
    }
    else {
      iVar2 = iVar2 + 0x134;
      uVar10 = func_0x0c48632c(unaff_r7[4],unaff_r7[5],0x85ebc8a0,0x7fe1ccf3);
    }
    uVar10 = flexEnd((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),iVar2);
    iVar2 = (int)((ulonglong)uVar10 >> 0x20);
    if (unaff_r7[3] != 0) {
      iVar2 = iVar2 + -0x80000000;
    }
    puVar4 = (undefined4 *)func_0x0c426226(unaff_r9 + 0x18);
    if (puVar4 != (undefined4 *)0x0) {
      func_0x0c4349c0(puVar4,0,0x10);
      *puVar4 = (int)uVar10;
      puVar4[1] = iVar2;
      *(undefined2 *)((int)puVar4 + 0xe) = 0x216;
    }
  }
  else {
LAB_0c355a96:
    if (iVar8 == 0) {
      uVar10 = func_0x0c48606c(piVar3,uVar9);
      *(undefined8 *)(unaff_r7 + 4) = uVar10;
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
          iVar8 = func_0x0c469c14(unaff_r7 + 7);
          iVar2 = iVar2 * 10 + iVar8 + -0x30;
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
        iVar8 = func_0x0c469c14(unaff_r7 + 7);
        iVar2 = iVar2 * 10 + iVar8 + -0x30;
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
            iVar8 = *piVar3;
            iVar2 = piVar3[1];
            *(undefined1 *)(unaff_r4 + 0x18) = 3;
            *(int *)(unaff_r4 + 0x1c) = iVar8 - iVar2;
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
LAB_0c355934:
  *(undefined8 *)(unaff_r7 + 4) = uVar10;
  if (9 < *(byte *)unaff_r7[7] - 0x30) goto LAB_0c3559f4;
  iVar2 = func_0x0c4865e4(unaff_r7[4],unaff_r7[5],0x99999999,0x7fb99999);
  if (iVar2 != 0) {
    if (*(char *)(unaff_r4 + 0x18) == '\0') goto LAB_0c355bf2;
    uVar6 = 0x4d3;
    goto LAB_0c3555a2;
  }
  uVar10 = func_0x0c4860d8(unaff_r7[4],unaff_r7[5],0,0x40240000);
  *(undefined8 *)(unaff_r7 + 4) = uVar10;
  iVar2 = func_0x0c469c14();
  uVar10 = func_0x0c486004(iVar2 + -0x30);
  uVar10 = func_0x0c485d6c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20),unaff_r7[4],unaff_r7[5]);
  goto LAB_0c355934;
LAB_0c3559f4:
  iVar2 = 1;
  goto LAB_0c3554f6;
}


