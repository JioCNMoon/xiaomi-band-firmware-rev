// FUN_0c3273c4 @ 0xc3273c4  (thumb)

void FUN_0c3273c4(int param_1)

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
  
  FUN_0c3204f4();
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
    uVar5 = (uint)*(byte *)(*(byte *)(param_1 + 0x179) + 0x2cd9ec84);
    *(uint *)(param_1 + 0x140) =
         ((iVar6 + -1 + uVar5) - (uint)*(byte *)(*(byte *)(param_1 + 0x179) + 0x2cd9ec7c)) / uVar5;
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
          goto LAB_0c3276a0;
        }
        if (uVar7 == 0) {
          if (uVar9 != 0) {
            uVar5 = 0x30;
            goto LAB_0c32745e;
          }
          uVar5 = 0x18;
          goto LAB_0c32745e;
        }
      }
      else {
        if (uVar8 != 0) {
          uVar5 = 0x20;
LAB_0c3276a0:
          if (0xf < *(byte *)(param_1 + 0x17c)) goto LAB_0c32743a;
          uVar5 = uVar5 << 1;
          if (uVar7 == 0) goto LAB_0c327440;
          goto LAB_0c32754e;
        }
        if (uVar7 == 0) {
          if (uVar9 == 0) goto LAB_0c32745c;
          if ((uVar4 & 0x9000) != 0) goto LAB_0c327538;
          goto LAB_0c32761c;
        }
      }
      goto LAB_0c327648;
    }
    if (cVar1 != '\0') {
      if ((cVar1 == '\x02') && (*(short *)(param_1 + 0x174) != 0)) {
        uVar5 = (uVar5 << 2) / 3;
      }
      if (uVar8 != 0) goto LAB_0c3276a0;
      if (uVar7 == 0) goto LAB_0c327440;
      goto LAB_0c327588;
    }
    if (uVar5 < 8) {
      uVar5 = 8;
    }
    if (*(short *)(param_1 + 0x174) == 0) {
      if (uVar8 != 0) goto LAB_0c3276a0;
      if (uVar7 == 0) {
        if (uVar9 == 0) goto LAB_0c32745e;
        goto LAB_0c32762e;
      }
      goto LAB_0c327556;
    }
    uVar5 = uVar5 << 1;
    if (uVar8 != 0) goto LAB_0c3276a0;
    if (uVar7 != 0) {
      if (uVar9 == 0) goto LAB_0c32745c;
      goto LAB_0c327526;
    }
    if (uVar9 == 0) goto LAB_0c32745e;
  }
  else {
    if (uVar8 != 0) {
      uVar4 = uVar4 & 0xfffffdff;
      *(uint *)(param_1 + 0xa8) = uVar4;
    }
    uVar9 = uVar4 & 0x4000;
    uVar7 = uVar4 & 0x8000;
LAB_0c32743a:
    if (uVar7 != 0) {
LAB_0c32754e:
      cVar1 = *(char *)(param_1 + 0x17b);
      if (cVar1 == '\0') {
LAB_0c327556:
        if (uVar5 < 9) {
          if (uVar9 != 0) {
            if (*(short *)(param_1 + 0x174) == 0) goto LAB_0c32745c;
            if ((uVar4 & 0x9000) != 0) goto LAB_0c32745c;
            goto LAB_0c32761c;
          }
          uVar5 = 0x10;
          goto LAB_0c32745e;
        }
      }
      else {
LAB_0c327588:
        if (1 < (byte)(cVar1 - 2U)) {
          if (uVar9 == 0) goto LAB_0c32745e;
          if (*(short *)(param_1 + 0x174) == 0) goto LAB_0c327458;
          goto LAB_0c327450;
        }
        if (0x20 < uVar5) {
          if (uVar9 == 0) goto LAB_0c327538;
          if (*(short *)(param_1 + 0x174) == 0) goto LAB_0c327538;
          if ((uVar4 & 0x9000) != 0) goto LAB_0c327538;
          if (cVar1 != '\x04') goto LAB_0c327532;
          goto LAB_0c327538;
        }
      }
LAB_0c327648:
      if (uVar9 == 0) goto LAB_0c32745c;
      if (*(short *)(param_1 + 0x174) == 0) goto LAB_0c327538;
LAB_0c327526:
      if ((uVar4 & 0x9000) != 0) goto LAB_0c327538;
      if (cVar1 == '\x04') goto LAB_0c327538;
      goto LAB_0c327532;
    }
LAB_0c327440:
    if (uVar9 == 0) goto LAB_0c32745e;
    if (*(short *)(param_1 + 0x174) == 0) {
      cVar1 = *(char *)(param_1 + 0x17b);
      goto LAB_0c32762e;
    }
  }
LAB_0c327450:
  if ((uVar4 & 0x9000) == 0) goto LAB_0c3276fa;
LAB_0c327458:
  if (0x10 < uVar5) goto LAB_0c327538;
LAB_0c32745c:
  do {
    uVar5 = 0x20;
LAB_0c32745e:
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
          FUN_0c31c09c(param_1,*(undefined4 *)(param_1 + 0x294));
          FUN_0c31c09c(param_1,*(undefined4 *)(param_1 + 0x2e0));
          if (*(char *)(param_1 + 0x178) == '\0') {
            uVar3 = FUN_0c31c03c();
          }
          else {
            uVar3 = FUN_0c31befc(param_1,uVar4);
          }
          *(undefined4 *)(param_1 + 0x294) = uVar3;
          uVar5 = FUN_0c31c03c(param_1,uVar4);
          *(uint *)(param_1 + 0x2cc) = uVar4;
          *(uint *)(param_1 + 0x150) = (*(uint *)(param_1 + 0x294) & 0xfffffff0) + 0x1f;
          *(uint *)(param_1 + 0x2e0) = uVar5;
          *(uint *)(param_1 + 0x14c) = (uVar5 & 0xfffffff0) + 0x1f;
        }
        uVar5 = *(uint *)(param_1 + 0x13c);
        iVar6 = uVar5 + 1;
        if (iVar6 == 0) {
          FUN_0c31bab8(param_1,0x2cbf7878);
        }
        else {
          uVar5 = uVar5 + 1;
          func_0x0c596e18(*(undefined4 *)(param_1 + 0x14c),0);
          if (*(int *)(param_1 + 0x2d0) != 0) {
            iVar6 = 0;
            *(undefined4 *)(param_1 + 0x2d0) = 0;
            *(undefined4 *)(param_1 + 0x2d4) = 0;
            FUN_0c31c09c(param_1);
          }
          iVar2 = FUN_0c323da8(param_1,0x49444154);
          if (iVar2 == 0) {
            *(uint *)(param_1 + 0xa4) = *(uint *)(param_1 + 0xa4) | 0x40;
            return;
          }
        }
        FUN_0c31bab8(param_1,*(undefined4 *)(param_1 + 200));
        uVar4 = extraout_r1;
LAB_0c3276fa:
        cVar1 = *(char *)(param_1 + 0x17b);
LAB_0c32762e:
        if (cVar1 == '\x04') goto LAB_0c327458;
        if (uVar5 < 9) break;
LAB_0c327532:
        if (cVar1 == '\x06') {
LAB_0c327538:
          uVar5 = 0x40;
        }
        else {
LAB_0c32761c:
          uVar5 = 0x30;
        }
      }
      if (cVar1 == '\x06') break;
      uVar5 = 0x18;
    }
  } while( true );
}


