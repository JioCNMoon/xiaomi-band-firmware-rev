// FUN_0c2c9ca8 @ 0xc2c9ca8  (thumb)

void FUN_0c2c9ca8(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint extraout_r1;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  
  FUN_0c2c2e88();
  if (*(char *)(param_1 + 0x178) == '\0') {
    iVar6 = *(int *)(param_1 + 300);
    uVar4 = *(uint *)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x130);
    *(int *)(param_1 + 0x140) = iVar6;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0xa8);
    uVar5 = *(uint *)(param_1 + 0x130);
    bVar10 = -1 < (int)(uVar4 << 0x1e);
    if (bVar10) {
      uVar5 = uVar5 + 7;
    }
    if (bVar10) {
      uVar5 = uVar5 >> 3;
    }
    iVar6 = *(int *)(param_1 + 300);
    *(uint *)(param_1 + 0x134) = uVar5;
    uVar5 = (uint)*(byte *)(*(byte *)(param_1 + 0x179) + 0x2ccfdc9c);
    *(uint *)(param_1 + 0x140) =
         ((iVar6 + -1 + uVar5) - (uint)*(byte *)(*(byte *)(param_1 + 0x179) + 0x2ccfdc94)) / uVar5;
  }
  uVar5 = (uint)*(byte *)(param_1 + 0x17e);
  if (((int)(uVar4 << 0x1d) < 0) && (*(byte *)(param_1 + 0x17c) < 8)) {
    uVar5 = 8;
  }
  uVar8 = uVar4 & 0x200;
  if ((int)(uVar4 << 0x13) < 0) {
    cVar1 = *(char *)(param_1 + 0x17b);
    uVar9 = uVar4 & 0x4000;
    uVar7 = uVar4 & 0x8000;
    if (cVar1 == '\x03') {
      if (*(short *)(param_1 + 0x174) == 0) {
        if (uVar8 != 0) {
          uVar5 = 0x18;
          goto LAB_0c2c9f84;
        }
        if (uVar7 == 0) {
          if (uVar9 != 0) {
            uVar5 = 0x30;
            goto LAB_0c2c9d42;
          }
          uVar5 = 0x18;
          goto LAB_0c2c9d42;
        }
      }
      else {
        if (uVar8 != 0) {
          uVar5 = 0x20;
LAB_0c2c9f84:
          if (0xf < *(byte *)(param_1 + 0x17c)) goto LAB_0c2c9d1e;
          uVar5 = uVar5 << 1;
          if (uVar7 == 0) goto LAB_0c2c9d24;
          goto LAB_0c2c9e32;
        }
        if (uVar7 == 0) {
          if (uVar9 == 0) goto LAB_0c2c9d40;
          if ((uVar4 & 0x9000) != 0) goto LAB_0c2c9e1c;
          goto LAB_0c2c9f00;
        }
      }
      goto LAB_0c2c9f2c;
    }
    if (cVar1 != '\0') {
      if ((cVar1 == '\x02') && (*(short *)(param_1 + 0x174) != 0)) {
        uVar5 = (uVar5 << 2) / 3;
      }
      if (uVar8 != 0) goto LAB_0c2c9f84;
      if (uVar7 == 0) goto LAB_0c2c9d24;
      goto LAB_0c2c9e6c;
    }
    if (uVar5 < 8) {
      uVar5 = 8;
    }
    if (*(short *)(param_1 + 0x174) == 0) {
      if (uVar8 != 0) goto LAB_0c2c9f84;
      if (uVar7 == 0) {
        if (uVar9 == 0) goto LAB_0c2c9d42;
        goto LAB_0c2c9f12;
      }
      goto LAB_0c2c9e3a;
    }
    uVar5 = uVar5 << 1;
    if (uVar8 != 0) goto LAB_0c2c9f84;
    if (uVar7 != 0) {
      if (uVar9 == 0) goto LAB_0c2c9d40;
      goto LAB_0c2c9e0a;
    }
    if (uVar9 == 0) goto LAB_0c2c9d42;
  }
  else {
    if (uVar8 != 0) {
      uVar4 = uVar4 & 0xfffffdff;
      *(uint *)(param_1 + 0xa8) = uVar4;
    }
    uVar9 = uVar4 & 0x4000;
    uVar7 = uVar4 & 0x8000;
LAB_0c2c9d1e:
    if (uVar7 != 0) {
LAB_0c2c9e32:
      cVar1 = *(char *)(param_1 + 0x17b);
      if (cVar1 == '\0') {
LAB_0c2c9e3a:
        if (uVar5 < 9) {
          if (uVar9 != 0) {
            if (*(short *)(param_1 + 0x174) == 0) goto LAB_0c2c9d40;
            if ((uVar4 & 0x9000) != 0) goto LAB_0c2c9d40;
            goto LAB_0c2c9f00;
          }
          uVar5 = 0x10;
          goto LAB_0c2c9d42;
        }
      }
      else {
LAB_0c2c9e6c:
        if (1 < (byte)(cVar1 - 2U)) {
          if (uVar9 == 0) goto LAB_0c2c9d42;
          if (*(short *)(param_1 + 0x174) == 0) goto LAB_0c2c9d3c;
          goto LAB_0c2c9d34;
        }
        if (0x20 < uVar5) {
          if (uVar9 == 0) goto LAB_0c2c9e1c;
          if (*(short *)(param_1 + 0x174) == 0) goto LAB_0c2c9e1c;
          if ((uVar4 & 0x9000) != 0) goto LAB_0c2c9e1c;
          if (cVar1 != '\x04') goto LAB_0c2c9e16;
          goto LAB_0c2c9e1c;
        }
      }
LAB_0c2c9f2c:
      if (uVar9 == 0) goto LAB_0c2c9d40;
      if (*(short *)(param_1 + 0x174) == 0) goto LAB_0c2c9e1c;
LAB_0c2c9e0a:
      if ((uVar4 & 0x9000) != 0) goto LAB_0c2c9e1c;
      if (cVar1 == '\x04') goto LAB_0c2c9e1c;
      goto LAB_0c2c9e16;
    }
LAB_0c2c9d24:
    if (uVar9 == 0) goto LAB_0c2c9d42;
    if (*(short *)(param_1 + 0x174) == 0) {
      cVar1 = *(char *)(param_1 + 0x17b);
      goto LAB_0c2c9f12;
    }
  }
LAB_0c2c9d34:
  if ((uVar4 & 0x9000) == 0) goto LAB_0c2c9fde;
LAB_0c2c9d3c:
  if (0x10 < uVar5) goto LAB_0c2c9e1c;
LAB_0c2c9d40:
  do {
    uVar5 = 0x20;
LAB_0c2c9d42:
    while( true ) {
      while( true ) {
        if (((int)(uVar4 << 0xb) < 0) &&
           (uVar4 = (int)(short)(ushort)*(byte *)(param_1 + 0x9c) *
                    (int)(short)(ushort)*(byte *)(param_1 + 0x9d), uVar5 < uVar4)) {
          uVar5 = uVar4;
        }
        *(char *)(param_1 + 0x182) = (char)uVar5;
        uVar4 = iVar6 + 7U & 0xfffffff8;
        *(undefined1 *)(param_1 + 0x183) = 0;
        if (uVar5 < 8) {
          uVar4 = uVar4 * uVar5 >> 3;
        }
        else {
          uVar4 = (uVar5 >> 3) * uVar4;
        }
        uVar4 = uVar4 + (uVar5 + 7 >> 3) + 0x31;
        if (*(uint *)(param_1 + 0x2cc) < uVar4) {
          FUN_0c2bea8c(param_1,*(undefined4 *)(param_1 + 0x294));
          FUN_0c2bea8c(param_1,*(undefined4 *)(param_1 + 0x2e0));
          if (*(char *)(param_1 + 0x178) == '\0') {
            uVar3 = FUN_0c2bea2c();
          }
          else {
            uVar3 = FUN_0c2be8fc(param_1,uVar4);
          }
          *(undefined4 *)(param_1 + 0x294) = uVar3;
          uVar5 = FUN_0c2bea2c(param_1,uVar4);
          *(uint *)(param_1 + 0x2cc) = uVar4;
          *(uint *)(param_1 + 0x150) = (*(uint *)(param_1 + 0x294) & 0xfffffff0) + 0x1f;
          *(uint *)(param_1 + 0x2e0) = uVar5;
          *(uint *)(param_1 + 0x14c) = (uVar5 & 0xfffffff0) + 0x1f;
        }
        uVar5 = *(uint *)(param_1 + 0x13c);
        iVar6 = uVar5 + 1;
        if (iVar6 == 0) {
          FUN_0c2be4d4(param_1,0x2cb501c8);
        }
        else {
          uVar5 = uVar5 + 1;
          func_0x0c4c8980(*(undefined4 *)(param_1 + 0x14c),0);
          if (*(int *)(param_1 + 0x2d0) != 0) {
            iVar6 = 0;
            *(undefined4 *)(param_1 + 0x2d0) = 0;
            *(undefined4 *)(param_1 + 0x2d4) = 0;
            FUN_0c2bea8c(param_1);
          }
          iVar2 = FUN_0c2c673c(param_1,0x49444154);
          if (iVar2 == 0) {
            *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 0x40;
            return;
          }
        }
        FUN_0c2be4d4(param_1,*(undefined4 *)(param_1 + 200));
        uVar4 = extraout_r1;
LAB_0c2c9fde:
        cVar1 = *(char *)(param_1 + 0x17b);
LAB_0c2c9f12:
        if (cVar1 == '\x04') goto LAB_0c2c9d3c;
        if (uVar5 < 9) break;
LAB_0c2c9e16:
        if (cVar1 == '\x06') {
LAB_0c2c9e1c:
          uVar5 = 0x40;
        }
        else {
LAB_0c2c9f00:
          uVar5 = 0x30;
        }
      }
      if (cVar1 == '\x06') break;
      uVar5 = 0x18;
    }
  } while( true );
}


