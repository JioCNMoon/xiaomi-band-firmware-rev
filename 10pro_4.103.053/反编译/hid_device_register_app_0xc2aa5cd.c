// hid_device_register_app @ 0xc2aa5cd  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int hid_device_register_app(int param_1,undefined1 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  code *pcVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  byte bVar15;
  undefined8 uVar16;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_54;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  
  iVar12 = *(int *)(param_1 + 0x18);
  *param_2 = 1;
  uStack_3c = _DAT_0c2aa614;
  if ((*(char *)(iVar12 + 0x30d) == '\x03') && ((*(byte *)(iVar12 + 0x1c0) & 0x28) == 0x20)) {
LAB_0c2aa9f4:
    iVar3 = 1;
  }
  else {
    puVar14 = *(uint **)(param_1 + 0x11c);
    iVar3 = func_0x0c2a9498(param_1,iVar12);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = func_0x0c2bea40(param_1,_DAT_0c2aa8f0,10);
    if (iVar3 != 0) {
      (*(code *)*_DAT_0c2aa8f4)(*(undefined4 *)(param_1 + 0xca8));
      *(undefined4 *)(param_1 + 0xca8) = 0;
    }
    bVar15 = *(byte *)(param_1 + 0xcde);
    iVar3 = *(int *)(param_1 + 0x4bc);
    if (((*(uint *)(*(int *)(iVar12 + 0x1c4) + 0x44) & 7) == 0) ||
       (-1 < (int)((uint)*(byte *)(param_1 + 0xce2) << 0x1b))) {
      if (iVar3 == 0) {
        if ((int)((uint)*(byte *)(param_1 + 0x127) << 0x1d) < 0) {
          iVar3 = _DAT_0c2aab8c;
        }
        else if (bVar15 == 4) {
          iVar3 = _DAT_0c2aab90;
        }
        else if (bVar15 < 5) {
          if ((byte)(bVar15 - 1) < 3) {
            iVar3 = _DAT_0c2aab98;
          }
          else {
            bVar15 = 0;
            iVar3 = _DAT_0c2aab94;
          }
        }
        else if (bVar15 == 5) {
          iVar3 = _DAT_0c2aab8c;
        }
        else {
          iVar3 = _DAT_0c2aab94;
        }
      }
    }
    else if (iVar3 == 0) {
      bVar15 = 4;
      if ((*(byte *)(param_1 + 0x127) & 4) == 0) {
        iVar3 = _DAT_0c2aab90;
      }
      else {
        iVar3 = _DAT_0c2aab8c;
      }
    }
    else {
      bVar15 = 4;
    }
    iVar6 = *(int *)(param_1 + 0xc2c);
    iVar4 = 0;
    if (*(int *)(param_1 + 0xc30) != 0) {
      iVar6 = func_0x0c2b2178(_DAT_0c2aa8f8,iVar6,*(int *)(param_1 + 0xc30));
      if (iVar6 == 0) {
        return 0x1b;
      }
      iVar4 = iVar6;
    }
    iVar6 = func_0x0c2a8328(param_1,iVar12,iVar3,bVar15,iVar6,0);
    puVar1 = _DAT_0c2aa8f4;
    (*(code *)*_DAT_0c2aa8f4)(iVar4);
    if (iVar6 != 0) {
      return iVar6;
    }
    (*(code *)*puVar1)(*(undefined4 *)(param_1 + 0xcb8));
    *(undefined4 *)(param_1 + 0xcb8) = 0;
    if ((*(int *)(param_1 + 0xc38) != 0) &&
       (iVar4 = func_0x0c2bea40(param_1,_DAT_0c2aa8fc,7), iVar4 == 0)) {
      iVar4 = func_0x0c2b2178(_DAT_0c2aaba0,*(undefined4 *)(param_1 + 0xc38));
      *(int *)(param_1 + 0xcb8) = iVar4;
      if (iVar4 == 0) {
        return 0x1b;
      }
    }
    iVar4 = func_0x0c2bea40(param_1,_DAT_0c2aa900,0xf);
    if ((iVar4 == 0) && (*(int *)(param_1 + 0x4c8) != 0)) {
      (*(code *)*puVar1)(*(undefined4 *)(param_1 + 0xcac));
      uVar2 = _DAT_0c2aab9c;
      *(undefined4 *)(param_1 + 0xcac) = 0;
      iVar4 = func_0x0c2b2178(uVar2,*(undefined4 *)(param_1 + 0x4c8));
      *(int *)(param_1 + 0xcac) = iVar4;
      if (iVar4 == 0) {
        return 0x1b;
      }
    }
    else {
      (*(code *)*puVar1)(*(undefined4 *)(param_1 + 0xcac));
      *(undefined4 *)(param_1 + 0xcac) = 0;
    }
    iVar4 = func_0x0c2aa534(param_1);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = func_0x0c2a9788(param_1,iVar12,bVar15,&uStack_3c);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar6 = func_0x0c2bea40(param_1,_DAT_0c2aa904,6);
    iVar4 = _DAT_0c2aa908;
    if (iVar6 != 0) {
      iVar4 = 0;
    }
    iVar6 = func_0x0c2aa318(param_1,iVar12,bVar15);
    if (iVar6 != 0) {
      return iVar6;
    }
    iVar6 = func_0x0c2aa230(param_1,bVar15);
    if (iVar6 != 0) {
      return iVar6;
    }
    if ((*(char *)(param_1 + 0xcdd) == '\n') || (*(char *)(iVar12 + 0x311) == '\n')) {
      uStack_4c = _DAT_0c2aaba4;
    }
    else {
      uStack_4c = _DAT_0c2aa90c;
      if (*(char *)(param_1 + 0xcdc) != '\x01') {
        uStack_4c = _DAT_0c2aa910;
      }
    }
    func_0x0c29e2c0(auStack_38,0x100000);
    func_0x0c29e2f4(param_1 + 0x828);
    iVar3 = func_0x0c29e4a8(auStack_38,_DAT_0c2aa914,iVar3);
    if ((iVar3 == 0) && (iVar3 = func_0x0c2a9614(param_1,iVar12,auStack_38), iVar3 == 0)) {
      if (((int)((uint)*(byte *)(iVar12 + 0x1c1) << 0x1f) < 0) &&
         (iVar3 = func_0x0c2bea40(param_1,_DAT_0c2aabac,8), iVar3 == 0)) {
        iStack_48 = func_0x0c2b2178(_DAT_0c2aabb0,*(undefined4 *)(iVar12 + 0x68),
                                    *(undefined4 *)(iVar12 + 0x304));
        if (iStack_48 == 0) {
          func_0x0c29e2d8(auStack_38);
          return 0x1b;
        }
      }
      else {
        iStack_48 = 0;
      }
      iVar3 = *(int *)(param_1 + 0xcb0);
      if (*(int *)(param_1 + 0xcb0) == 0) {
        iVar3 = _DAT_0c2aa918;
      }
      iVar6 = *(int *)(param_1 + 0xcbc);
      if (*(int *)(param_1 + 0xcbc) == 0) {
        iVar6 = _DAT_0c2aa918;
      }
      iVar13 = *(int *)(param_1 + 0xca4);
      if (*(int *)(param_1 + 0xca4) == 0) {
        iVar13 = _DAT_0c2aa918;
      }
      if ((int)((uint)*(byte *)(param_1 + 0xce1) << 0x1e) < 0) {
        iStack_54 = *(int *)(param_1 + 0xcb4);
        if (*(int *)(param_1 + 0xcb4) == 0) {
          iStack_54 = _DAT_0c2aa918;
        }
      }
      else {
        iStack_54 = _DAT_0c2aa918;
      }
      if ((*(char **)(param_1 + 0x534) == (char *)0x0) || (**(char **)(param_1 + 0x534) == '\0')) {
        iStack_60 = _DAT_0c2aaba8;
      }
      else {
        iStack_60 = *(int *)(param_1 + 0xca8);
        if (*(int *)(param_1 + 0xca8) == 0) {
          iStack_60 = _DAT_0c2aa918;
        }
      }
      if (iVar4 == 0) {
        iVar4 = _DAT_0c2aa918;
      }
      iVar9 = *(int *)(param_1 + 0xcc8);
      if (*(int *)(param_1 + 0xcc8) == 0) {
        iVar9 = _DAT_0c2aa918;
      }
      if ((*(char **)(param_1 + 0x4c8) == (char *)0x0) || (**(char **)(param_1 + 0x4c8) == '\0')) {
        iStack_64 = _DAT_0c2aa918;
      }
      else {
        iStack_64 = *(int *)(param_1 + 0xcac);
        if (*(int *)(param_1 + 0xcac) == 0) {
          iStack_64 = _DAT_0c2aa918;
        }
      }
      if (*(int *)(param_1 + 0xc38) == 0) {
        iStack_5c = _DAT_0c2aaba8;
      }
      else {
        iStack_5c = *(int *)(param_1 + 0xcb8);
        if (*(int *)(param_1 + 0xcb8) == 0) {
          iStack_5c = _DAT_0c2aa918;
        }
      }
      if ((((*(byte *)(iVar12 + 0x1c0) & 9) == 1) &&
          (iVar5 = func_0x0c2bea40(param_1,_DAT_0c2aabb4,0x10), iVar5 == 0)) &&
         (iVar5 = func_0x0c2a7e74(param_1,iVar12,_DAT_0c2aabb4,0x10), iVar5 == 0)) {
        iVar5 = _DAT_0c2aabb8;
      }
      else {
        iVar5 = _DAT_0c2aa918;
      }
      iVar7 = _DAT_0c2aa918;
      if (iStack_48 != 0) {
        iVar7 = iStack_48;
      }
      iVar3 = func_0x0c29e4a8(auStack_38,_DAT_0c2aa91c,uStack_4c,iVar6,iVar13,iVar3,iStack_54,
                              iStack_60,iVar4,iVar9,iStack_64,iStack_5c,iVar5,uStack_3c,iVar7);
      (*(code *)*puVar1)(*(undefined4 *)(param_1 + 0xcb0));
      pcVar11 = (code *)*puVar1;
      *(undefined4 *)(param_1 + 0xcb0) = 0;
      (*pcVar11)(*(undefined4 *)(param_1 + 0xca4));
      pcVar11 = (code *)*puVar1;
      *(undefined4 *)(param_1 + 0xca4) = 0;
      (*pcVar11)(iStack_48);
      if (iVar3 == 0) {
        if (((-1 < *(int *)(*(int *)(iVar12 + 0x1c4) + 0x4c) << 0x1f) &&
            (*(byte *)(iVar12 + 0x311) < 0x14)) && (*(char *)(param_1 + 0xcdc) == '\x03')) {
          func_0x0c29e2d8(auStack_38);
          goto LAB_0c2aa9f4;
        }
        iVar3 = func_0x0c2a9ff8(param_1,iVar12,auStack_38);
        if ((iVar3 == 0) && (iVar3 = func_0x0c2a9320(param_1,auStack_38), iVar3 == 0)) {
          uVar16 = func_0x0c2a90e0(param_1,0,auStack_38);
          iVar3 = (int)uVar16;
          if (iVar3 == 0) {
            puVar14[2] = 0;
            if ((bVar15 == 0) || (bVar15 == 5)) {
              func_0x0c2b8354(param_1,(int)((ulonglong)uVar16 >> 0x20),0,0);
            }
            iVar3 = func_0x0c2a99a0(param_1,iVar12,auStack_38,bVar15);
            if (iVar3 == 0) {
              uVar8 = puVar14[1];
              uVar10 = *(uint *)(param_1 + 0xa0);
              iVar3 = *(int *)(param_1 + 0xa4);
              if (((-1 < (int)uVar8) &&
                  ((int)((iVar3 - uVar8) - (uint)(uVar10 < *puVar14)) < 0 ==
                   (SBORROW4(iVar3,uVar8) != SBORROW4(iVar3 - uVar8,(uint)(uVar10 < *puVar14))))) &&
                 ((char)puVar14[0xc] != '\x01')) {
                *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 4;
              }
              iVar4 = 0;
              if (uVar10 != 0 || iVar3 != 0) {
                func_0x0c2b8310(param_1);
                iVar3 = func_0x0c2b8384(param_1);
                if (iVar3 != 0) {
                  iVar4 = 0x2a;
                }
                if (*puVar14 == 0 && puVar14[1] == 0) {
                  if ((int)((uint)*(byte *)(param_1 + 0x65e) << 0x1c) < 0) {
                    func_0x0c29ce60(param_1,_DAT_0c2aabbc,*(undefined4 *)(param_1 + 0xa0),
                                    *(undefined4 *)(param_1 + 0xa4),0,0);
                  }
                  *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) | 4;
                  *(uint *)(param_1 + 0xe4) = *(uint *)(param_1 + 0xe4) & 0xfffffffd;
                  *(undefined1 *)(param_1 + 0xf8) = 0;
                  func_0x0c2b490c(param_1);
                }
              }
              if ((int)((uint)*(byte *)(param_1 + 0x126) << 0x1d) < 0) {
                func_0x0c297404(param_1);
              }
              if (*(byte *)(iVar12 + 0x311) < 0x14) {
                return iVar4;
              }
              if (*(char *)(param_1 + 0x126) < '\0') {
                *(byte *)(param_1 + 0x126) = *(byte *)(param_1 + 0x126) & 0x7f;
                return iVar4;
              }
              return iVar4;
            }
          }
        }
      }
    }
    func_0x0c29e2d8(auStack_38);
  }
  return iVar3;
}


