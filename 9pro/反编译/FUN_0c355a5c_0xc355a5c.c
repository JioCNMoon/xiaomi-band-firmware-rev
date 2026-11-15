//  @ 0xc355a5c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c355a5c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  int unaff_r4;
  uint unaff_r5;
  uint unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  undefined8 uVar9;
  
  uVar9 = CONCAT44(param_2,param_1);
  do {
    iVar1 = func_0x0c4865f8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),param_3,0);
    if (iVar1 != 0) {
      unaff_r8 = unaff_r8 + 1;
    }
    while( true ) {
      if (9 < *(byte *)unaff_r7[7] - 0x30) {
        unaff_r7[1] = unaff_r7[1];
        iVar1 = func_0x0c469c22(unaff_r7 + 7,0x65);
        iVar7 = unaff_r7[1];
        if (iVar1 == 0) {
          unaff_r7[1] = iVar7;
          iVar1 = func_0x0c469c22(unaff_r7 + 7,0x45);
          iVar7 = unaff_r7[1];
          if (iVar1 == 0) {
            iVar1 = unaff_r9 + 0x18;
            if (iVar7 != 0) {
              iVar1 = 0;
              goto LAB_0c355b1a;
            }
            if (unaff_r10 == 0) {
              if (unaff_r7[3] != 0) {
                iVar1 = func_0x0c426226(iVar1);
                if (iVar1 != 0) {
                  func_0x0c469bac(iVar1,-unaff_r11);
                }
                goto LAB_0c355a10;
              }
              puVar4 = (uint *)func_0x0c426226(iVar1);
              if (puVar4 == (uint *)0x0) goto LAB_0c355a10;
              func_0x0c4349c0(puVar4,unaff_r7[3],0x10);
              uVar8 = unaff_r7[3];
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
              if (unaff_r7[3] != 0) {
                uVar9 = func_0x0c426226(iVar1);
                if ((int)uVar9 != 0) {
                  func_0x0c469bd0((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),-unaff_r5,
                                  -unaff_r6 - (uint)(unaff_r5 != 0));
                }
                goto LAB_0c355a10;
              }
              puVar4 = (uint *)func_0x0c426226(iVar1);
              if (puVar4 == (uint *)0x0) goto LAB_0c355a10;
              func_0x0c4349c0(puVar4,unaff_r7[3],0x10);
              if ((int)unaff_r6 < 0) {
                uVar6 = 0x116;
              }
              else {
                uVar6 = 0x196;
              }
              *puVar4 = unaff_r5;
              puVar4[1] = unaff_r6;
              if (unaff_r6 == 0) {
                *(ushort *)((int)puVar4 + 0xe) = uVar6 | 0x40;
                if ((unaff_r5 & 0x80000000) != 0) goto LAB_0c355a10;
                uVar6 = uVar6 | 0x60;
              }
            }
            *(ushort *)((int)puVar4 + 0xe) = uVar6;
            goto LAB_0c355a10;
          }
        }
        if (iVar7 == 0) {
          if (unaff_r10 == 0) {
            uVar9 = func_0x0c485fe4();
          }
          else {
            uVar9 = func_0x0c48606c();
          }
          *(undefined8 *)(unaff_r7 + 4) = uVar9;
        }
        iVar1 = func_0x0c469c22(unaff_r7 + 7,0x2b);
        if (iVar1 == 0) {
          piVar2 = (int *)func_0x0c469c22(unaff_r7 + 7,0x2d);
        }
        else {
          piVar2 = (int *)0x0;
        }
        if (*(byte *)unaff_r7[7] - 0x30 < 10) {
          iVar1 = func_0x0c469c14(unaff_r7 + 7);
          iVar1 = iVar1 + -0x30;
          if (piVar2 != (int *)0x0) goto LAB_0c355b8c;
          piVar2 = (int *)(0x134 - unaff_r7[2]);
          goto LAB_0c355bc8;
        }
        if (*(char *)(unaff_r4 + 0x18) == '\0') {
          iVar1 = unaff_r7[7] - unaff_r7[8];
          *(undefined1 *)(unaff_r4 + 0x18) = 0xf;
          goto LAB_0c355bf8;
        }
        uVar5 = 0x52b;
        goto LAB_0c3555a2;
      }
      if (unaff_r8 < 0x11) break;
      func_0x0c469c14(unaff_r7 + 7);
    }
    uVar9 = func_0x0c4860d8(unaff_r7[4],unaff_r7[5],0,0x40240000);
    *(undefined8 *)(unaff_r7 + 4) = uVar9;
    iVar1 = func_0x0c469c14(unaff_r7 + 7);
    uVar9 = func_0x0c486004(iVar1 + -0x30);
    uVar9 = func_0x0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),unaff_r7[4],unaff_r7[5]);
    *(undefined8 *)(unaff_r7 + 4) = uVar9;
    param_3 = 0;
    unaff_r7[2] = unaff_r7[2] + -1;
  } while( true );
LAB_0c355b8c:
  while (*(byte *)unaff_r7[7] - 0x30 < 10) {
    iVar7 = func_0x0c469c14(unaff_r7 + 7);
    iVar1 = iVar1 * 10 + iVar7 + -0x30;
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
    uVar9 = *(undefined8 *)(unaff_r7 + 4);
  }
  else {
    iVar1 = iVar1 + 0x134;
    uVar9 = func_0x0c48632c(unaff_r7[4],unaff_r7[5],0x85ebc8a0,0x7fe1ccf3);
  }
  uVar9 = flexEnd((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),iVar1);
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  if (unaff_r7[3] != 0) {
    iVar1 = iVar1 + -0x80000000;
  }
  puVar3 = (undefined4 *)func_0x0c426226(unaff_r9 + 0x18);
  if (puVar3 != (undefined4 *)0x0) {
    func_0x0c4349c0(puVar3,0,0x10);
    *puVar3 = (int)uVar9;
    puVar3[1] = iVar1;
    *(undefined2 *)((int)puVar3 + 0xe) = 0x216;
  }
  goto LAB_0c355a10;
  while( true ) {
    iVar7 = func_0x0c469c14(unaff_r7 + 7);
    iVar1 = iVar1 * 10 + iVar7 + -0x30;
    if ((int)piVar2 < iVar1) break;
LAB_0c355bc8:
    if (9 < *(byte *)unaff_r7[7] - 0x30) goto LAB_0c355b1a;
  }
  if (*(char *)(unaff_r4 + 0x18) != '\0') {
    uVar5 = 0x526;
LAB_0c3555a2:
    while( true ) {
      func_0x0c064b8a(_FUN_0c3557c8,uVar5,0);
      iVar1 = FUN_0c35272c(piVar2,0x6c);
      if ((iVar1 != 0) && (iVar1 = FUN_0c35272c(piVar2,0x6c), iVar1 != 0)) break;
      if (*(char *)(unaff_r4 + 0x18) == '\0') {
        iVar7 = *piVar2;
        iVar1 = piVar2[1];
        *(undefined1 *)(unaff_r4 + 0x18) = 3;
        *(int *)(unaff_r4 + 0x1c) = iVar7 - iVar1;
        return;
      }
      uVar5 = 0x2ca;
    }
    iVar1 = func_0x0c426226(unaff_r9 + 0x18);
    if (iVar1 == 0) {
      return;
    }
    func_0x0c4349c0(iVar1,0,0x10);
    return;
  }
  *(undefined1 *)(unaff_r4 + 0x18) = 0xd;
  iVar1 = *unaff_r7;
LAB_0c355bf8:
  *(int *)(unaff_r4 + 0x1c) = iVar1;
LAB_0c355a10:
  func_0x0c469c3a(unaff_r7 + 7);
  return;
}


