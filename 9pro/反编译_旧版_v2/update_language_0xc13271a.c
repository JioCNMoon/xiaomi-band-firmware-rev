// update_language @ 0xc13271a  (thumb)

/* WARNING: Type propagation algorithm not settling */

int update_language(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  int unaff_r11;
  bool bVar12;
  uint uStack00000000;
  uint uStack00000004;
  undefined4 uStack00000008;
  int iStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  
  if (param_3 == 0) {
    param_3 = 6;
  }
  else {
    param_3 = param_3 + -1;
  }
  uStack00000018 = *(undefined4 *)(unaff_r7 + 0x44);
  uStack00000014 = *(undefined4 *)(unaff_r7 + 0x48);
  iStack0000000c = *(int *)(unaff_r7 + 0x58) + 0x76c;
  uStack00000010 = *(undefined4 *)(unaff_r7 + 0x4c);
  uStack00000008 = *(undefined4 *)(*(int *)(unaff_r7 + 0x54) * 4 + 0x2c656638);
  uStack00000004 = *(uint *)(unaff_r7 + 0x50);
  uStack00000000 = *(uint *)(param_3 * 4 + 0x2c656668);
  func_0x0c13665c(unaff_r7 + 0x70,0x50,0x2c65634f);
  iVar1 = func_0x0c13c7b0(unaff_r7 + 0x34,unaff_r7 + 0x70);
  if ((iVar1 != 0) || (iVar1 = FUN_0c12efac(), iVar1 != 0)) goto LAB_0c1326e2;
  *(undefined4 *)(*(int *)(unaff_r7 + 0x18) + 0x10) = 0;
  if ((*(int *)(unaff_r7 + 0x24) == 0) || (*(int *)(unaff_r7 + 0x24) == 5)) {
    *(undefined4 *)(unaff_r4 + 0x690) = 0;
    *(undefined4 *)(unaff_r4 + 0x694) = 0;
    *(uint *)(unaff_r4 + 0x6b4) = *(uint *)(unaff_r4 + 0x6b4) | 0x20;
  }
  uVar6 = *(uint *)(unaff_r7 + 0x24);
  piVar8 = *(int **)(unaff_r4 + 0x124);
  if (uVar6 < 4) {
    if (uVar6 < 2) {
      if (uVar6 != 1) goto LAB_0c1327b2;
      if ((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0) {
        iVar7 = 0;
        iVar1 = iVar7;
      }
      else {
        iVar1 = *(int *)(unaff_r4 + 0xbc8);
        iVar7 = *(int *)(unaff_r4 + 0xbcc);
      }
      piVar8[2] = iVar1;
      piVar8[3] = iVar7;
      if ((((iVar7 != -1 || iVar1 != -1) && (-1 < *(char *)(unaff_r4 + 0x12d))) &&
          ((((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0 ||
            (iVar2 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c656378,0xe), iVar2 == 0))
           && (iVar1 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c656387,iVar1,iVar7), iVar1 != 0)))) ||
         ((iVar1 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c655648,0xc), iVar1 == 0 &&
          (iVar1 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c6563eb,0x31), iVar1 != 0))))
      goto LAB_0c1326e2;
      iVar1 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c655a29,6);
      if (iVar1 == 0) {
        if (piVar8[3] == 0 && (uint)(0x100000 < (uint)piVar8[2]) <= (uint)piVar8[3]) {
          *(byte *)(unaff_r4 + 0xc8c) = *(byte *)(unaff_r4 + 0xc8c) & 0x7f;
        }
        else {
          iVar1 = FUN_0c12ef10();
          if (iVar1 != 0) goto LAB_0c1326e2;
        }
      }
      else {
        uStack00000000 = 0xc;
        uVar6 = FUN_0c12eea2(iVar1,0x2c6244e2,7,0x2c654d7a);
        *(byte *)(unaff_r4 + 0xc8c) = *(byte *)(unaff_r4 + 0xc8c) & 0x7f | (byte)((uVar6 & 1) << 7);
      }
      if (*(int *)(unaff_r4 + 0x160) == 0) {
        iVar1 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
        if (iVar1 != 0) goto LAB_0c1326e2;
        if ((*(char *)(unaff_r4 + 0x12d) < '\0') &&
           ((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0)) {
          uVar4 = 5;
          uVar3 = 0x2c6563c9;
          goto LAB_0c132d78;
        }
        if (*(int *)(unaff_r4 + 0xbc8) != 0 || *(int *)(unaff_r4 + 0xbcc) != 0) {
          func_0x0c13bf12();
          uVar6 = *(byte *)(unaff_r11 + 0x20a) & 1;
          if ((*(byte *)(unaff_r11 + 0x20a) & 1) == 0) {
            piVar8[4] = (int)(piVar8 + 4);
            uStack00000004 = uVar6;
            goto LAB_0c132c5e;
          }
        }
LAB_0c132d88:
        uVar6 = 0;
        uStack00000004 = uVar6;
      }
      else {
        if (((*(char *)(unaff_r11 + 0x2df) == '\x14') || (*(char *)(unaff_r4 + 0xc8c) < '\0')) ||
           ((int)(uint)((uint)piVar8[2] < 0x10000) <= piVar8[3])) {
          piVar8[4] = *(int *)(unaff_r4 + 0x160);
          *(undefined1 *)(piVar8 + 0x68) = 2;
          *(undefined **)(unaff_r4 + 0xbd0) = &UNK_0c1ab89d;
          *(int *)(unaff_r4 + 0xbd4) = unaff_r4;
          func_0x0c13bf12();
          uVar4 = 2;
          uVar3 = 0x2c77f9e2;
LAB_0c132d78:
          iVar1 = func_0x0c13bfb4(unaff_r7 + 0x34,uVar3,uVar4);
          if (iVar1 != 0) goto LAB_0c1326e2;
          goto LAB_0c132d88;
        }
        iVar1 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
        if (iVar1 != 0) goto LAB_0c1326e2;
        if (*(char *)(unaff_r4 + 0x12d) < '\0') {
          uVar11 = piVar8[2];
          iVar7 = piVar8[3];
          if (uVar11 != 0 || iVar7 != 0) {
            func_0x0c13665c(unaff_r7 + 0x70,0x10,0x2c5dcad8,uVar11);
            iVar1 = func_0x0c13c7b0(unaff_r7 + 0x34,unaff_r7 + 0x70);
            if (iVar1 != 0) goto LAB_0c1326e2;
            *(int *)(unaff_r7 + 0x24) = piVar8[2];
            iVar7 = piVar8[3];
            uVar6 = func_0x0c434888(unaff_r7 + 0x70);
            iVar1 = func_0x0c13bfb4(unaff_r7 + 0x34,*(undefined4 *)(unaff_r4 + 0x160),piVar8[2]);
            if ((iVar1 != 0) || (iVar1 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2), iVar1 != 0))
            goto LAB_0c1326e2;
            uVar10 = uVar6 + *(uint *)(unaff_r7 + 0x24);
            uVar11 = uVar10 + 2;
            iVar7 = iVar7 + (uint)CARRY4(uVar6,*(uint *)(unaff_r7 + 0x24)) +
                    (uint)(0xfffffffd < uVar10);
          }
          iVar1 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c6563c9,5);
          uVar6 = uVar11 + 5;
          uVar11 = iVar7 + (uint)(0xfffffffa < uVar11);
        }
        else {
          iVar1 = func_0x0c13bfb4(unaff_r7 + 0x34,*(undefined4 *)(unaff_r4 + 0x160),piVar8[2]);
          uVar6 = piVar8[2];
          uVar11 = piVar8[3];
        }
        if (iVar1 != 0) goto LAB_0c1326e2;
        func_0x0c13bf12();
        uStack00000004 = uVar11;
      }
LAB_0c132c5e:
      uStack00000000 = uVar6;
      iVar1 = func_0x0c451c58(unaff_r7 + 0x34);
    }
    else {
      if ((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0) {
        iVar1 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c6563b9,0x15);
        if (iVar1 != 0) goto LAB_0c1326e2;
        uStack00000000 = 0;
        uStack00000004 = 0;
        iVar1 = func_0x0c451c58(unaff_r7 + 0x34);
        goto joined_r0x0c132860;
      }
      iVar7 = piVar8[2];
      iVar1 = piVar8[3];
      *(int *)(unaff_r4 + 0xbc8) = iVar7;
      *(int *)(unaff_r4 + 0xbcc) = iVar1;
      if ((((iVar1 != -1 || iVar7 != -1) && (-1 < *(char *)(unaff_r4 + 0x12d))) &&
          (((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0 ||
           (iVar2 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c656378,0xe), iVar2 == 0)))
          ) && (iVar1 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c656387,iVar7,iVar1), iVar1 != 0))
      goto LAB_0c1326e2;
      for (puVar9 = *(undefined4 **)(*piVar8 + 0x2c); puVar9 != (undefined4 *)0x0;
          puVar9 = (undefined4 *)puVar9[1]) {
        iVar1 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c63ffd7,*puVar9);
        if (iVar1 != 0) goto LAB_0c1326e2;
      }
      iVar1 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c655a29,6);
      if (iVar1 == 0) {
        if (piVar8[3] == 0 && (uint)(0x100000 < (uint)piVar8[2]) <= (uint)piVar8[3]) {
          bVar5 = *(byte *)(unaff_r4 + 0xc8c) & 0x7f;
          goto LAB_0c132a44;
        }
        iVar1 = FUN_0c12ef10();
        if (iVar1 != 0) goto LAB_0c1326e2;
      }
      else {
        uStack00000000 = 0xc;
        uVar6 = FUN_0c12eea2(iVar1,0x2c6244e2,7,0x2c654d7a);
        bVar5 = *(byte *)(unaff_r4 + 0xc8c) & 0x7f | (byte)((uVar6 & 1) << 7);
LAB_0c132a44:
        *(byte *)(unaff_r4 + 0xc8c) = bVar5;
      }
      iVar1 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
      if (iVar1 != 0) goto LAB_0c1326e2;
      func_0x0c13bf12();
      *(undefined **)(unaff_r4 + 0xbd0) = &UNK_0c1adf25;
      *(int *)(unaff_r4 + 0xbd4) = *piVar8;
      *(undefined1 *)(piVar8 + 0x68) = 2;
      uStack00000000 = 0;
      uStack00000004 = 0;
      iVar1 = func_0x0c451c58(unaff_r7 + 0x34);
    }
  }
  else if (*(int *)(unaff_r7 + 0x24) == 4) {
    if ((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0) {
      iVar7 = 0;
      iVar1 = iVar7;
    }
    else {
      iVar1 = *(int *)(unaff_r4 + 0xbc8);
      iVar7 = *(int *)(unaff_r4 + 0xbcc);
    }
    piVar8[2] = iVar1;
    piVar8[3] = iVar7;
    if (iVar7 == -1 && iVar1 == -1) {
LAB_0c132814:
      iVar1 = FUN_0c12ef10();
      if (iVar1 != 0) goto LAB_0c1326e2;
    }
    else {
      if ((-1 < *(char *)(unaff_r4 + 0x12d)) &&
         ((((int)((uint)*(byte *)(unaff_r11 + 0x20a) << 0x1f) < 0 ||
           (iVar2 = func_0x0c475bfc(*(undefined4 *)(unaff_r4 + 0x218),0x2c656378,0xe), iVar2 == 0))
          && (iVar1 = func_0x0c13c7d0(unaff_r7 + 0x34,0x2c656387,iVar1,iVar7), iVar1 != 0))))
      goto LAB_0c1326e2;
      if (piVar8[2] != 0 || piVar8[3] != 0) goto LAB_0c132814;
    }
    iVar1 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
    if (iVar1 != 0) goto LAB_0c1326e2;
    func_0x0c13bf12();
    uStack00000000 = 0;
    uStack00000004 = 0;
    iVar1 = func_0x0c451c58(unaff_r7 + 0x34);
  }
  else {
LAB_0c1327b2:
    iVar1 = func_0x0c13bfb4(unaff_r7 + 0x34,0x2c77f9e2,2);
    if (iVar1 != 0) goto LAB_0c1326e2;
    uStack00000000 = 0;
    uStack00000004 = 0;
    iVar1 = func_0x0c451c58(unaff_r7 + 0x34);
  }
joined_r0x0c132860:
  if (iVar1 == 0) {
    func_0x0c4518a0();
    iVar1 = *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc);
    uVar6 = *(uint *)(unaff_r4 + 0x90);
    iVar7 = *(int *)(unaff_r4 + 0x94);
    if (((-1 < iVar1) &&
        (bVar12 = uVar6 < *(uint *)(*(int *)(unaff_r7 + 0x18) + 8),
        (int)((iVar7 - iVar1) - (uint)bVar12) < 0 ==
        (SBORROW4(iVar7,iVar1) != SBORROW4(iVar7 - iVar1,(uint)bVar12)))) &&
       (*(char *)(*(int *)(unaff_r7 + 0x18) + 0x1a0) != '\x01')) {
      *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 4;
    }
    iVar1 = 0;
    if (uVar6 != 0 || iVar7 != 0) {
      *(uint *)(unaff_r4 + 0x6a0) = uVar6;
      *(int *)(unaff_r4 + 0x6a4) = iVar7;
      iVar7 = func_0x0c13dcf8();
      if (iVar7 != 0) {
        iVar1 = 0x2a;
      }
      if (*(int *)(*(int *)(unaff_r7 + 0x18) + 8) == 0 &&
          *(int *)(*(int *)(unaff_r7 + 0x18) + 0xc) == 0) {
        uStack00000000 = 0;
        uStack00000004 = 0;
        on_create();
        *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) | 4;
        *(undefined1 *)(unaff_r4 + 0x100) = 0;
        *(uint *)(unaff_r4 + 0xec) = *(uint *)(unaff_r4 + 0xec) & 0xfffffffd;
        func_0x0c125140();
      }
    }
    if (*(char *)(unaff_r11 + 0x2df) != '\x14') {
      return iVar1;
    }
    if (-1 < *(char *)(unaff_r4 + 0x12d)) {
      return iVar1;
    }
    *(byte *)(unaff_r4 + 0x12d) = *(byte *)(unaff_r4 + 0x12d) & 0x7f;
    return iVar1;
  }
  FUN_0c12f298();
LAB_0c1326e2:
  func_0x0c13bf3c(unaff_r7 + 0x34);
  return iVar1;
}


