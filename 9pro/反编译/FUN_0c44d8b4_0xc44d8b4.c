//  @ 0xc44d8b4  (thumb)

undefined1 FUN_0c44d8b4(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  int in_r3;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  int unaff_r7;
  int unaff_r9;
  uint uVar10;
  undefined1 uVar11;
  uint unaff_r11;
  
  pcVar9 = (char *)(in_r3 * 0x100);
  iVar8 = unaff_r7 * 0x200;
  in_r3 = in_r3 * 0x80000;
  if ((int)((uint)*(byte *)(iVar8 + 0x208) << 0x1f) < 0) {
    func_0x0c12d600(in_r3,0x2c779974);
  }
  if ((*(int *)(unaff_r7 + 4) != 5) && (0xff < *(uint *)(unaff_r7 + 0xc))) {
    func_0x0c12d600(in_r3,0x2c7799a0,*(uint *)(unaff_r7 + 0xc));
    *(undefined4 *)(unaff_r7 + 8) = 1;
  }
  if ((unaff_r11 & 0xfffffffa) != 0) {
    func_0x0c12d600(in_r3,0x2c7799f1);
  }
  *pcVar9 = '\x05';
  if ((unaff_r11 & 1) == 0) {
    unaff_r9 = 0;
  }
  pcVar9[2] = '\0';
  if (unaff_r9 == 0) {
    uVar6 = 3;
  }
  else {
    pcVar9[3] = '\x02';
    uVar6 = 4;
  }
  pcVar9[1] = (char)uVar6 + -2;
  *(undefined4 *)(unaff_r7 + 4) = uVar6;
  iVar2 = func_0x0c12f66c(in_r3);
  iVar7 = *(int *)(unaff_r7 + 4);
  if ((iVar2 != 0) && (iVar2 != 0x51)) {
    func_0x0c12f298(in_r3,0x2c779a2f);
    return 0x1d;
  }
  iVar2 = *(int *)(unaff_r7 + 0x1c);
  uVar6 = *(undefined4 *)(in_r3 + 0xc);
  *(int *)(unaff_r7 + 4) = iVar7;
  if (iVar7 == iVar2) {
    func_0x0c475b7c(uVar6,4);
    *(undefined4 *)(iVar8 + 4) = 2;
    *(char **)(iVar8 + 8) = pcVar9;
    iVar2 = func_0x0c12df4e();
    if (iVar2 == 0) {
      if (*(int *)(unaff_r7 + 0x18) != 0) goto LAB_0c44d9e6;
      uVar6 = 0x2c779a81;
    }
    else {
      if (iVar2 != 0x51) {
        func_0x0c12f298(in_r3,0x2c779a56);
        return 0xf;
      }
LAB_0c44d9e6:
      iVar7 = *(int *)(iVar8 + 4);
      iVar2 = *(int *)(unaff_r7 + 0x18);
      if (iVar7 != iVar2) goto LAB_0c44d9c8;
      if (*pcVar9 != '\x05') {
        uVar6 = 0x2c779a9c;
        goto LAB_0c44d9fa;
      }
      cVar1 = pcVar9[1];
      if (cVar1 == '\0') {
LAB_0c44da0a:
        func_0x0c475b7c(*(undefined4 *)(in_r3 + 0xc),9);
        if (*(int *)(unaff_r7 + 8) == 0) {
          *pcVar9 = '\x05';
          pcVar9[1] = '\x01';
          pcVar9[2] = '\0';
          if (*(int *)(unaff_r7 + 8) == 0) {
            iVar2 = func_0x0c065b24(2);
            if (iVar2 == 1) {
              pcVar9[3] = '\x01';
              func_0x0c4349f0(pcVar9 + 4,unaff_r7 + 0x24);
              iVar2 = 8;
            }
            else {
              pcVar9[3] = '\x03';
              pcVar9[4] = (char)*(undefined4 *)(unaff_r7 + 0xc);
              func_0x0c4349f0(pcVar9 + 5);
              iVar2 = *(int *)(unaff_r7 + 0xc) + 5;
            }
            func_0x0c12d600(in_r3,0x2c779d08);
          }
          else {
            iVar2 = 3;
          }
        }
        else {
          iVar2 = func_0x0c130b6c(in_r3);
          if (iVar2 == -1) {
            return 0x1b;
          }
          if (iVar2 == 1) {
            func_0x0c475b7c(*(undefined4 *)(in_r3 + 0xc),10);
            goto LAB_0c44d970;
          }
          func_0x0c475b7c(*(undefined4 *)(in_r3 + 0xc),0xb);
          if ((*(int **)(unaff_r7 + 0x20) == (int *)0x0) ||
             (iVar2 = **(int **)(unaff_r7 + 0x20), iVar2 == 0)) {
            func_0x0c12f298(in_r3,0x2c779c8a);
            return 0x1b;
          }
          func_0x0c12c2a0(iVar2,unaff_r7 + 0x28,0x100);
          iVar7 = func_0x0c434888(unaff_r7 + 0x28);
          func_0x0c13665c(iVar7 + unaff_r7 + 0x28,0x100 - iVar7,0x2c705a64,
                          *(undefined4 *)(unaff_r7 + 0x14));
          *pcVar9 = '\x05';
          pcVar9[2] = '\0';
          pcVar9[1] = '\x01';
          if (*(int *)(iVar2 + 4) == 2) {
            pcVar5 = pcVar9 + 3;
            *pcVar5 = '\x01';
            iVar2 = *(int *)(iVar2 + 0x18);
            pcVar4 = (char *)(iVar2 + 3);
            do {
              pcVar4 = pcVar4 + 1;
              pcVar5 = pcVar5 + 1;
              *pcVar5 = *pcVar4;
            } while ((char *)(iVar2 + 7) != pcVar4);
            func_0x0c12d600(in_r3,0x2c779cb5,unaff_r7 + 0x28);
            iVar2 = 8;
          }
          else {
            func_0x0c12f298(in_r3,0x2c779ce2,unaff_r7 + 0x28);
            iVar2 = 3;
          }
          func_0x0c12d4bc(in_r3,*(undefined4 *)(unaff_r7 + 0x20));
        }
        uVar6 = *(undefined4 *)(unaff_r7 + 0x14);
        pcVar9[iVar2] = (char)((uint)*(undefined4 *)(unaff_r7 + 0x14) >> 8);
        pcVar9[iVar2 + 1] = (char)uVar6;
        *(char **)(iVar8 + 8) = pcVar9;
        *(int *)(iVar8 + 4) = iVar2 + 2;
        func_0x0c475b7c(*(undefined4 *)(in_r3 + 0xc),0xe);
        iVar2 = func_0x0c12f66c(in_r3);
        if ((iVar2 != 0) && (iVar2 != 0x51)) {
          func_0x0c12f298(in_r3,0x2c779d34);
          return 0x1e;
        }
        iVar7 = *(int *)(iVar8 + 4);
        iVar2 = *(int *)(unaff_r7 + 0x1c);
        if (iVar7 == iVar2) {
          *(undefined4 *)(iVar8 + 4) = 10;
          *(char **)(iVar8 + 8) = pcVar9;
          func_0x0c475b7c(*(undefined4 *)(in_r3 + 0xc),0xf);
          iVar2 = func_0x0c12df4e();
          if (iVar2 == 0) {
            if (*(int *)(unaff_r7 + 0x18) == 0) goto LAB_0c44dbb4;
          }
          else if (iVar2 != 0x51) {
            func_0x0c12f298(in_r3,0x2c779d5b);
            return 0x10;
          }
          iVar7 = *(int *)(iVar8 + 4);
          iVar2 = *(int *)(unaff_r7 + 0x18);
          if (iVar7 == iVar2) {
            if (*pcVar9 != '\x05') {
              uVar6 = 0x2c779d89;
LAB_0c44d9fa:
              func_0x0c12f298(in_r3,uVar6);
              return 2;
            }
            uVar10 = (uint)(byte)pcVar9[1];
            if (uVar10 != 0) {
              func_0x0c12f298(in_r3,0x2c779dbe);
              if (8 < uVar10) {
                return 0x19;
              }
              return *(undefined1 *)(uVar10 + 0x2c77e6c1);
            }
            cVar1 = pcVar9[3];
            if (cVar1 == '\x03') {
              uVar10 = (byte)pcVar9[4] + 7;
              if (10 < uVar10) {
LAB_0c44de74:
                *(uint *)(iVar8 + 4) = uVar10 - 10;
                *(char **)(iVar8 + 8) = pcVar9 + 10;
                func_0x0c475b7c(*(undefined4 *)(in_r3 + 0xc),0x10);
                iVar2 = func_0x0c12df4e();
                if (iVar2 == 0) {
                  if (*(int *)(unaff_r7 + 0x18) == 0) goto LAB_0c44dbb4;
                }
                else if (iVar2 != 0x51) {
                  func_0x0c12f298(in_r3,0x2c779d5b);
                  return 0xd;
                }
                iVar7 = *(int *)(iVar8 + 4);
                iVar2 = *(int *)(unaff_r7 + 0x18);
                if (iVar7 != iVar2) goto LAB_0c44d9c8;
              }
            }
            else {
              if (cVar1 == '\x04') {
                uVar10 = 0x16;
                goto LAB_0c44de74;
              }
              if (cVar1 != '\x01') {
                func_0x0c12f298(in_r3,0x2c779deb);
                return 1;
              }
            }
            func_0x0c475b7c(*(undefined4 *)(in_r3 + 0xc),0x11);
            func_0x0c12d600(in_r3,0x2c779e10);
            **(undefined1 **)(unaff_r7 + 0x154) = 1;
            goto LAB_0c44d970;
          }
        }
LAB_0c44d9c8:
        *(int *)(iVar8 + 4) = iVar7 - iVar2;
        *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + iVar2;
        goto LAB_0c44d970;
      }
      if (cVar1 != '\x02') {
        if (cVar1 == '\x01') {
          func_0x0c12f298(in_r3,0x2c779ad1);
          return 5;
        }
        if (cVar1 != -1) {
          func_0x0c12f298(in_r3,0x2c779b35);
          return 0x20;
        }
        func_0x0c12f298(in_r3,0x2c779b0c);
        return 0xc;
      }
      func_0x0c475b7c(*(undefined4 *)(in_r3 + 0xc),6);
      if (unaff_r9 == 0) {
        uVar10 = 0;
        uVar3 = 0;
      }
      else if (*(int *)(unaff_r7 + 0x10) == 0) {
        uVar10 = *(uint *)(unaff_r7 + 0x10);
        uVar3 = uVar10;
      }
      else {
        uVar6 = func_0x0c434888(unaff_r9);
        *(undefined4 *)(unaff_r7 + 4) = uVar6;
        uVar3 = func_0x0c434888(*(undefined4 *)(unaff_r7 + 0x10));
        uVar10 = *(uint *)(unaff_r7 + 4);
      }
      pcVar9[1] = (char)uVar10;
      *pcVar9 = '\x01';
      if ((unaff_r9 != 0) && (uVar10 != 0)) {
        if (0xfe < uVar10) {
          func_0x0c12f298(in_r3,0x2c779b6e);
          return 0xb;
        }
        *(uint *)(unaff_r7 + 4) = uVar10;
        func_0x0c4349f0(pcVar9 + 2,unaff_r9);
        uVar10 = *(uint *)(unaff_r7 + 4);
      }
      iVar2 = *(int *)(unaff_r7 + 0x10);
      pcVar9[uVar10 + 2] = (char)uVar3;
      if ((iVar2 != 0) && (uVar3 != 0)) {
        if (0xff < uVar3) {
          func_0x0c12f298(in_r3,0x2c779b98);
          return 10;
        }
        func_0x0c4349f0(pcVar9 + uVar10 + 3,*(undefined4 *)(unaff_r7 + 0x10),uVar3);
      }
      func_0x0c475b7c(*(undefined4 *)(in_r3 + 0xc),7);
      *(uint *)(iVar8 + 4) = uVar10 + 3 + uVar3;
      *(char **)(iVar8 + 8) = pcVar9;
      iVar2 = func_0x0c12f66c(in_r3);
      if ((iVar2 != 0) && (iVar2 != 0x51)) {
        func_0x0c12f298(in_r3,0x2c779bc1);
        return 0x1c;
      }
      iVar7 = *(int *)(iVar8 + 4);
      iVar2 = *(int *)(unaff_r7 + 0x1c);
      if (iVar7 != iVar2) goto LAB_0c44d9c8;
      *(char **)(iVar8 + 8) = pcVar9;
      *(undefined4 *)(iVar8 + 4) = 2;
      func_0x0c475b7c(*(undefined4 *)(in_r3 + 0xc),8);
      iVar2 = func_0x0c12df4e();
      if (iVar2 != 0) {
        if (iVar2 != 0x51) {
          func_0x0c12f298(in_r3,0x2c779bf0);
          return 0xe;
        }
LAB_0c44dbb8:
        iVar7 = *(int *)(iVar8 + 4);
        iVar2 = *(int *)(unaff_r7 + 0x18);
        if (iVar7 != iVar2) goto LAB_0c44d9c8;
        if (pcVar9[1] != '\0') {
          func_0x0c12f298(in_r3,0x2c779c3e,*pcVar9);
          return 0x21;
        }
        goto LAB_0c44da0a;
      }
      if (*(int *)(unaff_r7 + 0x18) != 0) goto LAB_0c44dbb8;
LAB_0c44dbb4:
      uVar6 = 0x2c779c23;
    }
    func_0x0c12f298(in_r3,uVar6);
    uVar11 = 3;
  }
  else {
    func_0x0c475b7c(uVar6,2);
    *(int *)(iVar8 + 4) = *(int *)(unaff_r7 + 4) - iVar2;
    *(char **)(iVar8 + 8) = pcVar9 + iVar2;
LAB_0c44d970:
    uVar11 = 0;
  }
  return uVar11;
}


