// cache_node_cache_create_cb_3 @ 0xc8d96e8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 cache_node_cache_create_cb_3(void)

{
  int *piVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined1 uVar14;
  undefined1 uVar15;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar6 = FUN_0c8f3240();
  if (iVar6 == 0) {
LAB_0c8d96fc:
    if (cRam20117b6f != '\0') goto LAB_0c8d979a;
LAB_0c8d9700:
    uVar10 = 0x2cbbcec4;
  }
  else {
    iVar6 = FUN_0c8f3240();
    iVar7 = FUN_0c8fa044();
    FUN_0ca4ef40(6,0,0x2cccd260,0x2ccccb18,0x2ce004b8,iVar7);
    if ((iVar6 == 0) && (iVar7 != 2)) {
      FUN_0ca4ef40(6,0,0x2cccd2dc,0x2ccccb18,0x2ce004b8,0x2cbbcec4);
      if (cRam20117b6f != '\0') {
        cRam20117b6f = '\0';
LAB_0c8d97c2:
        uRam201179e8 = uRam201179e8 & 0xfffffffe;
        uRam20117aa4 = uRam20117aa4 & 0xfffffffe;
        uRam20117b68 = uRam20117b68 & 0xfffffffe;
LAB_0c8d97e2:
        FUN_0ca46938(auStack_40,0x20,0x2ccb3144);
        FUN_0c281b38(uRam20117810,0x2cccd288,auStack_40,0xc8d5f41,0);
        FUN_0ca46938(auStack_40,0x20,0x2ccb3144,uRam20117aa4);
        FUN_0c281b38(uRam20117810,0x2cccd2a0,auStack_40,0xc8d5f41,0);
        FUN_0ca46938(auStack_40,0x20,0x2ccb3144,uRam20117b68);
        FUN_0c281b38(uRam20117810,0x2cccd2c0,auStack_40,0xc8d5f41,0);
        FUN_0c8d7480(0);
        FUN_0c8d7aa8(0);
        bVar3 = bRam201178e3;
        bVar2 = bRam201178e1;
        if (cRam20117b6c != cRam201178e0) {
          cRam20117b6c = cRam201178e0;
          FUN_0c8f7474(0x16,2,0);
        }
        if (bRam20117b6e != bVar2) {
          bRam20117b6e = bVar2;
          FUN_0c8f7474(0x16,3,0);
        }
        if (bRam20117b6d != bVar3) {
          bRam20117b6d = bVar3;
          FUN_0c8f7474(0x16,6,0);
        }
        if (-1 < iRam20117cbc) {
          auStack_40[0] = 0;
          if (cRam20117b6c == '\0') {
            if (bRam20117b6d == 0) {
              if (bRam20117b6e == 0) {
                uVar10 = 0x2cbbcec4;
                uVar12 = uVar10;
              }
              else {
                uVar12 = 0x2cbbcec4;
                uVar10 = 0x2cbbcebc;
                auStack_40[0] = 4;
              }
LAB_0c8d9966:
              uVar11 = 0x2cbbcec4;
            }
            else if (bRam20117b6e == 0) {
              uVar11 = 0x2cbbcebc;
              auStack_40[0] = 1;
              uVar10 = 0x2cbbcec4;
              uVar12 = 0x2cbbcec4;
            }
            else {
              uVar11 = 0x2cbbcebc;
              auStack_40[0] = 5;
              uVar10 = uVar11;
              uVar12 = 0x2cbbcec4;
            }
          }
          else {
            if (bRam20117b6d == 0) {
              if (bRam20117b6e == 0) {
                uVar12 = 0x2cbbcebc;
                uVar10 = 0x2cbbcec4;
                auStack_40[0] = 2;
              }
              else {
                uVar12 = 0x2cbbcebc;
                auStack_40[0] = 6;
                uVar10 = 0x2cbbcebc;
              }
              goto LAB_0c8d9966;
            }
            if (bRam20117b6e == 0) {
              uVar10 = 0x2cbbcec4;
              uVar11 = 0x2cbbcebc;
              auStack_40[0] = 3;
              uVar12 = 0x2cbbcebc;
            }
            else {
              uVar10 = 0x2cbbcebc;
              auStack_40[0] = 7;
              uVar11 = 0x2cbbcebc;
              uVar12 = uVar10;
            }
          }
          FUN_0ca4ef40(6,0,0x2ccccde4,0x2cccc978,0x2ce0089c,uVar12,uVar10,uVar11);
          FUN_0ca27b7c(iRam20117cbc,0x906,auStack_40);
        }
        if (bRam20117b6e != bVar2) {
          bRam20117b6e = bVar2;
          FUN_0c8f7474(0x16,3,0);
        }
        goto LAB_0c8d96fc;
      }
      goto LAB_0c8d9700;
    }
    FUN_0ca4ef40(6,0,0x2cccd2dc,0x2ccccb18,0x2ce004b8,0x2cbbcebc);
    if (cRam20117b6f == '\0') {
      cRam20117b6f = '\x01';
      if (cRam20117d58 == '\0') goto LAB_0c8d97c2;
      uRam201179e8 = uRam201179e8 | 1;
      uRam20117aa4 = uRam20117aa4 | 1;
      uRam20117b68 = uRam20117b68 | 1;
      goto LAB_0c8d97e2;
    }
LAB_0c8d979a:
    uVar10 = 0x2cbbcebc;
  }
  FUN_0ca4ef40(6,0,0x2cccd2dc,0x2cccc978,0x2ce004e4,uVar10);
  FUN_0c8f7330(8,0xc8d8661,0);
  FUN_0c8ee498(0x2ce0684c,0xc8d85f9,0);
  FUN_0c8f7330(0xf,0xc8d88d9,0);
  uVar10 = FUN_0c8d961c(uRam201181d0);
  uRam201181d0 = 0;
  if ((cRam201178e0 != '\0') || (uVar13 = (uint)bRam201178e1, uVar13 != 0)) {
    return uVar10;
  }
  uVar10 = FUN_0ca4ef40(4,0,0x2cccd51c,0x2cccc978,0x2ce004e4);
  if (uRam20117b68 == 0) {
    if (cRam201178e0 != '\0') {
      return uVar10;
    }
  }
  else {
    uRam20117b68 = uVar13;
    FUN_0ca46938(auStack_40,0x20,0x2ccb3144,0);
    uVar10 = FUN_0c281b38(uRam20117810,0x2cccd2c0,auStack_40,0xc8d5f41,0);
    bVar3 = bRam201178e3;
    bVar2 = bRam201178e1;
    if (cRam201178e0 != '\0') {
      if (cRam20117b6c == '\0') {
        cRam20117b6c = '\x01';
        uVar10 = FUN_0c8f7474(0x16,2);
      }
      if (bRam20117b6e != bVar2) {
        bRam20117b6e = bVar2;
        uVar10 = FUN_0c8f7474(0x16,3,0);
      }
      if (bRam20117b6d != bVar3) {
        bRam20117b6d = bVar3;
        uVar10 = FUN_0c8f7474(0x16,6,0);
      }
      if (-1 < iRam20117cbc) {
        auStack_40[0] = 0;
        if (cRam20117b6c == '\0') {
          uVar14 = 5;
          uVar5 = 1;
          uVar15 = 4;
        }
        else {
          uVar14 = 7;
          uVar5 = 3;
          uVar15 = 6;
          auStack_40[0] = 2;
        }
        if (bRam20117b6d == 0) {
          if (bRam20117b6e == 0) {
            uVar12 = 0x2cbbcec4;
            uVar11 = uVar12;
            if (cRam20117b6c != '\0') {
              uVar11 = 0x2cbbcebc;
            }
          }
          else {
            uVar12 = 0x2cbbcebc;
            uVar11 = uVar12;
            auStack_40[0] = uVar15;
            if (cRam20117b6c == '\0') {
              uVar11 = 0x2cbbcec4;
            }
          }
          uVar10 = 0x2cbbcec4;
        }
        else if (bRam20117b6e == 0) {
          uVar12 = 0x2cbbcec4;
          uVar10 = 0x2cbbcebc;
          auStack_40[0] = uVar5;
          if (cRam20117b6c == '\0') {
            uVar11 = 0x2cbbcec4;
          }
          else {
            uVar11 = 0x2cbbcebc;
          }
        }
        else {
          uVar12 = 0x2cbbcebc;
          uVar11 = uVar12;
          uVar10 = uVar12;
          auStack_40[0] = uVar14;
          if (cRam20117b6c == '\0') {
            uVar11 = 0x2cbbcec4;
            uVar10 = 0x2cbbcebc;
          }
        }
        FUN_0ca4ef40(6,0,0x2ccccde4,0x2cccc978,0x2ce0089c,uVar11,uVar12,uVar10);
        uVar10 = FUN_0ca27b7c(iRam20117cbc,0x906,auStack_40);
      }
      if (bRam20117b6e == bVar2) {
        return uVar10;
      }
      bRam20117b6e = bVar2;
      goto code_r0x0c8f7474;
    }
  }
  cRam201178e0 = '\x01';
  FUN_0ca46938(auStack_40,0x20,0x2ccb3144,1);
  FUN_0c281b38(uRam20117810,0x2cccd3b8,auStack_40,0xc8d5f41,0);
  uVar13 = (uint)bRam201178e2;
  piVar1 = piRam201178f8;
  if (uVar13 != 0) {
    for (; piVar1 != (int *)0x201178f8; piVar1 = (int *)*piVar1) {
      if (*(char *)((int)piVar1 + 0x11) != '\0') {
        uVar13 = (uint)(*(char *)((int)piVar1 + 0x11) == '\x01');
      }
    }
  }
  uRam201179d4 = (uint)CONCAT11(bRam201178e1,cRam201178e0) | uVar13 << 0x10 |
                 (uint)bRam201178e3 << 0x18;
  uStack_28 = 0x2cbbcebc;
  if (cRam201178e0 == '\0') {
    uStack_34 = 0x2cbbcec4;
  }
  else {
    uStack_34 = 0x2cbbcebc;
  }
  uStack_38 = 0x2ce008b4;
  if (bRam201178e1 == 0) {
    uStack_30 = 0x2cbbcec4;
  }
  else {
    uStack_30 = 0x2cbbcebc;
  }
  if (uVar13 == 0) {
    uStack_2c = 0x2cbbcec4;
  }
  else {
    uStack_2c = 0x2cbbcebc;
  }
  if (bRam201178e3 == 0) {
    uStack_28 = 0x2cbbcec4;
  }
  uVar10 = FUN_0ca4ef40(6,0,0x2ccccd70,0x2cccc978);
  bVar3 = bRam201178e3;
  bVar2 = bRam201178e1;
  if (cRam20117b6c != cRam201178e0) {
    cRam20117b6c = cRam201178e0;
    uVar10 = FUN_0c8f7474(0x16,2,0);
  }
  if (bRam20117b6e != bVar2) {
    bRam20117b6e = bVar2;
    uVar10 = FUN_0c8f7474(0x16,3,0);
  }
  if (bRam20117b6d != bVar3) {
    bRam20117b6d = bVar3;
    uVar10 = FUN_0c8f7474(0x16,6,0);
  }
  if (-1 < iRam20117cbc) {
    if (cRam20117b6c == '\0') {
      if (bRam20117b6d == 0) {
        if (bRam20117b6e == 0) {
          uStack_34 = 0x2cbbcec4;
          uStack_30 = 0x2cbbcec4;
        }
        else {
          uStack_34 = 0x2cbbcec4;
          uStack_30 = 0x2cbbcebc;
        }
        goto LAB_0c8d739e;
      }
      if (bRam20117b6e == 0) {
        uStack_34 = 0x2cbbcec4;
        uStack_2c = 0x2cbbcebc;
        uStack_30 = 0x2cbbcec4;
      }
      else {
        uStack_30 = 0x2cbbcebc;
        uStack_34 = 0x2cbbcec4;
        uStack_2c = 0x2cbbcebc;
      }
    }
    else if (bRam20117b6d == 0) {
      if (bRam20117b6e == 0) {
        uStack_34 = 0x2cbbcebc;
        uStack_30 = 0x2cbbcec4;
      }
      else {
        uStack_34 = 0x2cbbcebc;
        uStack_30 = uStack_34;
      }
LAB_0c8d739e:
      uStack_2c = 0x2cbbcec4;
    }
    else if (bRam20117b6e == 0) {
      uStack_2c = 0x2cbbcebc;
      uStack_34 = uStack_2c;
      uStack_30 = 0x2cbbcec4;
    }
    else {
      uStack_34 = 0x2cbbcebc;
      uStack_2c = 0x2cbbcebc;
      uStack_30 = uStack_34;
    }
    uStack_38 = 0x2ce0089c;
    FUN_0ca4ef40(6,0,0x2ccccde4,0x2cccc978);
    uVar10 = FUN_0ca27b7c(iRam20117cbc,0x906,&stack0xffffffe7);
  }
  if (bRam20117b6e == bVar2) {
    return uVar10;
  }
  bRam20117b6e = bVar2;
code_r0x0c8f7474:
  puVar8 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar8 == (undefined4 *)0x0) {
    uVar10 = 0xffffffff;
  }
  else {
    *puVar8 = 0x16;
    puVar8[1] = 3;
    puVar8[2] = 0;
    puVar9 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar4 = cRam20118b18;
    if (puVar9 != (undefined4 *)0x0) {
      puVar9[1] = puRam200eb418;
      puVar9[2] = puVar8;
      *puVar9 = 0x200eb414;
      *puRam200eb418 = puVar9;
      puRam200eb418 = puVar9;
      if (cVar4 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar8);
    uVar10 = 0xfffffffe;
  }
  return uVar10;
}


