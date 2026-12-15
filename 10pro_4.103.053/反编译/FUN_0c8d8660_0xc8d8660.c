// FUN_0c8d8660 @ 0xc8d8660  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

undefined4 FUN_0c8d8660(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_38 [32];
  
  iVar3 = FUN_0c8f3240();
  iVar4 = FUN_0c8fa044();
  FUN_0ca4ef40(6,0,0x2cccd260,0x2ccccb18,0x2ce004b8,iVar4);
  if ((iVar3 == 0) && (iVar4 != 2)) {
    uVar5 = FUN_0ca4ef40(6,0,0x2cccd2dc,0x2ccccb18,0x2ce004b8,0x2cbbcec4);
    if (cRam20117b6f == '\0') {
      return uVar5;
    }
    cRam20117b6f = 0;
LAB_0c8d86b4:
    uRam201179e8 = uRam201179e8 & 0xfffffffe;
    uRam20117aa4 = uRam20117aa4 & 0xfffffffe;
    uRam20117b68 = uRam20117b68 & 0xfffffffe;
  }
  else {
    uVar5 = FUN_0ca4ef40(6,0,0x2cccd2dc,0x2ccccb18,0x2ce004b8,0x2cbbcebc);
    if (cRam20117b6f != '\0') {
      return uVar5;
    }
    cRam20117b6f = 1;
    if (cRam20117d58 == '\0') goto LAB_0c8d86b4;
    uRam201179e8 = uRam201179e8 | 1;
    uRam20117aa4 = uRam20117aa4 | 1;
    uRam20117b68 = uRam20117b68 | 1;
  }
  FUN_0ca46938(auStack_38,0x20,0x2ccb3144);
  FUN_0c281b38(uRam20117810,0x2cccd288,auStack_38,0xc8d5f41,0);
  FUN_0ca46938(auStack_38,0x20,0x2ccb3144,uRam20117aa4);
  FUN_0c281b38(uRam20117810,0x2cccd2a0,auStack_38,0xc8d5f41,0);
  FUN_0ca46938(auStack_38,0x20,0x2ccb3144,uRam20117b68);
  FUN_0c281b38(uRam20117810,0x2cccd2c0,auStack_38,0xc8d5f41,0);
  FUN_0c8d7480(0);
  uVar5 = FUN_0c8d7aa8(0);
  cVar2 = cRam201178e3;
  cVar1 = cRam201178e1;
  if (cRam20117b6c != cRam201178e0) {
    cRam20117b6c = cRam201178e0;
    uVar5 = FUN_0c8f7474(0x16,2,0);
  }
  if (cRam20117b6e != cVar1) {
    cRam20117b6e = cVar1;
    uVar5 = FUN_0c8f7474(0x16,3,0);
  }
  if (cRam20117b6d != cVar2) {
    cRam20117b6d = cVar2;
    uVar5 = FUN_0c8f7474(0x16,6,0);
  }
  if (iRam20117cbc < 0) goto LAB_0c8d883a;
  auStack_38[0] = 0;
  if (cRam20117b6c == '\0') {
    if (cRam20117b6d == '\0') {
      if (cRam20117b6e == '\0') {
        uVar9 = 0x2cbbcec4;
        uVar5 = uVar9;
      }
      else {
        uVar5 = 0x2cbbcebc;
        uVar9 = 0x2cbbcec4;
        auStack_38[0] = 4;
      }
LAB_0c8d8814:
      uVar8 = 0x2cbbcec4;
    }
    else if (cRam20117b6e == '\0') {
      uVar8 = 0x2cbbcebc;
      uVar9 = 0x2cbbcec4;
      auStack_38[0] = 1;
      uVar5 = 0x2cbbcec4;
    }
    else {
      uVar8 = 0x2cbbcebc;
      uVar9 = 0x2cbbcec4;
      auStack_38[0] = 5;
      uVar5 = uVar8;
    }
  }
  else {
    if (cRam20117b6d == '\0') {
      if (cRam20117b6e == '\0') {
        uVar5 = 0x2cbbcec4;
        uVar9 = 0x2cbbcebc;
        auStack_38[0] = 2;
      }
      else {
        uVar5 = 0x2cbbcebc;
        auStack_38[0] = 6;
        uVar9 = 0x2cbbcebc;
      }
      goto LAB_0c8d8814;
    }
    if (cRam20117b6e == '\0') {
      uVar9 = 0x2cbbcebc;
      uVar8 = 0x2cbbcebc;
      auStack_38[0] = 3;
      uVar5 = 0x2cbbcec4;
    }
    else {
      uVar9 = 0x2cbbcebc;
      auStack_38[0] = 7;
      uVar8 = 0x2cbbcebc;
      uVar5 = uVar9;
    }
  }
  FUN_0ca4ef40(6,0,0x2ccccde4,0x2cccc978,0x2ce0089c,uVar9,uVar5,uVar8);
  uVar5 = FUN_0ca27b7c(iRam20117cbc,0x906,auStack_38);
LAB_0c8d883a:
  if (cRam20117b6e == cVar1) {
    return uVar5;
  }
  cRam20117b6e = cVar1;
  puVar6 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar6 == (undefined4 *)0x0) {
    uVar5 = 0xffffffff;
  }
  else {
    *puVar6 = 0x16;
    puVar6[1] = 3;
    puVar6[2] = 0;
    puVar7 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar1 = cRam20118b18;
    if (puVar7 != (undefined4 *)0x0) {
      puVar7[1] = puRam200eb418;
      puVar7[2] = puVar6;
      *puVar7 = 0x200eb414;
      *puRam200eb418 = puVar7;
      puRam200eb418 = puVar7;
      if (cVar1 == '\0') {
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


