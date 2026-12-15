// FUN_0c8d9d5c @ 0xc8d9d5c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c8d9d5c(int param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  uVar4 = FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce0074c,*(undefined4 *)(param_1 + 8),param_1,
                       *(undefined4 *)(param_2 * 4 + 0x2ce009ec));
  if ((*(byte *)(param_1 + 0x11) == param_2) ||
     (*(char *)(param_1 + 0x11) = (char)param_2, *(char *)(param_1 + 0x1d) == '\0')) {
    return uVar4;
  }
  uVar7 = (uint)bRam201178e2;
  piVar1 = piRam201178f8;
  if (uVar7 != 0) {
    for (; piVar1 != (int *)0x201178f8; piVar1 = (int *)*piVar1) {
      if (*(char *)((int)piVar1 + 0x11) != '\0') {
        uVar7 = (uint)(*(char *)((int)piVar1 + 0x11) == '\x01');
      }
    }
  }
  uRam201179d4 = (uint)CONCAT11(cRam201178e1,cRam201178e0) | uVar7 << 0x10 |
                 (uint)bRam201178e3 << 0x18;
  uVar4 = 0x2cbbcebc;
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
    uVar4 = 0x2cbbcec4;
  }
  uVar8 = FUN_0ca4ef40(6,0,0x2ccccd70,0x2cccc978,0x2ce008b4,uVar8,uVar9,uVar10,uVar4);
  bVar3 = bRam201178e3;
  cVar2 = cRam201178e1;
  if (cRam20117b6c != cRam201178e0) {
    cRam20117b6c = cRam201178e0;
    uVar8 = FUN_0c8f7474(0x16,2,0);
  }
  if (cRam20117b6e != cVar2) {
    cRam20117b6e = cVar2;
    uVar8 = FUN_0c8f7474(0x16,3,0);
  }
  if (bRam20117b6d != bVar3) {
    bRam20117b6d = bVar3;
    uVar8 = FUN_0c8f7474(0x16,6,0);
  }
  if (iRam20117cbc < 0) goto LAB_0c8d73c4;
  if (cRam20117b6c == '\0') {
    if (bRam20117b6d == 0) {
      if (cRam20117b6e == '\0') {
        uVar8 = 0x2cbbcec4;
        uVar9 = 0x2cbbcec4;
      }
      else {
        uVar8 = 0x2cbbcec4;
        uVar9 = 0x2cbbcebc;
      }
      goto LAB_0c8d739e;
    }
    if (cRam20117b6e == '\0') {
      uVar8 = 0x2cbbcec4;
      uVar10 = 0x2cbbcebc;
      uVar9 = 0x2cbbcec4;
    }
    else {
      uVar9 = 0x2cbbcebc;
      uVar8 = 0x2cbbcec4;
      uVar10 = 0x2cbbcebc;
    }
  }
  else if (bRam20117b6d == 0) {
    if (cRam20117b6e == '\0') {
      uVar8 = 0x2cbbcebc;
      uVar9 = 0x2cbbcec4;
    }
    else {
      uVar8 = 0x2cbbcebc;
      uVar9 = uVar8;
    }
LAB_0c8d739e:
    uVar10 = 0x2cbbcec4;
  }
  else if (cRam20117b6e == '\0') {
    uVar10 = 0x2cbbcebc;
    uVar8 = uVar10;
    uVar9 = 0x2cbbcec4;
  }
  else {
    uVar8 = 0x2cbbcebc;
    uVar10 = 0x2cbbcebc;
    uVar9 = uVar8;
  }
  FUN_0ca4ef40(6,0,0x2ccccde4,0x2cccc978,0x2ce0089c,uVar8,uVar9,uVar10,uVar4);
  uVar8 = FUN_0ca27b7c(iRam20117cbc,0x906,&stack0xffffffe7);
LAB_0c8d73c4:
  if (cRam20117b6e == cVar2) {
    return uVar8;
  }
  cRam20117b6e = cVar2;
  puVar5 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar5 == (undefined4 *)0x0) {
    uVar4 = 0xffffffff;
  }
  else {
    *puVar5 = 0x16;
    puVar5[1] = 3;
    puVar5[2] = 0;
    puVar6 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar2 = cRam20118b18;
    if (puVar6 != (undefined4 *)0x0) {
      puVar6[1] = puRam200eb418;
      puVar6[2] = puVar5;
      *puVar6 = 0x200eb414;
      *puRam200eb418 = puVar6;
      puRam200eb418 = puVar6;
      if (cVar2 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar5);
    uVar4 = 0xfffffffe;
  }
  return uVar4;
}


