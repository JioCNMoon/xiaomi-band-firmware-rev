// FUN_0c24f04e @ 0xc24f04e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c24f04e(void)

{
  undefined4 *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *unaff_r5;
  int iVar12;
  byte *pbVar13;
  undefined4 unaff_r6;
  int *piVar14;
  undefined4 uVar15;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  undefined4 *unaff_r9;
  int iVar16;
  int unaff_r11;
  
  do {
    iVar4 = FUN_0c240d78(unaff_r7 + 0xc,*unaff_r5);
    if ((iVar4 != 0) || (iVar4 = FUN_0c240d78(unaff_r7 + 0xc), iVar4 != 0)) {
LAB_0c24f0c8:
      iVar12 = 0;
      FUN_0c25fd7c(unaff_r7[1]);
      iVar4 = 0x1b;
      unaff_r7[5] = 0;
      iVar5 = iVar12;
      iVar16 = iVar12;
      goto LAB_0c24ebe2;
    }
    puVar3 = (undefined1 *)FUN_0c130bb0(*unaff_r5,0x3a);
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = 0;
    }
    if (((unaff_r5 != unaff_r9) && (iVar4 = FUN_0c240d78(unaff_r7 + 0x10,0x2cb4c260), iVar4 != 0))
       || (iVar4 = FUN_0c240d78(unaff_r7 + 0x10,*unaff_r5), iVar4 != 0)) goto LAB_0c24f0c8;
    unaff_r5 = (undefined4 *)unaff_r5[1];
  } while (unaff_r5 != (undefined4 *)0x0);
  iVar10 = unaff_r7[5];
  FUN_0c25fd7c(unaff_r7[1]);
  if (*(char *)(unaff_r7 + 0xbe) != '\0') {
    iVar4 = func_0x0c4c85b0(unaff_r7 + 0xbe);
    uVar2 = uRam2cb66f86;
    *(undefined2 *)((int)unaff_r7 + iVar4 + 0x2f8) = uRam2cb66f84;
    *(undefined1 *)((int)unaff_r7 + iVar4 + 0x2fa) = uVar2;
  }
  iVar4 = *(int *)(iVar10 + 0xc30);
  unaff_r7[0x95] = unaff_r7[0x18];
  unaff_r7[0x96] = unaff_r7[0x19];
  *(undefined1 *)(unaff_r7 + 0x97) = 0;
  if (iVar4 != 0) {
    unaff_r7[3] = unaff_r6;
    piVar14 = (int *)*unaff_r7;
    iVar12 = 0;
    do {
      *piVar14 = iVar4;
      iVar16 = iVar12 + 1;
      iVar5 = FUN_0c130bb0(iVar4,0x26);
      if (iVar5 == 0) {
        unaff_r7[5] = 0;
        unaff_r7[1] = piVar14;
        uVar15 = unaff_r7[3];
        unaff_r7[3] = iVar12;
        uVar6 = func_0x0c4c85b0(iVar4);
        *(undefined4 *)(unaff_r7[1] + 4) = uVar6;
        if (iVar16 != 0x40) {
          func_0x0c4c81d0(*unaff_r7,iVar16,8,&UNK_0c30e985);
          iVar12 = unaff_r7[5];
          puVar11 = unaff_r7 + 0xe6;
          *unaff_r7 = unaff_r8;
          unaff_r7[1] = uVar15;
          iVar5 = unaff_r7[3];
          unaff_r7[3] = iVar10;
          goto LAB_0c24f2c4;
        }
        break;
      }
      piVar14[1] = iVar5 - iVar4;
      iVar4 = iVar5 + 1;
      piVar14 = piVar14 + 2;
      iVar12 = iVar16;
    } while (iVar16 != 0x40);
    iVar12 = 0;
    FUN_0c23f74c(iVar10,0x2cb43b4c);
    iVar4 = 3;
    iVar5 = 0;
    iVar16 = 0;
    unaff_r7[5] = 0;
    goto LAB_0c24ebe2;
  }
  goto LAB_0c24f432;
LAB_0c24f2c4:
  do {
    pbVar13 = (byte *)puVar11[-2];
    iVar10 = puVar11[-1];
    if (iVar10 != 0) {
      do {
        puVar1 = _FUN_0c24f3b0;
        uVar9 = (uint)*pbVar13;
        if ((uVar9 - 0x30 < 10) || ((uVar9 & 0xffffffdf) - 0x41 < 0x1a)) {
LAB_0c24f31a:
          iVar4 = FUN_0c240ccc(unaff_r7 + 0x14,pbVar13,1);
        }
        else if (uVar9 < 0x2f) {
          if (0x2c < uVar9) goto LAB_0c24f31a;
          if (uVar9 != 0x25) goto LAB_0c24f334;
          if (((pbVar13[1] - 0x30 < 10) || ((pbVar13[1] & 0xffffffdf) - 0x41 < 6)) &&
             ((pbVar13[2] - 0x30 < 10 || ((pbVar13[2] & 0xffffffdf) - 0x41 < 6)))) {
            *(undefined1 *)((int)unaff_r7 + 0x29e) = 0;
            iVar10 = iVar10 + -2;
            *(undefined2 *)(unaff_r7 + 0xa7) = uRam2ccf5e6c;
            uVar2 = FUN_0c261198(pbVar13[1]);
            *(undefined1 *)((int)unaff_r7 + 0x29d) = uVar2;
            pbVar13 = pbVar13 + 2;
            uVar2 = FUN_0c261198(*pbVar13);
            *(undefined1 *)((int)unaff_r7 + 0x29e) = uVar2;
            iVar4 = FUN_0c240ccc(unaff_r7 + 0x14,unaff_r7 + 0xa7,3);
          }
          else {
            iVar4 = FUN_0c240ccc(unaff_r7 + 0x14,0x2cb43b74,3);
          }
        }
        else {
          if (((uVar9 == 0x5f) || (uVar9 == 0x7e)) || (uVar9 == 0x3d)) goto LAB_0c24f31a;
LAB_0c24f334:
          *(undefined2 *)(unaff_r7 + 8) = uRam2ccf5e6c;
          *(undefined1 *)((int)unaff_r7 + 0x22) = 0;
          uVar6 = puVar1[1];
          uVar15 = puVar1[2];
          uVar7 = puVar1[3];
          unaff_r7[0xa7] = *puVar1;
          unaff_r7[0xa8] = uVar6;
          unaff_r7[0xa9] = uVar15;
          unaff_r7[0xaa] = uVar7;
          *(char *)(unaff_r7 + 0xab) = (char)puVar1[4];
          *(undefined1 *)((int)unaff_r7 + 0x21) =
               *(undefined1 *)((int)unaff_r7 + (*pbVar13 >> 4) + 0x29c);
          *(undefined1 *)((int)unaff_r7 + 0x22) =
               *(undefined1 *)((int)unaff_r7 + (*pbVar13 & 0xf) + 0x29c);
          iVar4 = FUN_0c240ccc(unaff_r7 + 0x14,unaff_r7 + 8,3);
        }
        iVar10 = iVar10 + -1;
        pbVar13 = pbVar13 + 1;
        if (iVar10 == 0) {
          if (iVar5 <= iVar12) goto LAB_0c24f3b8;
          goto LAB_0c24f3d2;
        }
      } while (iVar4 == 0);
      if (iVar12 < iVar5) {
LAB_0c24f3d2:
        iVar4 = FUN_0c240ccc(unaff_r7 + 0x14,0x2cc1e7fc,1);
LAB_0c24f3b8:
        if (iVar4 == 0) goto LAB_0c24f2ba;
      }
      iVar12 = 0;
      iVar5 = 0;
      iVar16 = 0;
      unaff_r11 = iVar12;
      goto LAB_0c24ebe2;
    }
LAB_0c24f2ba:
    iVar12 = iVar12 + 1;
    puVar11 = puVar11 + 2;
  } while (iVar12 < iVar16);
  iVar10 = unaff_r7[3];
  unaff_r6 = unaff_r7[1];
LAB_0c24f432:
  uVar6 = unaff_r7[9];
  uVar15 = *(undefined4 *)(iVar10 + 0xc2c);
  iVar4 = FUN_0c240e68(unaff_r7 + 0x14);
  if (iVar4 == 0) {
    uVar7 = 0x2cb31d9c;
  }
  else {
    uVar7 = FUN_0c240e68(unaff_r7 + 0x14);
  }
  unaff_r7[5] = uVar7;
  FUN_0c240e68(unaff_r7 + 0xc);
  FUN_0c240e68(unaff_r7 + 0x10);
  iVar4 = FUN_0c254e04(0x2cb43b78,uVar6,uVar15,unaff_r7[5]);
  unaff_r7[5] = iVar4;
  if (iVar4 == 0) {
    iVar4 = 0x1b;
    iVar12 = 0;
    iVar5 = 0;
    iVar16 = 0;
    unaff_r11 = 0;
  }
  else {
    uVar6 = func_0x0c4c85b0(unaff_r7 + 0x40);
    FUN_0c2612b8(unaff_r7 + 0x40,unaff_r7 + 0x40,uVar6);
    iVar16 = FUN_0c254e04(0x2cb43b8c,unaff_r7 + 0x40);
    if (iVar16 == 0) {
      iVar4 = 0x1b;
      iVar12 = 0;
      iVar5 = 0;
      unaff_r11 = 0;
    }
    else {
      iVar5 = FUN_0c254e04(0x2cb43b98,unaff_r7 + 0x95,unaff_r7 + 0x62,unaff_r7 + 0x73);
      if (iVar5 == 0) {
        iVar4 = 0x1b;
        iVar12 = 0;
        unaff_r11 = 0;
      }
      else {
        uVar6 = func_0x0c4c85b0(iVar4);
        iVar4 = FUN_0c25fa38(unaff_r7 + 0x1d,iVar4,uVar6);
        if (iVar4 == 0) {
          FUN_0c241a8c(unaff_r7 + 0x1d,0x20,unaff_r7 + 0x84,0x41);
          uVar6 = func_0x0c4c85b0(unaff_r7 + 0x40);
          FUN_0c261288(unaff_r7 + 0x40,unaff_r7 + 0x40,uVar6);
          unaff_r7[3] = unaff_r7 + 0x84;
          unaff_r11 = FUN_0c254e04(0x2cb43ba4,unaff_r7 + 0x40,unaff_r7 + 0x18,iVar5);
          if (unaff_r11 != 0) {
            iVar4 = *(int *)(iVar10 + 0xcd0);
            if (iVar4 == 0) {
              iVar4 = 0x2cb31d9c;
            }
            iVar12 = FUN_0c254e04(0x2cb43bc0,unaff_r7 + 0x40,iVar4);
            if (iVar12 == 0) {
              iVar4 = 0x1b;
            }
            else {
              uVar6 = func_0x0c4c85b0();
              func_0x0c4c85b0(unaff_r7 + 0x95);
              iVar4 = FUN_0c248ce8(0x2ccf659c,iVar12,uVar6,unaff_r7 + 0x95);
              if (iVar4 == 0) {
                func_0x0c4c85b0(unaff_r7 + 0x62);
                iVar4 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0x25,0x20,unaff_r7 + 0x62);
                if (iVar4 == 0) {
                  func_0x0c4c85b0(unaff_r7 + 0x73);
                  iVar4 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0x2d,0x20,unaff_r7 + 0x73);
                  if (iVar4 == 0) {
                    func_0x0c4c85b0(iVar16);
                    iVar4 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0x25,0x20,iVar16);
                    if (iVar4 == 0) {
                      func_0x0c4c85b0(unaff_r11);
                      iVar4 = FUN_0c248ce8(0x2ccf659c,unaff_r7 + 0x2d,0x20,unaff_r11);
                      if (iVar4 == 0) {
                        FUN_0c241a8c(unaff_r7 + 0x25,0x20,unaff_r7[3],0x41);
                        FUN_0c240e68(unaff_r7 + 0x10);
                        iVar8 = FUN_0c254e04(0x2cb43bc8,unaff_r7 + 0x40,unaff_r6,iVar5);
                        if (iVar8 != 0) {
                          (*pcRam200c9aec)(*(undefined4 *)(iVar10 + 0xcb0));
                          *(int *)(iVar10 + 0xcb0) = iVar8;
                          *(byte *)(iVar10 + 0x90c) = *(byte *)(iVar10 + 0x90c) | 1;
                        }
                      }
                    }
                  }
                }
              }
            }
            goto LAB_0c24ebe2;
          }
        }
        iVar12 = 0;
        iVar4 = 0x1b;
      }
    }
  }
LAB_0c24ebe2:
  FUN_0c240c54(unaff_r7 + 0x14);
  FUN_0c240c54(unaff_r7 + 0xc);
  FUN_0c240c54(unaff_r7 + 0x10);
  (*pcRam200c9aec)(unaff_r7[5]);
  (*pcRam200c9aec)(iVar16);
  (*pcRam200c9aec)(iVar5);
  (*pcRam200c9aec)(unaff_r11);
  (*pcRam200c9aec)(iVar12);
  (*pcRam200c9aec)(unaff_r7[4]);
  return iVar4;
}


