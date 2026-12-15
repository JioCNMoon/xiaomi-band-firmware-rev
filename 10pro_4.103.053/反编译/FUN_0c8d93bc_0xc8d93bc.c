// FUN_0c8d93bc @ 0xc8d93bc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

uint FUN_0c8d93bc(uint param_1)

{
  int *piVar1;
  char cVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 auStack_19 [9];
  
  if (bRam201178e2 == param_1) {
    return param_1;
  }
  bRam201178e2 = (byte)param_1;
  FUN_0ca46938(&uStack_30,0x20,0x2ccb3144);
  FUN_0c281b38(uRam20117810,0x2cccd420,&uStack_30,0xc8d5f41,0);
  uVar6 = (uint)bRam201178e2;
  piVar1 = piRam201178f8;
  if (uVar6 != 0) {
    for (; piVar1 != (int *)0x201178f8; piVar1 = (int *)*piVar1) {
      if (*(char *)((int)piVar1 + 0x11) != '\0') {
        uVar6 = (uint)(*(char *)((int)piVar1 + 0x11) == '\x01');
      }
    }
  }
  uRam201179d4 = (uint)CONCAT11(cRam201178e1,cRam201178e0) | uVar6 << 0x10 |
                 (uint)bRam201178e3 << 0x18;
  uStack_28 = 0x2cbbcebc;
  if (cRam201178e0 == '\0') {
    uVar7 = 0x2cbbcec4;
  }
  else {
    uVar7 = 0x2cbbcebc;
  }
  if (cRam201178e1 == '\0') {
    uStack_30 = 0x2cbbcec4;
  }
  else {
    uStack_30 = 0x2cbbcebc;
  }
  if (uVar6 == 0) {
    uStack_2c = 0x2cbbcec4;
  }
  else {
    uStack_2c = 0x2cbbcebc;
  }
  if (bRam201178e3 == 0) {
    uStack_28 = 0x2cbbcec4;
  }
  uVar6 = FUN_0ca4ef40(6,0,0x2ccccd70,0x2cccc978,0x2ce008b4,uVar7);
  bVar3 = bRam201178e3;
  cVar2 = cRam201178e1;
  if (cRam20117b6c != cRam201178e0) {
    cRam20117b6c = cRam201178e0;
    uVar6 = FUN_0c8f7474(0x16,2,0);
  }
  if (cRam20117b6e != cVar2) {
    cRam20117b6e = cVar2;
    uVar6 = FUN_0c8f7474(0x16,3,0);
  }
  if (bRam20117b6d != bVar3) {
    bRam20117b6d = bVar3;
    uVar6 = FUN_0c8f7474(0x16,6,0);
  }
  if (iRam20117cbc < 0) goto LAB_0c8d73c4;
  auStack_19[0] = 0;
  if (cRam20117b6c == '\0') {
    if (bRam20117b6d == 0) {
      if (cRam20117b6e == '\0') {
        uVar7 = 0x2cbbcec4;
        uStack_30 = 0x2cbbcec4;
      }
      else {
        uVar7 = 0x2cbbcec4;
        uStack_30 = 0x2cbbcebc;
        auStack_19[0] = 4;
      }
      goto LAB_0c8d739e;
    }
    if (cRam20117b6e == '\0') {
      uVar7 = 0x2cbbcec4;
      uStack_2c = 0x2cbbcebc;
      uStack_30 = 0x2cbbcec4;
      auStack_19[0] = 1;
    }
    else {
      uStack_30 = 0x2cbbcebc;
      uVar7 = 0x2cbbcec4;
      uStack_2c = 0x2cbbcebc;
      auStack_19[0] = 5;
    }
  }
  else if (bRam20117b6d == 0) {
    if (cRam20117b6e == '\0') {
      uVar7 = 0x2cbbcebc;
      auStack_19[0] = 2;
      uStack_30 = 0x2cbbcec4;
    }
    else {
      uVar7 = 0x2cbbcebc;
      auStack_19[0] = 6;
      uStack_30 = uVar7;
    }
LAB_0c8d739e:
    uStack_2c = 0x2cbbcec4;
  }
  else if (cRam20117b6e == '\0') {
    uStack_2c = 0x2cbbcebc;
    auStack_19[0] = 3;
    uVar7 = uStack_2c;
    uStack_30 = 0x2cbbcec4;
  }
  else {
    uVar7 = 0x2cbbcebc;
    auStack_19[0] = 7;
    uStack_2c = 0x2cbbcebc;
    uStack_30 = uVar7;
  }
  FUN_0ca4ef40(6,0,0x2ccccde4,0x2cccc978,0x2ce0089c,uVar7);
  uVar6 = FUN_0ca27b7c(iRam20117cbc,0x906,auStack_19);
LAB_0c8d73c4:
  if (cRam20117b6e == cVar2) {
    return uVar6;
  }
  cRam20117b6e = cVar2;
  puVar4 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar4 == (undefined4 *)0x0) {
    uVar6 = 0xffffffff;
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
    uVar6 = 0xfffffffe;
  }
  return uVar6;
}


