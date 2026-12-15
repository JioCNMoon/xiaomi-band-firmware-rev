// FUN_0c72268c @ 0xc72268c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int FUN_0c72268c(int param_1)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  if (*(int *)(param_1 + 0x20c) != 0) {
    return param_1;
  }
  uVar4 = FUN_0c8d95a0(0x2cc7fff4);
  *(undefined4 *)(param_1 + 0x20c) = uVar4;
  FUN_0c8d9b98(uVar4,0);
  FUN_0c8d9db4(*(undefined4 *)(param_1 + 0x20c),1);
  FUN_0c8d9d04(*(undefined4 *)(param_1 + 0x20c),2);
  iVar5 = *(int *)(param_1 + 0x20c);
  iVar6 = FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce0074c,*(undefined4 *)(iVar5 + 8),iVar5,
                       uRam2ce009f4);
  if ((*(char *)(iVar5 + 0x11) == '\x02') ||
     (*(undefined1 *)(iVar5 + 0x11) = 2, *(char *)(iVar5 + 0x1d) == '\0')) {
    return iVar6;
  }
  uVar9 = (uint)bRam201178e2;
  piVar1 = piRam201178f8;
  if (uVar9 != 0) {
    for (; piVar1 != (int *)0x201178f8; piVar1 = (int *)*piVar1) {
      if (*(char *)((int)piVar1 + 0x11) != '\0') {
        uVar9 = (uint)(*(char *)((int)piVar1 + 0x11) == '\x01');
      }
    }
  }
  uRam201179d4 = (uint)CONCAT11(cRam201178e1,cRam201178e0) | uVar9 << 0x10 |
                 (uint)bRam201178e3 << 0x18;
  uVar4 = 0x2cbbcebc;
  if (cRam201178e0 == '\0') {
    uVar10 = 0x2cbbcec4;
  }
  else {
    uVar10 = 0x2cbbcebc;
  }
  if (cRam201178e1 == '\0') {
    uVar11 = 0x2cbbcec4;
  }
  else {
    uVar11 = 0x2cbbcebc;
  }
  if (uVar9 == 0) {
    uVar12 = 0x2cbbcec4;
  }
  else {
    uVar12 = 0x2cbbcebc;
  }
  if (bRam201178e3 == 0) {
    uVar4 = 0x2cbbcec4;
  }
  iVar5 = FUN_0ca4ef40(6,0,0x2ccccd70,0x2cccc978,0x2ce008b4,uVar10,uVar11,uVar12,uVar4);
  bVar3 = bRam201178e3;
  cVar2 = cRam201178e1;
  if (cRam20117b6c != cRam201178e0) {
    cRam20117b6c = cRam201178e0;
    iVar5 = FUN_0c8f7474(0x16,2,0);
  }
  if (cRam20117b6e != cVar2) {
    cRam20117b6e = cVar2;
    iVar5 = FUN_0c8f7474(0x16,3,0);
  }
  if (bRam20117b6d != bVar3) {
    bRam20117b6d = bVar3;
    iVar5 = FUN_0c8f7474(0x16,6,0);
  }
  if (iRam20117cbc < 0) goto LAB_0c8d73c4;
  if (cRam20117b6c == '\0') {
    if (bRam20117b6d == 0) {
      if (cRam20117b6e == '\0') {
        uVar10 = 0x2cbbcec4;
        uVar11 = 0x2cbbcec4;
      }
      else {
        uVar10 = 0x2cbbcec4;
        uVar11 = 0x2cbbcebc;
      }
      goto LAB_0c8d739e;
    }
    if (cRam20117b6e == '\0') {
      uVar10 = 0x2cbbcec4;
      uVar12 = 0x2cbbcebc;
      uVar11 = 0x2cbbcec4;
    }
    else {
      uVar11 = 0x2cbbcebc;
      uVar10 = 0x2cbbcec4;
      uVar12 = 0x2cbbcebc;
    }
  }
  else if (bRam20117b6d == 0) {
    if (cRam20117b6e == '\0') {
      uVar10 = 0x2cbbcebc;
      uVar11 = 0x2cbbcec4;
    }
    else {
      uVar10 = 0x2cbbcebc;
      uVar11 = uVar10;
    }
LAB_0c8d739e:
    uVar12 = 0x2cbbcec4;
  }
  else if (cRam20117b6e == '\0') {
    uVar12 = 0x2cbbcebc;
    uVar10 = uVar12;
    uVar11 = 0x2cbbcec4;
  }
  else {
    uVar10 = 0x2cbbcebc;
    uVar12 = 0x2cbbcebc;
    uVar11 = uVar10;
  }
  FUN_0ca4ef40(6,0,0x2ccccde4,0x2cccc978,0x2ce0089c,uVar10,uVar11,uVar12,uVar4);
  iVar5 = FUN_0ca27b7c(iRam20117cbc,0x906,&stack0xffffffe7);
LAB_0c8d73c4:
  if (cRam20117b6e == cVar2) {
    return iVar5;
  }
  cRam20117b6e = cVar2;
  puVar7 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar7 == (undefined4 *)0x0) {
    iVar5 = -1;
  }
  else {
    *puVar7 = 0x16;
    puVar7[1] = 3;
    puVar7[2] = 0;
    puVar8 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar2 = cRam20118b18;
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = puRam200eb418;
      puVar8[2] = puVar7;
      *puVar8 = 0x200eb414;
      *puRam200eb418 = puVar8;
      puRam200eb418 = puVar8;
      if (cVar2 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return 0;
    }
    FUN_0ca57f88(puVar7);
    iVar5 = -2;
  }
  return iVar5;
}


