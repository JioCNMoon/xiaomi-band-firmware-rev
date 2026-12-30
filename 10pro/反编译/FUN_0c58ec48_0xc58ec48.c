// FUN_0c58ec48 @ 0xc58ec48  (thumb)

void FUN_0c58ec48(undefined4 param_1,int param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *unaff_r4;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined4 *unaff_r10;
  int unaff_r11;
  int iVar11;
  bool bVar12;
  
  do {
    iVar7 = unaff_r7[0xb];
    FUN_0c98e298(iVar7,param_2,unaff_r11,1);
    FUN_0c98e298(iVar7,*unaff_r4,unaff_r11,0xdc);
    do {
      do {
        unaff_r11 = unaff_r11 + 1;
        if (unaff_r11 == 0x30) {
          iVar11 = unaff_r7[0xb];
          iVar7 = *unaff_r7;
          uVar4 = (uint)*(byte *)(unaff_r7[0x15] + 0x12);
          if ((unaff_r8 == 1) || (*(byte *)(unaff_r7[0x15] + 0x11) == uVar4)) {
            FUN_0c98abcc(iVar11,1,uVar4 - 10);
          }
          else {
            FUN_0c98abcc(iVar11,1);
          }
          uRam2011e77c = (uint)*(byte *)(unaff_r7[0x15] + 0x10);
          iVar8 = unaff_r7[2];
          if ((iVar8 != 0) && (iVar10 = unaff_r7[4], iVar10 != 0)) {
            uVar2 = FUN_0c125c38(0x2cbd9860);
            func_0x0c4c9490(iVar8,uVar2);
            uVar2 = FUN_0c125c38(0x2cbe1cc0);
            FUN_0c988688(iVar10,0x2cb417c4,uVar2);
          }
          iVar8 = unaff_r7[7];
          if (iVar8 == 0) {
            if (unaff_r7[8] != 0) {
              func_0x0c4c9490(unaff_r7[8],0x2cbdfc00);
            }
          }
          else {
            if (uRam2011e77c == 0) {
              func_0x0c4c8d60(iVar8,0x2cb417c4,0x2cbc09d8);
              iVar8 = unaff_r7[8];
            }
            else {
              func_0x0c4c8d60(iVar8,0x2cbbd668);
              iVar8 = unaff_r7[8];
            }
            if (iVar8 != 0) {
              func_0x0c4c9490(iVar8,0x2cbdfc00);
              iVar8 = FUN_0c3fb858();
              if (iVar8 == 8) {
                iVar8 = unaff_r7[8];
                func_0x0c4c9188(iVar8,1,0x14,0x3a);
                func_0x0c4c8ef0(unaff_r7[7],iVar8,0x13,6);
              }
              else {
                iVar8 = FUN_0c3fb858();
                if (iVar8 == 9) {
                  iVar8 = unaff_r7[7];
                  func_0x0c4c9188(iVar8,3,0xffffffec,0x2c);
                  func_0x0c4c8ef0(unaff_r7[8],iVar8,0x10,0xfffffffa);
                }
                else {
                  iVar8 = FUN_0c3fb858();
                  if (iVar8 == 0x12) {
                    iVar8 = unaff_r7[8];
                    func_0x0c4c9188(iVar8,3,0xffffffec,0x3a);
                    func_0x0c4c8ef0(unaff_r7[7],iVar8,0x10,0xfffffffa);
                  }
                  else {
                    func_0x0c4c8ef0(unaff_r7[8],unaff_r7[7],0x13,6);
                  }
                }
              }
            }
          }
          if (0 < unaff_r7[3]) {
            if (iVar7 == 0) goto LAB_0c58ee6a;
            iVar11 = unaff_r7[0x15];
            FUN_0c131664(unaff_r7 + 0x16);
            func_0x0c4c8980(unaff_r7 + 0x1a,0,0x20);
            FUN_0c130d20(6,0x2cbe1cf8,0x2cbe1b98,0x2cd3bfb8);
            uVar5 = *(uint *)(iVar11 + 0xc);
            uVar9 = unaff_r7[0x16] - uVar5;
            uVar4 = unaff_r7[0x17] - (uint)((uint)unaff_r7[0x16] < uVar5);
            if ((int)uVar4 < (int)(uint)(uVar9 < 0x3c)) {
              uVar2 = FUN_0c125c38(0x2cbd9580);
              FUN_0c12a8bc(unaff_r7 + 0x1a,0x1f,uVar2);
            }
            else if ((int)uVar4 < (int)(uint)(uVar9 < 0xe10)) {
              uVar5 = ((uVar9 & 0xfffffff) + (uVar9 >> 0x1c | uVar4 * 0x10 & 0xfffffff) +
                       (uVar4 >> 0x18) + ((int)uVar4 >> 0x1f & 0xdU)) % 0xf +
                      ((int)uVar4 >> 0x1f & 0xfffffff2U);
              lVar1 = (ulonglong)(uVar9 - uVar5) * 0xeeeeeeef;
              uVar6 = (uint)lVar1;
              iVar11 = ((uVar4 - ((int)uVar5 >> 0x1f)) - (uint)(uVar9 < uVar5)) * -0x11111111 +
                       (uVar9 - uVar5) * -0x11111112 + (int)((ulonglong)lVar1 >> 0x20);
              if (iVar11 < 0) {
                bVar12 = 0xfffffffc < uVar6;
                uVar6 = uVar6 + 3;
                iVar11 = iVar11 + (uint)bVar12;
              }
              uVar4 = uVar6 >> 2 | iVar11 << 0x1e;
              uVar2 = FUN_0c125c54(0x2cbe14c0,0x2cbe14a8,uVar4);
              FUN_0c12a8bc(unaff_r7 + 0x1a,0x1f,uVar2,uVar4);
            }
            else {
              unaff_r7[0x16] = uVar5;
              unaff_r7[0x17] = 0;
              iVar11 = FUN_0c134990(unaff_r7 + 0x16);
              readjust_scroll(unaff_r7 + 0x18,10);
              if ((char)unaff_r7[0x18] == '\x01') {
                iVar8 = *(int *)(iVar11 + 8);
                if (iVar8 == 0) {
                  uVar2 = FUN_0c125c38(0x2cbdb914);
                  FUN_0c12a8bc(unaff_r7 + 0x1a,0x1f,uVar2,0xc);
                  goto LAB_0c58ee2a;
                }
                if (iVar8 < 0xc) {
                  uVar2 = 0x2cbdb914;
                }
                else {
                  bVar12 = iVar8 != 0xc;
                  if (bVar12) {
                    iVar8 = iVar8 + -0xc;
                  }
                  uVar2 = 0x2cbdb930;
                  if (bVar12) {
                    *(int *)(iVar11 + 8) = iVar8;
                  }
                }
                uVar2 = FUN_0c125c38(uVar2);
                uVar3 = 0x1f;
              }
              else {
                uVar2 = FUN_0c125c38(0x2cbdb8fc);
                uVar3 = 0x20;
              }
              FUN_0c12a8bc(unaff_r7 + 0x1a,uVar3,uVar2,*(undefined4 *)(iVar11 + 8));
            }
LAB_0c58ee2a:
            func_0x0c4c9490(iVar7,unaff_r7 + 0x1a);
            func_0x0c4c8bf8(iVar7,3);
            iVar11 = FUN_0c3fb858();
            if (iVar11 == 8) {
              iVar11 = unaff_r7[7];
LAB_0c58ee5e:
              func_0x0c4c8ef0(iVar7,iVar11,0x13,6);
            }
            else {
              iVar11 = FUN_0c3fb858();
              if (iVar11 == 9) {
                iVar11 = unaff_r7[8];
              }
              else {
                iVar11 = FUN_0c3fb858();
                if (iVar11 != 0x12) {
                  iVar11 = unaff_r7[8];
                  goto LAB_0c58ee5e;
                }
                iVar11 = unaff_r7[7];
              }
              func_0x0c4c8ef0(iVar7,iVar11,0x10,0xfffffffa);
            }
LAB_0c58ee6a:
            if ((unaff_r7[5] != 0) && (unaff_r7[6] != 0)) {
              if ((unaff_r8 == 1) ||
                 (*(char *)(unaff_r7[0x15] + 0x11) == *(char *)(unaff_r7[0x15] + 0x12))) {
                func_0x0c4c8d60(unaff_r7[6],0x2cbbd668);
                func_0x0c4c8d60(unaff_r7[5],0x2cbbd668,*(byte *)(unaff_r7[0x15] + 0x12) - 10);
              }
              else {
                func_0x0c4c8d60(unaff_r7[6],0x2cbbd668);
                func_0x0c4c8d60(unaff_r7[5],0x2cbbd668,*(undefined1 *)(unaff_r7[0x15] + 0x11));
              }
            }
            if (unaff_r7[0x15] == 0) {
              return;
            }
            FUN_0c5fa494();
            return;
          }
          if (iRam2011e76c != 0) {
            FUN_0c98e100(iVar11);
            iRam2011e76c = 0;
          }
          if (iRam2011e770 != 0) {
            FUN_0c98e100(iVar11);
            iRam2011e770 = 0;
          }
          *(undefined2 *)(unaff_r7 + 0x1a) = 0x131b;
          *(undefined1 *)((int)unaff_r7 + 0x6a) = 0x3e;
          iRam2011e770 = FUN_0c98e00c(iVar11,unaff_r7[0x1a],1);
          FUN_0c98e144(iVar11,iRam2011e770,0xdc);
          iVar8 = 0;
          goto LAB_0c58ef54;
        }
        bVar12 = false;
        unaff_r7[9] = unaff_r11 * 4;
        iVar11 = 0;
        iVar7 = 0;
        do {
          uVar4 = 0;
          iVar8 = unaff_r7[9];
          unaff_r7[10] = iVar7;
          do {
            if ((*(uint *)(unaff_r7[0x15] + (iVar8 + iVar7 + 10) * 4) & unaff_r9 << (uVar4 & 0xff))
                != 0) {
              FUN_0c98e298(unaff_r7[0xb],*unaff_r10,unaff_r11,uVar4 + iVar11);
              bVar12 = true;
              unaff_r8 = unaff_r8 + 1;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 != 0x20);
          iVar11 = iVar11 + 0x20;
          iVar7 = unaff_r7[10] + 1;
        } while (iVar7 != 4);
      } while (bVar12);
      unaff_r4 = (int *)unaff_r7[1];
      param_2 = *unaff_r4;
    } while (param_2 == 0);
  } while( true );
  while( true ) {
    FUN_0c98e298(iVar11,iRam2011e770,iVar8,1);
    iVar10 = iVar8 + 1;
    FUN_0c98e298(iVar11,iRam2011e770,iVar8,0xdc);
    iVar8 = iVar10;
    if (iVar10 == 0x30) break;
LAB_0c58ef54:
    if (iRam2011e770 == 0) break;
  }
  iVar11 = unaff_r7[5];
  if ((iVar11 != 0) && (iVar8 = unaff_r7[6], iVar8 != 0)) {
    func_0x0c4c8830(iVar8,1,0);
    func_0x0c4c8830(iVar11,1,0);
    func_0x0c4c9490(iVar11,0x2cbc09d8);
    func_0x0c4c9490(iVar8,0x2cbc09d8);
  }
  if (iVar7 != 0) {
    func_0x0c4c9490(iVar7,0x2cb2de68);
    iVar11 = FUN_0c3fb858();
    if (iVar11 == 8) {
      func_0x0c4c8ef0(iVar7,unaff_r7[7],0x13,6);
    }
    else {
      iVar11 = FUN_0c3fb858();
      if (iVar11 == 9) {
        func_0x0c4c8ef0(iVar7,unaff_r7[8],0x10,0xfffffffa);
      }
      else {
        iVar11 = FUN_0c3fb858();
        if (iVar11 == 0x12) {
          func_0x0c4c8ef0(iVar7,unaff_r7[7],0x10,0xfffffffa);
        }
        else {
          func_0x0c4c8ef0(iVar7,unaff_r7[8],0x13,6);
        }
      }
    }
  }
  return;
}


