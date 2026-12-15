// FUN_0c817d64 @ 0xc817d64  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c817d64(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  if (*(int *)(param_1 + 0xa4) == 0) {
    return 0;
  }
  if (param_2 == 2) {
    FUN_0c8daab8(0x2ccae674);
    FUN_0c8d9db4(*(undefined4 *)(param_1 + 0xa4),2);
    uVar8 = 1;
  }
  else {
    FUN_0c8d9db4();
    uVar8 = 2;
  }
  FUN_0c8d9d04(*(undefined4 *)(param_1 + 0xa4),uVar8);
  iVar4 = *(int *)(param_1 + 0xa4);
  uVar5 = FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce0074c,*(undefined4 *)(iVar4 + 8),iVar4,
                       *(undefined4 *)(uVar8 * 4 + 0x2ce009ec));
  if ((*(byte *)(iVar4 + 0x11) == uVar8) ||
     (*(char *)(iVar4 + 0x11) = (char)uVar8, *(char *)(iVar4 + 0x1d) == '\0')) {
    return uVar5;
  }
  uVar8 = (uint)bRam201178e2;
  piVar1 = piRam201178f8;
  if (uVar8 != 0) {
    for (; piVar1 != (int *)0x201178f8; piVar1 = (int *)*piVar1) {
      if (*(char *)((int)piVar1 + 0x11) != '\0') {
        uVar8 = (uint)(*(char *)((int)piVar1 + 0x11) == '\x01');
      }
    }
  }
  uRam201179d4 = (uint)CONCAT11(cRam201178e1,cRam201178e0) | uVar8 << 0x10 |
                 (uint)bRam201178e3 << 0x18;
  uVar5 = 0x2cbbcebc;
  if (cRam201178e0 == '\0') {
    uVar9 = 0x2cbbcec4;
  }
  else {
    uVar9 = 0x2cbbcebc;
  }
  if (cRam201178e1 == '\0') {
    uVar10 = 0x2cbbcec4;
  }
  else {
    uVar10 = 0x2cbbcebc;
  }
  if (uVar8 == 0) {
    uVar11 = 0x2cbbcec4;
  }
  else {
    uVar11 = 0x2cbbcebc;
  }
  if (bRam201178e3 == 0) {
    uVar5 = 0x2cbbcec4;
  }
  uVar9 = FUN_0ca4ef40(6,0,0x2ccccd70,0x2cccc978,0x2ce008b4,uVar9,uVar10,uVar11,uVar5);
  bVar3 = bRam201178e3;
  cVar2 = cRam201178e1;
  if (cRam20117b6c != cRam201178e0) {
    cRam20117b6c = cRam201178e0;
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
  if (iRam20117cbc < 0) goto LAB_0c8d73c4;
  if (cRam20117b6c == '\0') {
    if (bRam20117b6d == 0) {
      if (cRam20117b6e == '\0') {
        uVar9 = 0x2cbbcec4;
        uVar10 = 0x2cbbcec4;
      }
      else {
        uVar9 = 0x2cbbcec4;
        uVar10 = 0x2cbbcebc;
      }
      goto LAB_0c8d739e;
    }
    if (cRam20117b6e == '\0') {
      uVar9 = 0x2cbbcec4;
      uVar11 = 0x2cbbcebc;
      uVar10 = 0x2cbbcec4;
    }
    else {
      uVar10 = 0x2cbbcebc;
      uVar9 = 0x2cbbcec4;
      uVar11 = 0x2cbbcebc;
    }
  }
  else if (bRam20117b6d == 0) {
    if (cRam20117b6e == '\0') {
      uVar9 = 0x2cbbcebc;
      uVar10 = 0x2cbbcec4;
    }
    else {
      uVar9 = 0x2cbbcebc;
      uVar10 = uVar9;
    }
LAB_0c8d739e:
    uVar11 = 0x2cbbcec4;
  }
  else if (cRam20117b6e == '\0') {
    uVar11 = 0x2cbbcebc;
    uVar9 = uVar11;
    uVar10 = 0x2cbbcec4;
  }
  else {
    uVar9 = 0x2cbbcebc;
    uVar11 = 0x2cbbcebc;
    uVar10 = uVar9;
  }
  FUN_0ca4ef40(6,0,0x2ccccde4,0x2cccc978,0x2ce0089c,uVar9,uVar10,uVar11,uVar5);
  uVar9 = FUN_0ca27b7c(iRam20117cbc,0x906,&stack0xffffffe7);
LAB_0c8d73c4:
  if (cRam20117b6e == cVar2) {
    return uVar9;
  }
  cRam20117b6e = cVar2;
  puVar6 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar6 == (undefined4 *)0x0) {
    uVar5 = 0xffffffff;
  }
  else {
    *puVar6 = 0x16;
    puVar6[1] = 3;
    puVar6[2] = 0;
    puVar7 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar2 = cRam20118b18;
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = puRam200eb418;
      puVar7[2] = puVar6;
      *puVar7 = 0x200eb414;
      *puRam200eb418 = puVar7;
      puRam200eb418 = puVar7;
      if (cVar2 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar6);
    uVar5 = 0xfffffffe;
  }
  return uVar5;
}


