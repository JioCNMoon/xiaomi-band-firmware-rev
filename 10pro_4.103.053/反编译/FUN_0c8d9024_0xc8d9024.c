// FUN_0c8d9024 @ 0xc8d9024  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

uint FUN_0c8d9024(uint param_1)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (iRam20117b68 == 0) {
    if (bRam201178e0 == param_1) {
      return param_1;
    }
  }
  else {
    iRam20117b68 = 0;
    FUN_0ca46938(auStack_40,0x20,0x2ccb3144,0);
    uVar9 = FUN_0c281b38(uRam20117810,0x2cccd2c0,auStack_40,0xc8d5f41,0);
    bVar3 = bRam201178e3;
    cVar2 = cRam201178e1;
    if (param_1 == bRam201178e0) {
      if (bRam20117b6c != param_1) {
        bRam20117b6c = (byte)param_1;
        uVar9 = FUN_0c8f7474(0x16,2,0);
      }
      if (cRam20117b6e != cVar2) {
        cRam20117b6e = cVar2;
        uVar9 = FUN_0c8f7474(0x16,3,0);
      }
      if (bRam20117b6d != bVar3) {
        bRam20117b6d = bVar3;
        uVar9 = FUN_0c8f7474(0x16,6,0);
      }
      if (-1 < iRam20117cbc) {
        auStack_40[0] = 0;
        if (bRam20117b6c == 0) {
          if (bRam20117b6d == 0) {
            if (cRam20117b6e == '\0') {
              uVar8 = 0x2cbbcec4;
              uVar7 = 0x2cbbcec4;
            }
            else {
              uVar8 = 0x2cbbcebc;
              uVar7 = 0x2cbbcec4;
              auStack_40[0] = 4;
            }
            goto LAB_0c8d9118;
          }
          if (cRam20117b6e == '\0') {
            uVar8 = 0x2cbbcec4;
            uVar7 = 0x2cbbcec4;
            uVar6 = 0x2cbbcebc;
            auStack_40[0] = 1;
          }
          else {
            uVar8 = 0x2cbbcebc;
            uVar7 = 0x2cbbcec4;
            uVar6 = 0x2cbbcebc;
            auStack_40[0] = 5;
          }
        }
        else if (bRam20117b6d == 0) {
          if (cRam20117b6e == '\0') {
            uVar7 = 0x2cbbcebc;
            auStack_40[0] = 2;
            uVar8 = 0x2cbbcec4;
          }
          else {
            uVar7 = 0x2cbbcebc;
            auStack_40[0] = 6;
            uVar8 = uVar7;
          }
LAB_0c8d9118:
          uVar6 = 0x2cbbcec4;
        }
        else if (cRam20117b6e == '\0') {
          uVar6 = 0x2cbbcebc;
          auStack_40[0] = 3;
          uVar7 = uVar6;
          uVar8 = 0x2cbbcec4;
        }
        else {
          uVar7 = 0x2cbbcebc;
          auStack_40[0] = 7;
          uVar6 = 0x2cbbcebc;
          uVar8 = uVar7;
        }
        FUN_0ca4ef40(6,0,0x2ccccde4,0x2cccc978,0x2ce0089c,uVar7,uVar8,uVar6);
        uVar9 = FUN_0ca27b7c(iRam20117cbc,0x906,auStack_40);
      }
      if (cRam20117b6e == cVar2) {
        return uVar9;
      }
      cRam20117b6e = cVar2;
      goto code_r0x0c8f7474;
    }
  }
  bRam201178e0 = (byte)param_1;
  FUN_0ca46938(auStack_40,0x20,0x2ccb3144,param_1);
  FUN_0c281b38(uRam20117810,0x2cccd3b8,auStack_40,0xc8d5f41,0);
  uVar9 = (uint)bRam201178e2;
  piVar1 = piRam201178f8;
  if (uVar9 != 0) {
    for (; piVar1 != (int *)0x201178f8; piVar1 = (int *)*piVar1) {
      if (*(char *)((int)piVar1 + 0x11) != '\0') {
        uVar9 = (uint)(*(char *)((int)piVar1 + 0x11) == '\x01');
      }
    }
  }
  uRam201179d4 = (uint)CONCAT11(cRam201178e1,bRam201178e0) | uVar9 << 0x10 |
                 (uint)bRam201178e3 << 0x18;
  uStack_28 = 0x2cbbcebc;
  if (bRam201178e0 == 0) {
    uStack_34 = 0x2cbbcec4;
  }
  else {
    uStack_34 = 0x2cbbcebc;
  }
  uStack_38 = 0x2ce008b4;
  if (cRam201178e1 == '\0') {
    uStack_30 = 0x2cbbcec4;
  }
  else {
    uStack_30 = 0x2cbbcebc;
  }
  if (uVar9 == 0) {
    uStack_2c = 0x2cbbcec4;
  }
  else {
    uStack_2c = 0x2cbbcebc;
  }
  if (bRam201178e3 == 0) {
    uStack_28 = 0x2cbbcec4;
  }
  uVar9 = FUN_0ca4ef40(6,0,0x2ccccd70,0x2cccc978);
  bVar3 = bRam201178e3;
  cVar2 = cRam201178e1;
  if (bRam20117b6c != bRam201178e0) {
    bRam20117b6c = bRam201178e0;
    uVar9 = FUN_0c8f7474(0x16,2,0);
  }
  if (cRam20117b6e != cVar2) {
    cRam20117b6e = cVar2;
    uVar9 = FUN_0c8f7474(0x16,3,0);
  }
  if (bRam20117b6d != bVar3) {
    bRam20117b6d = bVar3;
    uVar9 = FUN_0c8f7474(0x16,6,0);
  }
  if (-1 < iRam20117cbc) {
    if (bRam20117b6c == 0) {
      if (bRam20117b6d == 0) {
        if (cRam20117b6e == '\0') {
          uStack_34 = 0x2cbbcec4;
          uStack_30 = 0x2cbbcec4;
        }
        else {
          uStack_34 = 0x2cbbcec4;
          uStack_30 = 0x2cbbcebc;
        }
        goto LAB_0c8d739e;
      }
      if (cRam20117b6e == '\0') {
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
      if (cRam20117b6e == '\0') {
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
    else if (cRam20117b6e == '\0') {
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
    uVar9 = FUN_0ca27b7c(iRam20117cbc,0x906,&stack0xffffffe7);
  }
  if (cRam20117b6e == cVar2) {
    return uVar9;
  }
  cRam20117b6e = cVar2;
code_r0x0c8f7474:
  puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar4 == (undefined4 *)0x0) {
    uVar9 = 0xffffffff;
  }
  else {
    *puVar4 = 0x16;
    puVar4[1] = 3;
    puVar4[2] = 0;
    puVar5 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar2 = cRam20118b18;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puRam200eb418;
      puVar5[2] = puVar4;
      *puVar5 = 0x200eb414;
      *puRam200eb418 = puVar5;
      puRam200eb418 = puVar5;
      if (cVar2 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar4);
    uVar9 = 0xfffffffe;
  }
  return uVar9;
}


