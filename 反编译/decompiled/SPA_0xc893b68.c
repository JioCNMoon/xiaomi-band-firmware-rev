/* SPA @ 0xc893b68 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c893b48) overlaps instruction at (ram,0x0c893b46)
    */

void SPA(void)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int *piVar7;
  int unaff_r4;
  int *unaff_r5;
  uint uVar8;
  int unaff_r7;
  int *unaff_r8;
  int *unaff_r9;
  int *piVar9;
  int *piVar10;
  int *unaff_r10;
  int unaff_r11;
  bool bVar11;
  undefined4 in_cr4;
  undefined4 in_cr7;
  undefined8 uVar12;
  
  piVar10 = unaff_r10;
  do {
    if ((piVar10 == unaff_r5) ||
       (iVar3 = func_0x0c130b9c(uRam0c893bb4,piVar10,unaff_r4), iVar3 == 0)) goto code_r0x0c893ac0;
code_r0x0c893a6a:
    do {
      piVar9 = unaff_r10;
      unaff_r10 = piVar9 + 8;
joined_r0x0c893a70:
      if (unaff_r10 == unaff_r8) goto code_r0x0c893b20;
      if (-1 < (int)((uint)*(ushort *)((int)piVar9 + 0x2e) << 0x15)) {
code_r0x0c8939e4:
        do {
          func_0x0c1241d4(uRam0c893a98,0x7ca,0);
          piVar10 = unaff_r5;
code_r0x0c8939f0:
          unaff_r5 = (int *)piVar10[2];
          while ((unaff_r5 != unaff_r9 &&
                 (iVar3 = func_0x0c130b9c(uRam0c893a94,unaff_r5,unaff_r4), iVar3 != 0))) {
            do {
              while( true ) {
                unaff_r5 = piVar10 + 8;
                piVar7 = piRam0c893a90;
                if (unaff_r5 == unaff_r8) goto code_r0x0c893936;
                if (-1 < (int)((uint)*(ushort *)((int)piVar10 + 0x2e) << 0x15))
                goto code_r0x0c8939e4;
                if ((int)((uint)*(ushort *)((int)piVar10 + 0x2e) << 0x13) < 0) break;
                piVar10 = unaff_r5;
                if (unaff_r4 == *unaff_r5) goto code_r0x0c8939f0;
              }
              pbVar1 = (byte *)((int)piVar10 + 0x2d);
              piVar10 = unaff_r5;
            } while (unaff_r4 != 0xd - (uint)*pbVar1);
          }
          piVar7 = piRam0c893a90;
          if (unaff_r8 != piVar10) {
            unaff_r5 = piVar10;
            if (-1 < (int)((uint)*(ushort *)((int)piVar10 + 0x1e) << 0x1a)) {
code_r0x0c893a74:
              uVar12 = func_0x0c1241d4(uRam0c893a98,0x66e,0);
              uVar5 = (undefined4)((ulonglong)uVar12 >> 0x20);
              iVar3 = (int)uVar12 << 2;
              if (iVar3 < 0) goto code_r0x0c893b54;
              if (-1 < unaff_r4 + -0xc9) {
                    /* WARNING: Bad instruction - Truncating control flow here */
                halt_baddata();
              }
              coprocessor_movefromRt(1,5,0,in_cr7,in_cr4);
              goto code_r0x0c893b4c;
            }
            *(int *)(unaff_r11 + 0x270) = piVar10[4];
            piVar7 = piRam0c893a90;
          }
code_r0x0c893936:
          do {
            unaff_r9 = piRam0c893a90;
            piVar7 = (int *)((int)piVar7 + 1);
          } while (*(char *)piVar7 != '\0');
          unaff_r4 = (int)piVar7 - (int)piRam0c893a90;
          unaff_r5 = unaff_r10;
          while( true ) {
            piVar10 = piRam0c893a9c;
            if (unaff_r5 == unaff_r8) goto code_r0x0c893a40;
            if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x15)) break;
            if ((int)((uint)*(ushort *)((int)unaff_r5 + 0xe) << 0x13) < 0) {
              piVar10 = unaff_r5;
              if (unaff_r4 == 0xd - (uint)*(byte *)((int)unaff_r5 + 0xd)) {
code_r0x0c89395e:
                if ((piVar10 == unaff_r9) ||
                   (iVar3 = func_0x0c130b9c(piRam0c893a90,piVar10,unaff_r4), iVar3 == 0)) {
                  piVar10 = piRam0c893a9c;
                  if (unaff_r5 == unaff_r8) goto code_r0x0c893a40;
                  if (-1 < (int)((uint)*(ushort *)((int)unaff_r5 + 0x1e) << 0x1a))
                  goto code_r0x0c893a74;
                  *(int *)(unaff_r11 + 0x274) = unaff_r5[4];
                  piVar10 = piRam0c893a9c;
                  goto code_r0x0c893a40;
                }
              }
            }
            else if (unaff_r4 == *unaff_r5) {
              piVar10 = (int *)unaff_r5[2];
              goto code_r0x0c89395e;
            }
            unaff_r5 = unaff_r5 + 8;
          }
        } while( true );
      }
      if (-1 < (int)((uint)*(ushort *)((int)piVar9 + 0x2e) << 0x13)) {
        if (unaff_r4 == *unaff_r10) {
          piVar10 = (int *)piVar9[10];
          break;
        }
        goto code_r0x0c893a6a;
      }
      piVar10 = unaff_r10;
    } while (unaff_r4 != 0xd - (uint)*(byte *)((int)piVar9 + 0x2d));
  } while( true );
code_r0x0c893a40:
  do {
    piVar10 = (int *)((int)piVar10 + 1);
  } while (*(char *)piVar10 != '\0');
  unaff_r4 = (int)piVar10 - (int)piRam0c893a9c;
  unaff_r5 = piRam0c893a9c;
  goto joined_r0x0c893a70;
code_r0x0c893ac0:
  if (unaff_r10 == unaff_r8) goto code_r0x0c893b20;
  if ((*(ushort *)((int)unaff_r10 + 0x1e) & 0x400) == 0) {
    func_0x0c1241d4(uRam0c893bb8,0x692);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if ((int)((uint)*(ushort *)((int)unaff_r10 + 0x1e) << 0x13) < 0) {
    piVar10 = unaff_r10 + 4;
  }
  else {
    piVar10 = (int *)unaff_r10[6];
  }
  uVar4 = func_0x0c4c8604(piVar10);
  if (uVar4 < 0xb) {
    *(char *)(unaff_r7 + 0x18) = (char)(uVar4 << 1);
    iVar3 = unaff_r7 + 0x19;
    if (uVar4 != 0) goto code_r0x0c893b9a;
  }
  else {
    uVar8 = uVar4 + 0x10 & 0xfffffff0;
    iVar3 = func_0x0c6896b8(uVar8);
    *(uint *)(unaff_r7 + 0x18) = uVar8 | 1;
    *(uint *)(unaff_r7 + 0x1c) = uVar4;
    *(int *)(unaff_r7 + 0x20) = iVar3;
code_r0x0c893b9a:
    iVar3 = func_0x0c4c7dd4(iVar3,piVar10,uVar4);
  }
  *(undefined1 *)(iVar3 + uVar4) = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    iVar3 = *(int *)(unaff_r7 + 0x20);
  }
  else {
    iVar3 = unaff_r7 + 0x19;
  }
  iVar3 = func_0x0c96fc40(iVar3);
  if (iVar3 == 0x5a) {
    uVar6 = 0xc;
  }
  else {
    bVar11 = iVar3 == 0x10e;
    if (bVar11) {
      iVar3 = 0xc;
    }
    uVar6 = (undefined1)iVar3;
    if (!bVar11) {
      uVar6 = 3;
    }
  }
  bVar2 = *(byte *)(unaff_r7 + 0x18);
  *(undefined1 *)(unaff_r11 + 0x280) = uVar6;
  if ((int)((uint)bVar2 << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
code_r0x0c893b20:
  unaff_r5 = *(int **)(unaff_r7 + 0x4c);
  if (unaff_r5 != (int *)0x0) {
    iVar3 = *unaff_r5;
    while (iVar3 != 0) {
      if (iVar3 == unaff_r5[2]) {
        *(undefined4 *)(iVar3 + 4) = 0;
        break;
      }
      iVar3 = *(int *)(iVar3 + 8);
      func_0x0c13904c();
      *unaff_r5 = iVar3;
    }
    if (unaff_r5[4] != 0) {
      func_0x0c6888b8(unaff_r5[4],1);
    }
    uVar5 = 0x14;
code_r0x0c893b4c:
    func_0x0c6888b8(unaff_r5,uVar5);
  }
  iVar3 = *(int *)(unaff_r7 + 0x58);
code_r0x0c893b54:
  func_0x0c13904c(iVar3);
  if (*(int *)(unaff_r7 + 0x54) != 0) {
    func_0x0c6888b8(*(int *)(unaff_r7 + 0x54),1);
  }
  return;
}

