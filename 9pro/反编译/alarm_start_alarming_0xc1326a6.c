// alarm_start_alarming @ 0xc1326a6  (thumb)

/* WARNING: Type propagation algorithm not settling */

int alarm_start_alarming(void)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *piVar9;
  undefined4 *puVar10;
  int unaff_r11;
  bool bVar11;
  uint uStack00000000;
  
  do {
    uStack00000000 = unaff_r6[2];
    uVar4 = 0x2c6560a0;
    if (unaff_r8 == 0) {
      uVar4 = 0x2c62996e;
    }
    iVar2 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c656335,uVar4,unaff_r6[1]);
    if (iVar2 != 0) {
LAB_0c1326a0:
      bVar11 = false;
      goto LAB_0c132352;
    }
    unaff_r8 = unaff_r8 + 1;
    do {
      unaff_r6 = (int *)*unaff_r6;
      if (unaff_r6 == (int *)0x0) {
        bVar11 = false;
        iVar2 = unaff_r5;
        goto LAB_0c132352;
      }
    } while (unaff_r6[2] == 0);
    if ((unaff_r8 == 0) && (iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34), iVar2 != 0))
    goto LAB_0c1326a0;
    uVar4 = unaff_r6[1];
    *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x38);
    uVar4 = func_0x0c434888(uVar4);
    *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
    iVar2 = func_0x0c434888(unaff_r6[2]);
  } while ((uint)(iVar2 + *(int *)(unaff_r7 + 0x14) + 1 + *(int *)(unaff_r7 + 0x20)) < 0x1ffe);
  on_create();
  bVar11 = true;
  iVar2 = unaff_r5;
LAB_0c132352:
  func_0x0c12414a();
  if (*(int *)(unaff_r7 + 0x1c) == 0) {
    if (unaff_r8 != 0) {
LAB_0c132384:
      if (iVar2 != 0) goto LAB_0c1326e2;
LAB_0c13238a:
      iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
    }
    if (iVar2 != 0) goto LAB_0c1326e2;
  }
  else {
    if (iVar2 != 0) goto LAB_0c1326e2;
    if (!bVar11) {
      if (unaff_r8 == 0) {
        iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c6562ee,8);
        if (iVar2 != 0) goto LAB_0c1326e2;
        uVar4 = 0x2c62996e;
      }
      else {
        uVar4 = 0x2c6560a0;
      }
      iVar2 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c77db45,uVar4,*(undefined4 *)(unaff_r7 + 0x1c));
      goto LAB_0c132384;
    }
    if (unaff_r8 != 0) goto LAB_0c13238a;
  }
  if (*(char *)(unaff_r4 + 0x3c0) != '\0') {
    uVar4 = *(undefined4 *)(unaff_r4 + 0x3bc);
    *(undefined4 *)(unaff_r7 + 0x70) = *(undefined4 *)(unaff_r4 + 0x3b8);
    *(undefined4 *)(unaff_r7 + 0x74) = uVar4;
    iVar2 = func_0x0c06e72c(unaff_r7 + 0x70,unaff_r7 + 0x44);
    if (iVar2 == 0) {
      FUN_0c12f298();
    }
    else {
      uVar5 = *(byte *)(unaff_r4 + 0x3c0) - 1 & 0xff;
      if (uVar5 < 3) {
        uVar7 = *(undefined4 *)(uVar5 * 4 + 0x2c656610);
        uVar4 = *(undefined4 *)(unaff_r4 + 0x218);
        uVar1 = *(undefined1 *)(uVar5 + 0x2c65661c);
        *(undefined4 *)(unaff_r7 + 0x20) = uVar7;
        iVar2 = func_0x0c475bfc(uVar4,uVar7,uVar1);
        if (iVar2 == 0) {
          if (*(int *)(unaff_r7 + 0x5c) == 0) {
            iVar2 = 6;
          }
          else {
            iVar2 = *(int *)(unaff_r7 + 0x5c) + -1;
          }
          uStack00000000 = *(uint *)(iVar2 * 4 + 0x2c656668);
          func_0x0c13665c(unaff_r7 + 0x70,0x50,0x2c65634f,*(undefined4 *)(unaff_r7 + 0x20));
          iVar2 = func_0x0c13c7b0(unaff_r7 + 0x34,unaff_r7 + 0x70);
          if (iVar2 != 0) goto LAB_0c1326e2;
        }
        goto LAB_0c132768;
      }
    }
    iVar2 = 0x2b;
    goto LAB_0c1326e2;
  }
LAB_0c132768:
  iVar2 = FUN_0c12efac();
  if (iVar2 != 0) goto LAB_0c1326e2;
  *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0x10) = 0;
  if ((*(int *)(unaff_r7 + 0x24) == 0) || (*(int *)(unaff_r7 + 0x24) == 5)) {
    *(undefined4 *)(unaff_r4 + 0x690) = 0;
    *(undefined4 *)(unaff_r4 + 0x694) = 0;
    *(uint *)(unaff_r4 + 0x6b4) = *(uint *)(unaff_r4 + 0x6b4) | 0x20;
  }
  uVar5 = *(uint *)(unaff_r7 + 0x24);
  piVar9 = *(int **)(unaff_r4 + 0x124);
  if (uVar5 < 4) {
    if (uVar5 < 2) {
      if (uVar5 != 1) goto LAB_0c1327b2;
      if ((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0) {
        iVar8 = 0;
        iVar2 = iVar8;
      }
      else {
        iVar2 = *(int *)(unaff_r4 + 0xbc8);
        iVar8 = *(int *)(unaff_r4 + 0xbcc);
      }
      piVar9[2] = iVar2;
      piVar9[3] = iVar8;
      if (((((iVar8 != -1 || iVar2 != -1) && (-1 < *(char *)(unaff_r4 + 0x12d))) &&
           (((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0 ||
            (iVar3 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c656378,0xe), iVar3 == 0))
           )) && (iVar2 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c656387,iVar2,iVar8), iVar2 != 0)) ||
         ((iVar2 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c655648,0xc), iVar2 == 0 &&
          (iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c6563eb,0x31), iVar2 != 0))))
      goto LAB_0c1326e2;
      iVar2 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c655a29,6);
      if (iVar2 == 0) {
        if (piVar9[3] == 0 && (uint)(0x100000 < (uint)piVar9[2]) <= (uint)piVar9[3]) {
          *(byte *)(unaff_r4 + 0xc8c) = *(byte *)(unaff_r4 + 0xc8c) & 0x7f;
        }
        else {
          iVar2 = FUN_0c12ef10();
          if (iVar2 != 0) goto LAB_0c1326e2;
        }
      }
      else {
        uStack00000000 = 0xc;
        uVar5 = FUN_0c12eea2(iVar2,0x2c6244e2,7,0x2c654d7a);
        *(byte *)(unaff_r4 + 0xc8c) = *(byte *)(unaff_r4 + 0xc8c) & 0x7f | (byte)((uVar5 & 1) << 7);
      }
      if (*(int *)(unaff_r4 + 0x160) == 0) {
        iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
        if (iVar2 != 0) goto LAB_0c1326e2;
        if ((*(char *)(unaff_r4 + 0x12d) < '\0') &&
           ((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0)) {
          uVar7 = 5;
          uVar4 = 0x2c6563c9;
          goto LAB_0c132d78;
        }
        if (*(int *)(unaff_r4 + 0xbc8) != 0 || *(int *)(unaff_r4 + 0xbcc) != 0) {
          func_0x0c13bf12();
          uVar5 = *(byte *)(unaff_r11 + 0x20a) & 1;
          if ((*(byte *)(unaff_r11 + 0x20a) & 1) == 0) {
            piVar9[4] = (int)(piVar9 + 4);
            goto LAB_0c132c5e;
          }
        }
LAB_0c132d88:
        uVar5 = 0;
      }
      else {
        if (((*(char *)(unaff_r11 + 0x2df) == '\x14') || (*(char *)(unaff_r4 + 0xc8c) < '\0')) ||
           ((int)(uint)((uint)piVar9[2] < 0x10000) <= piVar9[3])) {
          piVar9[4] = *(int *)(unaff_r4 + 0x160);
          *(undefined1 *)(piVar9 + 0x68) = 2;
          *(undefined **)(unaff_r4 + 0xbd0) = &UNK_0c1ab89d;
          *(int *)(unaff_r4 + 0xbd4) = unaff_r4;
          func_0x0c13bf12();
          uVar7 = 2;
          uVar4 = 0x2c77f9e2;
LAB_0c132d78:
          iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,uVar4,uVar7);
          if (iVar2 != 0) goto LAB_0c1326e2;
          goto LAB_0c132d88;
        }
        iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
        if (iVar2 != 0) goto LAB_0c1326e2;
        if (*(char *)(unaff_r4 + 0x12d) < '\0') {
          iVar8 = piVar9[2];
          if (iVar8 != 0 || piVar9[3] != 0) {
            func_0x0c13665c(unaff_r7 + 0x70,0x10,0x2c5dcad8,iVar8);
            iVar2 = func_0x0c13c7b0(unaff_r7 + 0x34,unaff_r7 + 0x70);
            if (iVar2 != 0) goto LAB_0c1326e2;
            *(int *)(unaff_r7 + 0x24) = piVar9[2];
            iVar8 = func_0x0c434888(unaff_r7 + 0x70);
            iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,*(undefined4 *)(unaff_r4 + 0x160),piVar9[2]);
            if ((iVar2 != 0) || (iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2), iVar2 != 0))
            goto LAB_0c1326e2;
            iVar8 = iVar8 + *(int *)(unaff_r7 + 0x24) + 2;
          }
          iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c6563c9,5);
          uVar5 = iVar8 + 5;
        }
        else {
          iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,*(undefined4 *)(unaff_r4 + 0x160),piVar9[2]);
          uVar5 = piVar9[2];
        }
        if (iVar2 != 0) goto LAB_0c1326e2;
        func_0x0c13bf12();
      }
LAB_0c132c5e:
      uStack00000000 = uVar5;
      iVar2 = func_0x0c451c58(unaff_r7 + 0x34);
    }
    else {
      if ((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0) {
        iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c6563b9,0x15);
        if (iVar2 != 0) goto LAB_0c1326e2;
        uStack00000000 = 0;
        iVar2 = func_0x0c451c58(unaff_r7 + 0x34);
        goto joined_r0x0c132860;
      }
      iVar8 = piVar9[2];
      iVar2 = piVar9[3];
      *(int *)(unaff_r4 + 0xbc8) = iVar8;
      *(int *)(unaff_r4 + 0xbcc) = iVar2;
      if ((((iVar2 != -1 || iVar8 != -1) && (-1 < *(char *)(unaff_r4 + 0x12d))) &&
          (((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0 ||
           (iVar3 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c656378,0xe), iVar3 == 0)))
          ) && (iVar2 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c656387,iVar8,iVar2), iVar2 != 0))
      goto LAB_0c1326e2;
      for (puVar10 = *(undefined4 **)(*piVar9 + 0x2c); puVar10 != (undefined4 *)0x0;
          puVar10 = (undefined4 *)puVar10[1]) {
        iVar2 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c63ffd7,*puVar10);
        if (iVar2 != 0) goto LAB_0c1326e2;
      }
      iVar2 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c655a29,6);
      if (iVar2 == 0) {
        if (piVar9[3] == 0 && (uint)(0x100000 < (uint)piVar9[2]) <= (uint)piVar9[3]) {
          bVar6 = *(byte *)(unaff_r4 + 0xc8c) & 0x7f;
          goto LAB_0c132a44;
        }
        iVar2 = FUN_0c12ef10();
        if (iVar2 != 0) goto LAB_0c1326e2;
      }
      else {
        uStack00000000 = 0xc;
        uVar5 = FUN_0c12eea2(iVar2,0x2c6244e2,7,0x2c654d7a);
        bVar6 = *(byte *)(unaff_r4 + 0xc8c) & 0x7f | (byte)((uVar5 & 1) << 7);
LAB_0c132a44:
        *(byte *)(unaff_r4 + 0xc8c) = bVar6;
      }
      iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
      if (iVar2 != 0) goto LAB_0c1326e2;
      func_0x0c13bf12();
      *(undefined **)(unaff_r4 + 0xbd0) = &UNK_0c1adf25;
      *(int *)(unaff_r4 + 0xbd4) = *piVar9;
      *(undefined1 *)(piVar9 + 0x68) = 2;
      uStack00000000 = 0;
      iVar2 = func_0x0c451c58(unaff_r7 + 0x34);
    }
  }
  else if (*(int *)(unaff_r7 + 0x24) == 4) {
    if ((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0) {
      iVar8 = 0;
      iVar2 = iVar8;
    }
    else {
      iVar2 = *(int *)(unaff_r4 + 0xbc8);
      iVar8 = *(int *)(unaff_r4 + 0xbcc);
    }
    piVar9[2] = iVar2;
    piVar9[3] = iVar8;
    if (iVar8 == -1 && iVar2 == -1) {
LAB_0c132814:
      iVar2 = FUN_0c12ef10();
      if (iVar2 != 0) goto LAB_0c1326e2;
    }
    else {
      if ((-1 < *(char *)(unaff_r4 + 0x12d)) &&
         ((((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0 ||
           (iVar3 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c656378,0xe), iVar3 == 0))
          && (iVar2 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c656387,iVar2,iVar8), iVar2 != 0))))
      goto LAB_0c1326e2;
      if (piVar9[2] != 0 || piVar9[3] != 0) goto LAB_0c132814;
    }
    iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
    if (iVar2 != 0) goto LAB_0c1326e2;
    func_0x0c13bf12();
    uStack00000000 = 0;
    iVar2 = func_0x0c451c58(unaff_r7 + 0x34);
  }
  else {
LAB_0c1327b2:
    iVar2 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
    if (iVar2 != 0) goto LAB_0c1326e2;
    uStack00000000 = 0;
    iVar2 = func_0x0c451c58(unaff_r7 + 0x34);
  }
joined_r0x0c132860:
  if (iVar2 == 0) {
    func_0x0c4518a0();
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc);
    uVar5 = *(uint *)(unaff_r4 + 0x90);
    iVar8 = *(int *)(unaff_r4 + 0x94);
    if (((-1 < iVar2) &&
        (bVar11 = uVar5 < *(uint *)(*(int *)(unaff_r7 + 0x18) + 8),
        (int)((iVar8 - iVar2) - (uint)bVar11) < 0 ==
        (SBORROW4(iVar8,iVar2) != SBORROW4(iVar8 - iVar2,(uint)bVar11)))) &&
       (*(char *)(*(int *)(unaff_r7 + 0x18) + 0x1a0) != '\x01')) {
      *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 4;
    }
    iVar2 = 0;
    if (uVar5 != 0 || iVar8 != 0) {
      *(uint *)(unaff_r4 + 0x6a0) = uVar5;
      *(int *)(unaff_r4 + 0x6a4) = iVar8;
      iVar8 = func_0x0c13dcf8();
      if (iVar8 != 0) {
        iVar2 = 0x2a;
      }
      if (*(int *)(*(int *)(unaff_r7 + 0x18) + 8) == 0 &&
          *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc) == 0) {
        uStack00000000 = 0;
        on_create();
        *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 4;
        *(undefined1 *)(unaff_r4 + 0x100) = 0;
        *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) & 0xfffffffd;
        func_0x0c125140();
      }
    }
    if (*(char *)(unaff_r11 + 0x2df) != '\x14') {
      return iVar2;
    }
    if (-1 < *(char *)(unaff_r4 + 0x12d)) {
      return iVar2;
    }
    *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) & 0x7f;
    return iVar2;
  }
  FUN_0c12f298();
LAB_0c1326e2:
  func_0x0c13bf3c(unaff_r7 + 0x34);
  return iVar2;
}


