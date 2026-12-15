// FUN_0c8d72a8 @ 0xc8d72a8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c8d72a8(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 uStack_19;
  
  if (param_1 != 0) {
    uVar7 = (uint)bRam201178e2;
    if ((uVar7 != 0) && (piVar5 = piRam201178f8, piRam201178f8 != (int *)0x201178f8)) {
      do {
        if (*(char *)((int)piVar5 + 0x11) != '\0') {
          uVar7 = (uint)(*(char *)((int)piVar5 + 0x11) == '\x01');
        }
        piVar5 = (int *)*piVar5;
      } while (piVar5 != (int *)0x201178f8);
    }
    uRam201179d4 = (uint)CONCAT11(cRam201178e1,cRam201178e0) | uVar7 << 0x10 |
                   (uint)bRam201178e3 << 0x18;
    uVar11 = 0x2cbbcebc;
    if (cRam201178e0 == '\0') {
      uVar8 = 0x2cbbcec4;
    }
    else {
      uVar8 = 0x2cbbcebc;
    }
    if (cRam201178e1 == '\0') {
      uVar9 = 0x2cbbcec4;
    }
    else {
      uVar9 = 0x2cbbcebc;
    }
    if (uVar7 == 0) {
      uVar10 = 0x2cbbcec4;
    }
    else {
      uVar10 = 0x2cbbcebc;
    }
    if (bRam201178e3 == 0) {
      uVar11 = 0x2cbbcec4;
    }
    param_1 = FUN_0ca4ef40(6,0,0x2ccccd70,0x2cccc978,0x2ce008b4,uVar8,uVar9,uVar10,uVar11);
  }
  bVar2 = bRam201178e3;
  cVar1 = cRam201178e1;
  if (cRam20117b6c != cRam201178e0) {
    cRam20117b6c = cRam201178e0;
    param_1 = FUN_0c8f7474(0x16,2,0);
  }
  if (cRam20117b6e != cVar1) {
    cRam20117b6e = cVar1;
    param_1 = FUN_0c8f7474(0x16,3,0);
  }
  if (bRam20117b6d != bVar2) {
    bRam20117b6d = bVar2;
    param_1 = FUN_0c8f7474(0x16,6,0);
  }
  if (iRam20117cbc < 0) goto LAB_0c8d73c4;
  uStack_19 = 0;
  if (cRam20117b6c == '\0') {
    if (bRam20117b6d == 0) {
      if (cRam20117b6e == '\0') {
        uVar11 = 0x2cbbcec4;
        uVar8 = 0x2cbbcec4;
      }
      else {
        uVar11 = 0x2cbbcec4;
        uVar8 = 0x2cbbcebc;
        uStack_19 = 4;
      }
      goto LAB_0c8d739e;
    }
    if (cRam20117b6e == '\0') {
      uVar11 = 0x2cbbcec4;
      uVar9 = 0x2cbbcebc;
      uVar8 = 0x2cbbcec4;
      uStack_19 = 1;
    }
    else {
      uVar8 = 0x2cbbcebc;
      uVar11 = 0x2cbbcec4;
      uVar9 = 0x2cbbcebc;
      uStack_19 = 5;
    }
  }
  else if (bRam20117b6d == 0) {
    if (cRam20117b6e == '\0') {
      uVar11 = 0x2cbbcebc;
      uStack_19 = 2;
      uVar8 = 0x2cbbcec4;
    }
    else {
      uVar11 = 0x2cbbcebc;
      uStack_19 = 6;
      uVar8 = uVar11;
    }
LAB_0c8d739e:
    uVar9 = 0x2cbbcec4;
  }
  else if (cRam20117b6e == '\0') {
    uVar9 = 0x2cbbcebc;
    uStack_19 = 3;
    uVar11 = uVar9;
    uVar8 = 0x2cbbcec4;
  }
  else {
    uVar11 = 0x2cbbcebc;
    uStack_19 = 7;
    uVar9 = 0x2cbbcebc;
    uVar8 = uVar11;
  }
  FUN_0ca4ef40(6,0,0x2ccccde4,0x2cccc978,0x2ce0089c,uVar11,uVar8,uVar9);
  param_1 = FUN_0ca27b7c(iRam20117cbc,0x906,&uStack_19);
LAB_0c8d73c4:
  if (cRam20117b6e == cVar1) {
    return param_1;
  }
  cRam20117b6e = cVar1;
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar3 == (undefined4 *)0x0) {
    iVar6 = -1;
  }
  else {
    *puVar3 = 0x16;
    puVar3[1] = 3;
    puVar3[2] = 0;
    puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar1 = cRam20118b18;
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puRam200eb418;
      puVar4[2] = puVar3;
      *puVar4 = 0x200eb414;
      *puRam200eb418 = puVar4;
      puRam200eb418 = puVar4;
      if (cVar1 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar3);
    iVar6 = -2;
  }
  return iVar6;
}


