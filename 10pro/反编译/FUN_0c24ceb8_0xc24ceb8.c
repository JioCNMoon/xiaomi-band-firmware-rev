// FUN_0c24ceb8 @ 0xc24ceb8  (thumb)

int FUN_0c24ceb8(int param_1,undefined1 *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint *puVar12;
  byte bVar13;
  undefined8 uVar14;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_54;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  
  iVar9 = *(int *)(param_1 + 0x18);
  *param_2 = 1;
  uStack_3c = 0x2cb31d9c;
  if ((*(char *)(iVar9 + 0x30d) == '\x03') && ((*(byte *)(iVar9 + 0x1c0) & 0x28) == 0x20)) {
LAB_0c24d2e0:
    iVar2 = 1;
  }
  else {
    puVar12 = *(uint **)(param_1 + 0x11c);
    iVar2 = FUN_0c24bd74(param_1,iVar9);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = FUN_0c2617ec(param_1,0x2cb43034,10);
    if (iVar2 != 0) {
      (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xca8));
      *(undefined4 *)(param_1 + 0xca8) = 0;
    }
    bVar13 = *(byte *)(param_1 + 0xcde);
    iVar2 = *(int *)(param_1 + 0x4bc);
    if (((*(uint *)(*(int *)(iVar9 + 0x1c4) + 0x44) & 7) == 0) ||
       (-1 < (int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b))) {
      if (iVar2 == 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x127) << 0x1d) < 0) {
          iVar2 = 0x2cb42a28;
        }
        else if (bVar13 == 4) {
          iVar2 = 0x2cb3763c;
        }
        else if (bVar13 < 5) {
          if ((byte)(bVar13 - 1) < 3) {
            iVar2 = 0x2cb45a0c;
          }
          else {
            bVar13 = 0;
            iVar2 = 0x2cb465e0;
          }
        }
        else if (bVar13 == 5) {
          iVar2 = 0x2cb42a28;
        }
        else {
          iVar2 = 0x2cb465e0;
        }
      }
    }
    else if (iVar2 == 0) {
      bVar13 = 4;
      if ((*(byte *)(param_1 + 0x127) & 4) == 0) {
        iVar2 = 0x2cb3763c;
      }
      else {
        iVar2 = 0x2cb42a28;
      }
    }
    else {
      bVar13 = 4;
    }
    iVar10 = *(int *)(param_1 + 0xc30);
    iVar4 = *(int *)(param_1 + 0xc2c);
    if ((iVar10 != 0) && (iVar4 = FUN_0c254e04(0x2cb433dc,iVar4,iVar10), iVar10 = iVar4, iVar4 == 0)
       ) {
      return 0x1b;
    }
    iVar4 = FUN_0c24abe8(param_1,iVar9,iVar2,bVar13,iVar4,0);
    (*pcRam200c9aec)(iVar10);
    if (iVar4 != 0) {
      return iVar4;
    }
    (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xcb8));
    *(undefined4 *)(param_1 + 0xcb8) = 0;
    if ((*(int *)(param_1 + 0xc38) != 0) && (iVar10 = FUN_0c2617ec(param_1,0x2cb433f4,7), iVar10 == 0)) {
      iVar10 = FUN_0c254e04(0x2cb433fc,*(undefined4 *)(param_1 + 0xc38));
      *(int *)(param_1 + 0xcb8) = iVar10;
      if (iVar10 == 0) {
        return 0x1b;
      }
    }
    iVar10 = FUN_0c2617ec(param_1,0x2cb433e4,0xf);
    if ((iVar10 == 0) && (*(int *)(param_1 + 0x4c8) != 0)) {
      (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xcac));
      *(undefined4 *)(param_1 + 0xcac) = 0;
      iVar10 = FUN_0c254e04(0x2cb4340c,*(undefined4 *)(param_1 + 0x4c8));
      *(int *)(param_1 + 0xcac) = iVar10;
      if (iVar10 == 0) {
        return 0x1b;
      }
    }
    else {
      (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xcac));
      *(undefined4 *)(param_1 + 0xcac) = 0;
    }
    iVar10 = FUN_0c24ce20(param_1);
    if (iVar10 != 0) {
      return iVar10;
    }
    iVar10 = FUN_0c24c060(param_1,iVar9,bVar13,&uStack_3c);
    if (iVar10 != 0) {
      return iVar10;
    }
    iVar10 = FUN_0c2617ec(param_1,0x2cb43424,6);
    iVar4 = 0x2cb433ac;
    if (iVar10 != 0) {
      iVar4 = 0;
    }
    iVar10 = FUN_0c24cc04(param_1,iVar9,bVar13);
    if (iVar10 != 0) {
      return iVar10;
    }
    iVar10 = FUN_0c24cb1c(param_1,bVar13);
    if (iVar10 != 0) {
      return iVar10;
    }
    if ((*(char *)(param_1 + 0xcdd) == '\n') || (*(char *)(iVar9 + 0x311) == '\n')) {
      uStack_4c = 0x2cb2a4a4;
    }
    else {
      uStack_4c = 0x2cb2a4a4;
      if (*(char *)(param_1 + 0xcdc) != '\x01') {
        uStack_4c = 0x2cb492d4;
      }
    }
    FUN_0c240c3c(auStack_38,0x100000);
    FUN_0c240c70(param_1 + 0x828);
    iVar2 = FUN_0c240e3c(auStack_38,0x2cb4342c,iVar2);
    if ((iVar2 == 0) && (iVar2 = FUN_0c24bef0(param_1,iVar9,auStack_38), iVar2 == 0)) {
      if (((int)((uint)*(byte *)(iVar9 + 0x1c1) << 0x1f) < 0) &&
         (iVar2 = FUN_0c2617ec(param_1,0x2cb43430,8), iVar2 == 0)) {
        iStack_48 = FUN_0c254e04(0x2cb4343c,*(undefined4 *)(iVar9 + 0x68),
                                 *(undefined4 *)(iVar9 + 0x304));
        if (iStack_48 == 0) {
          FUN_0c240c54(auStack_38);
          return 0x1b;
        }
      }
      else {
        iStack_48 = 0;
      }
      iVar2 = *(int *)(param_1 + 0xcb0);
      iVar10 = *(int *)(param_1 + 0xcbc);
      if (iVar2 == 0) {
        iVar2 = 0x2cb31d9c;
      }
      iVar11 = *(int *)(param_1 + 0xca4);
      if (iVar10 == 0) {
        iVar10 = 0x2cb31d9c;
      }
      if (iVar11 == 0) {
        iVar11 = 0x2cb31d9c;
      }
      if ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x1e) < 0) {
        iStack_54 = *(int *)(param_1 + 0xcb4);
        if (iStack_54 == 0) {
          iStack_54 = 0x2cb31d9c;
        }
      }
      else {
        iStack_54 = 0x2cb31d9c;
      }
      if ((*(char **)(param_1 + 0x534) == (char *)0x0) || (**(char **)(param_1 + 0x534) == '\0')) {
        iStack_60 = 0x2cb31d9c;
      }
      else {
        iStack_60 = *(int *)(param_1 + 0xca8);
        if (iStack_60 == 0) {
          iStack_60 = 0x2cb31d9c;
        }
      }
      if (iVar4 == 0) {
        iVar4 = 0x2cb31d9c;
      }
      iVar6 = *(int *)(param_1 + 0xcc8);
      if (iVar6 == 0) {
        iVar6 = 0x2cb31d9c;
      }
      if ((*(char **)(param_1 + 0x4c8) == (char *)0x0) || (**(char **)(param_1 + 0x4c8) == '\0')) {
        iStack_64 = 0x2cb31d9c;
      }
      else {
        iStack_64 = *(int *)(param_1 + 0xcac);
        if (iStack_64 == 0) {
          iStack_64 = 0x2cb31d9c;
        }
      }
      if (*(int *)(param_1 + 0xc38) == 0) {
        iStack_5c = 0x2cb31d9c;
      }
      else {
        iStack_5c = *(int *)(param_1 + 0xcb8);
        if (iStack_5c == 0) {
          iStack_5c = 0x2cb31d9c;
        }
      }
      if ((((*(byte *)(iVar9 + 0x1c0) & 9) == 1) &&
          (iVar3 = FUN_0c2617ec(param_1,0x2cb43450,0x10), iVar3 == 0)) &&
         (iVar3 = FUN_0c24a740(param_1,iVar9,0x2cb43450,0x10), iVar3 == 0)) {
        uVar8 = 0x2cb433bc;
      }
      else {
        uVar8 = 0x2cb31d9c;
      }
      iVar3 = 0x2cb31d9c;
      if (iStack_48 != 0) {
        iVar3 = iStack_48;
      }
      iVar2 = FUN_0c240e3c(auStack_38,0x2cb43464,uStack_4c,iVar10,iVar11,iVar2,iStack_54,iStack_60,
                           iVar4,iVar6,iStack_64,iStack_5c,uVar8,uStack_3c,iVar3);
      (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0xcb0));
      pcVar1 = pcRam200c9aec;
      *(undefined4 *)(param_1 + 0xcb0) = 0;
      (*pcVar1)(*(undefined4 *)(param_1 + 0xca4));
      pcVar1 = pcRam200c9aec;
      *(undefined4 *)(param_1 + 0xca4) = 0;
      (*pcVar1)(iStack_48);
      if (iVar2 == 0) {
        if (((-1 < *(int *)(*(int *)(iVar9 + 0x1c4) + 0x4c) << 0x1f) &&
            (*(byte *)(iVar9 + 0x311) < 0x14)) && (*(char *)(param_1 + 0xcdc) == '\x03')) {
          FUN_0c240c54(auStack_38);
          goto LAB_0c24d2e0;
        }
        iVar2 = FUN_0c24c8cc(param_1,iVar9,auStack_38);
        if ((iVar2 == 0) && (iVar2 = xiaomifindmy(param_1,auStack_38), iVar2 == 0)) {
          uVar14 = FUN_0c24b9ac(param_1,0,auStack_38);
          iVar2 = (int)uVar14;
          if (iVar2 == 0) {
            puVar12[2] = 0;
            if ((bVar13 == 0) || (bVar13 == 5)) {
              FUN_0c25b13c(param_1,(int)((ulonglong)uVar14 >> 0x20),0,0);
            }
            iVar2 = FUN_0c24c278(param_1,iVar9,auStack_38,bVar13);
            if (iVar2 == 0) {
              uVar5 = puVar12[1];
              uVar7 = *(uint *)(param_1 + 0xa0);
              iVar2 = *(int *)(param_1 + 0xa4);
              if (((-1 < (int)uVar5) &&
                  ((int)((iVar2 - uVar5) - (uint)(uVar7 < *puVar12)) < 0 ==
                   (SBORROW4(iVar2,uVar5) != SBORROW4(iVar2 - uVar5,(uint)(uVar7 < *puVar12))))) &&
                 ((char)puVar12[0xc] != '\x01')) {
                *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 4;
              }
              iVar10 = 0;
              if (uVar7 != 0 || iVar2 != 0) {
                FUN_0c25b0f8(param_1);
                iVar2 = FUN_0c25b16c(param_1);
                if (iVar2 != 0) {
                  iVar10 = 0x2a;
                }
                if (*puVar12 == 0 && puVar12[1] == 0) {
                  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                    FUN_0c23f820(param_1,0x2cb43488,*(undefined4 *)(param_1 + 0xa0),
                                 *(undefined4 *)(param_1 + 0xa4),0,0);
                  }
                  *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 4;
                  *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) & 0xfffffffd;
                  *(undefined1 *)(param_1 + 0xf8) = 0;
                  FUN_0c2575cc(param_1);
                }
              }
              if ((int)((uint)*(byte *)(param_1 + 0x126) << 0x1d) < 0) {
                FUN_0c239dac(param_1);
              }
              if (0x13 < *(byte *)(iVar9 + 0x311)) {
                if (*(char *)(param_1 + 0x126) < '\0') {
                  *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0x7f;
                  return iVar10;
                }
                return iVar10;
              }
              return iVar10;
            }
          }
        }
      }
    }
    FUN_0c240c54(auStack_38);
  }
  return iVar2;
}


