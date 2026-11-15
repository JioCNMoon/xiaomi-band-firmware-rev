//  @ 0xc355944  (thumb)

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

void FUN_0c355944(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ushort uVar4;
  int iVar5;
  undefined4 *in_r3;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined8 uVar6;
  
code_r0x0c355944:
  iVar1 = func_0x0c4865e4(unaff_r7[4],unaff_r7[5],*in_r3,in_r3[1]);
  if (iVar1 == 0) {
    uVar6 = func_0x0c4860d8(unaff_r7[4],unaff_r7[5],0,0x40240000);
    *(undefined8 *)(unaff_r7 + 4) = uVar6;
    iVar1 = func_0x0c469c14();
    uVar6 = func_0x0c486004(iVar1 + -0x30);
    uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),unaff_r7[4],unaff_r7[5]);
    *(undefined8 *)(unaff_r7 + 4) = uVar6;
    if (*(byte *)unaff_r7[7] - 0x30 < 10) goto code_r0x0c355942;
    unaff_r7[2] = 1;
    iVar1 = func_0x0c469c22(unaff_r7 + 7,0x2e);
    iVar5 = unaff_r7[2];
    unaff_r7[1] = iVar1;
    if (iVar1 == 0) {
      unaff_r7[2] = unaff_r7[1];
      goto LAB_0c355a86;
    }
    if (*(byte *)unaff_r7[7] - 0x30 < 10) {
      if (iVar5 == 0) {
        uVar6 = func_0x0c48606c();
        *(undefined8 *)(unaff_r7 + 4) = uVar6;
      }
      unaff_r7[2] = 0;
      while (*(byte *)unaff_r7[7] - 0x30 < 10) {
        if (unaff_r8 < 0x11) {
          uVar6 = func_0x0c4860d8(unaff_r7[4],unaff_r7[5],0,0x40240000);
          *(undefined8 *)(unaff_r7 + 4) = uVar6;
          iVar1 = func_0x0c469c14(unaff_r7 + 7);
          uVar6 = func_0x0c486004(iVar1 + -0x30);
          uVar6 = func_0x0c485d6c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),unaff_r7[4],unaff_r7[5]
                                 );
          *(undefined8 *)(unaff_r7 + 4) = uVar6;
          unaff_r7[2] = unaff_r7[2] + -1;
          iVar1 = func_0x0c4865f8((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0);
          if (iVar1 != 0) {
            unaff_r8 = unaff_r8 + 1;
          }
        }
        else {
          func_0x0c469c14(unaff_r7 + 7);
        }
      }
      iVar5 = unaff_r7[1];
LAB_0c355a86:
      unaff_r7[1] = iVar5;
      iVar1 = func_0x0c469c22(unaff_r7 + 7,0x65);
      iVar5 = unaff_r7[1];
      if (iVar1 == 0) {
        unaff_r7[1] = iVar5;
        iVar1 = func_0x0c469c22(unaff_r7 + 7,0x45);
        iVar5 = unaff_r7[1];
        if (iVar1 != 0) goto LAB_0c355a96;
        if (iVar5 == 0) {
          if (unaff_r7[3] == 0) {
            puVar2 = (undefined4 *)func_0x0c426226(unaff_r9 + 0x18);
            if (puVar2 != (undefined4 *)0x0) {
              func_0x0c4349c0(puVar2,unaff_r7[3],0x10);
              if (unaff_r6 < 0) {
                uVar4 = 0x116;
              }
              else {
                uVar4 = 0x196;
              }
              *puVar2 = unaff_r5;
              puVar2[1] = unaff_r6;
              if (unaff_r6 == 0) {
                *(ushort *)((int)puVar2 + 0xe) = uVar4 | 0x40;
                if (((uint)unaff_r5 & 0x80000000) != 0) goto LAB_0c355a10;
                uVar4 = uVar4 | 0x60;
              }
              *(ushort *)((int)puVar2 + 0xe) = uVar4;
            }
          }
          else {
            uVar6 = func_0x0c426226(unaff_r9 + 0x18);
            if ((int)uVar6 != 0) {
              func_0x0c469bd0((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),-(int)unaff_r5,
                              -unaff_r6 - (uint)(unaff_r5 != (int *)0x0));
            }
          }
          goto LAB_0c355a10;
        }
        iVar1 = 0;
        goto LAB_0c355b1a;
      }
LAB_0c355a96:
      if (iVar5 == 0) {
        uVar6 = func_0x0c48606c();
        *(undefined8 *)(unaff_r7 + 4) = uVar6;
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
            iVar5 = func_0x0c469c14(unaff_r7 + 7);
            iVar1 = iVar1 * 10 + iVar5 + -0x30;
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
            uVar6 = *(undefined8 *)(unaff_r7 + 4);
          }
          else {
            iVar1 = iVar1 + 0x134;
            uVar6 = func_0x0c48632c(unaff_r7[4],unaff_r7[5],0x85ebc8a0,0x7fe1ccf3);
          }
          uVar6 = flexEnd((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),iVar1);
          iVar1 = (int)((ulonglong)uVar6 >> 0x20);
          if (unaff_r7[3] != 0) {
            iVar1 = iVar1 + -0x80000000;
          }
          puVar2 = (undefined4 *)func_0x0c426226(unaff_r9 + 0x18);
          if (puVar2 != (undefined4 *)0x0) {
            func_0x0c4349c0(puVar2,0,0x10);
            *puVar2 = (int)uVar6;
            puVar2[1] = iVar1;
            *(undefined2 *)((int)puVar2 + 0xe) = 0x216;
          }
          goto LAB_0c355a10;
        }
        unaff_r5 = (int *)(0x134 - unaff_r7[2]);
        do {
          if (9 < *(byte *)unaff_r7[7] - 0x30) goto LAB_0c355b1a;
          iVar5 = func_0x0c469c14(unaff_r7 + 7);
          iVar1 = iVar1 * 10 + iVar5 + -0x30;
        } while (iVar1 <= (int)unaff_r5);
        if (*(char *)(unaff_r4 + 0x18) != '\0') {
          uVar3 = 0x526;
          goto LAB_0c3555a2;
        }
        goto LAB_0c355bf2;
      }
      if (*(char *)(unaff_r4 + 0x18) != '\0') {
        uVar3 = 0x52b;
        goto LAB_0c3555a2;
      }
      iVar1 = unaff_r7[7] - unaff_r7[8];
      *(undefined1 *)(unaff_r4 + 0x18) = 0xf;
      goto LAB_0c355bf8;
    }
    if (*(char *)(unaff_r4 + 0x18) == '\0') {
      *(int *)(unaff_r4 + 0x1c) = unaff_r7[7] - unaff_r7[8];
      *(undefined1 *)(unaff_r4 + 0x18) = 0xe;
      goto LAB_0c355a10;
    }
    uVar3 = 0x4df;
  }
  else {
    if (*(char *)(unaff_r4 + 0x18) == '\0') {
LAB_0c355bf2:
      *(undefined1 *)(unaff_r4 + 0x18) = 0xd;
      iVar1 = *unaff_r7;
LAB_0c355bf8:
      *(int *)(unaff_r4 + 0x1c) = iVar1;
LAB_0c355a10:
      func_0x0c469c3a(unaff_r7 + 7);
      return;
    }
    uVar3 = 0x4d3;
  }
LAB_0c3555a2:
  while( true ) {
    func_0x0c064b8a(_FUN_0c3557c8,uVar3,0);
    iVar1 = FUN_0c35272c(unaff_r5,0x6c);
    if ((iVar1 != 0) && (iVar1 = FUN_0c35272c(unaff_r5,0x6c), iVar1 != 0)) break;
    if (*(char *)(unaff_r4 + 0x18) == '\0') {
      iVar5 = *unaff_r5;
      iVar1 = unaff_r5[1];
      *(undefined1 *)(unaff_r4 + 0x18) = 3;
      *(int *)(unaff_r4 + 0x1c) = iVar5 - iVar1;
      return;
    }
    uVar3 = 0x2ca;
  }
  iVar1 = func_0x0c426226(unaff_r9 + 0x18);
  if (iVar1 == 0) {
    return;
  }
  func_0x0c4349c0(iVar1,0,0x10);
  return;
code_r0x0c355942:
  in_r3 = (undefined4 *)&UNK_0c355ae8;
  goto code_r0x0c355944;
}


