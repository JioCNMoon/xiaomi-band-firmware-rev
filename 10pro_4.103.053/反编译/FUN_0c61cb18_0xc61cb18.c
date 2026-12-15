// FUN_0c61cb18 @ 0xc61cb18  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */

int * FUN_0c61cb18(undefined4 param_1,int param_2)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 in_stack_ffffffcc;
  undefined1 uVar11;
  undefined4 in_stack_ffffffd0;
  byte bVar13;
  int iVar12;
  undefined4 in_stack_ffffffd4;
  undefined1 uVar14;
  undefined4 in_stack_ffffffd8;
  undefined1 uVar15;
  undefined4 in_stack_ffffffdc;
  undefined1 uVar16;
  
  bVar13 = (byte)((uint)in_stack_ffffffd0 >> 0x18);
  uVar11 = (undefined1)((uint)in_stack_ffffffcc >> 0x18);
  uVar16 = (undefined1)((uint)in_stack_ffffffdc >> 0x18);
  uVar15 = (undefined1)((uint)in_stack_ffffffd8 >> 0x18);
  uVar14 = (undefined1)((uint)in_stack_ffffffd4 >> 0x18);
  piVar2 = (int *)FUN_0ca4ef40(6,0,0x2cc4c670,0x2cc4a27c,0x2cdc7034);
  if ((param_2 == 0) || (piVar2 = (int *)func_0x0c596910(0xc), piVar2 == (int *)0x0)) {
    return piVar2;
  }
  piRam20105d18 = piVar2;
  iVar3 = FUN_0c61a9e0();
  *piVar2 = iVar3;
  if (iVar3 == 0) {
    piVar2 = (int *)func_0x0c596b38(piVar2);
    piRam20105d18 = (int *)0x0;
    return piVar2;
  }
  func_0x0c5972e8(param_2);
  uVar4 = func_0x0c595bb0(param_2);
  func_0x0c596248(uVar4,0x150,0x1e0);
  func_0x0c5964b8(uVar4,0x10);
  func_0x0c5964d0(uVar4,CONCAT13(uVar14,0xd84ff),0);
  func_0x0c596f60(uVar4,0xff,0);
  func_0x0c597288(uVar4,0);
  func_0x0c5975c0(uVar4,0);
  func_0x0c595bc8(uVar4,0);
  func_0x0c596568(uVar4,0);
  func_0x0c595d88(uVar4,0);
  uVar5 = FUN_0ca41974(0x2cc4c68c);
  uVar5 = FUN_0c5f96d8(param_2,uVar5,0,0,0);
  func_0x0c5964d0(uVar5,CONCAT22((short)(CONCAT13(uVar15,0xd0000) >> 0x10),0x84ff),0);
  func_0x0c596f60(uVar5,0xff,0);
  uVar5 = func_0x0c597170(uVar4);
  uVar6 = FUN_0c909348(0x20119f5c);
  func_0x0c595d58(uVar5,uVar6,0);
  func_0x0c596868(uVar5,0xff,0);
  func_0x0c5964c0(uVar5,0x144);
  uVar6 = FUN_0ca41974(0x2cc4c698);
  func_0x0c5973b8(uVar5,0x2cbe8de4,uVar6);
  func_0x0c595b38(uVar5,2,0);
  func_0x0c597290(uVar5,2,0,0x192);
  FUN_0c90948c(uVar5);
  uVar4 = func_0x0c595bb0(uVar4);
  func_0x0c5964b8(uVar4,0x10);
  func_0x0c5964d0(uVar4,CONCAT13(uVar16,0xffffff),0);
  func_0x0c596f60(uVar4,0xff,0);
  func_0x0c597288(uVar4,0,0);
  func_0x0c596248(uVar4,0x110);
  func_0x0c597238(uVar4,0x10,0);
  func_0x0c597290(uVar4,2,0,0x68);
  uVar5 = CONCAT13(uVar11,0xffffff);
  iVar12 = (uint)bVar13 << 0x18;
  iVar3 = func_0x0c596538(uVar4);
  func_0x0c5971b0(iVar3,0xf4);
  func_0x0c5974c8(iVar3,iVar12);
  func_0x0c597570(iVar3,uVar5);
  func_0x0c596708(iVar3,0xff,0);
  func_0x0c597290(iVar3,9,0,0);
  func_0x0c597760(iVar3,uVar5,0);
  func_0x0c597288(iVar3,0,0);
  piVar2[1] = iVar3;
  (**(code **)(*piVar2 + 0x14))(*piVar2,0xc61cae9,param_2,piVar2);
  iVar3 = FUN_0c8d95a0(0x2cc4bdf8);
  piVar2[2] = iVar3;
  FUN_0c8d9b98(iVar3,0);
  FUN_0c8d9ed4(piVar2[2],1);
  FUN_0c8d9d04(piVar2[2],1);
  iVar3 = piVar2[2];
  piVar2 = (int *)FUN_0ca4ef40(6,0,0x2cccd5bc,0x2cccc978,0x2ce0074c,*(undefined4 *)(iVar3 + 8),iVar3
                               ,uRam2ce009f0);
  if ((*(char *)(iVar3 + 0x11) == '\x01') ||
     (*(undefined1 *)(iVar3 + 0x11) = 1, *(char *)(iVar3 + 0x1d) == '\0')) {
    return piVar2;
  }
  uVar9 = (uint)bRam201178e2;
  piVar2 = piRam201178f8;
  if (uVar9 != 0) {
    for (; piVar2 != (int *)0x201178f8; piVar2 = (int *)*piVar2) {
      if (*(char *)((int)piVar2 + 0x11) != '\0') {
        uVar9 = (uint)(*(char *)((int)piVar2 + 0x11) == '\x01');
      }
    }
  }
  uRam201179d4 = (uint)CONCAT11(cRam201178e1,cRam201178e0) | uVar9 << 0x10 |
                 (uint)bRam201178e3 << 0x18;
  uVar4 = 0x2cbbcebc;
  if (cRam201178e0 == '\0') {
    uVar5 = 0x2cbbcec4;
  }
  else {
    uVar5 = 0x2cbbcebc;
  }
  if (cRam201178e1 == '\0') {
    uVar6 = 0x2cbbcec4;
  }
  else {
    uVar6 = 0x2cbbcebc;
  }
  if (uVar9 == 0) {
    uVar10 = 0x2cbbcec4;
  }
  else {
    uVar10 = 0x2cbbcebc;
  }
  if (bRam201178e3 == 0) {
    uVar4 = 0x2cbbcec4;
  }
  piVar2 = (int *)FUN_0ca4ef40(6,0,0x2ccccd70,0x2cccc978,0x2ce008b4,uVar5,uVar6,uVar10,uVar4);
  bVar13 = bRam201178e3;
  cVar1 = cRam201178e1;
  if (cRam20117b6c != cRam201178e0) {
    cRam20117b6c = cRam201178e0;
    piVar2 = (int *)FUN_0c8f7474(0x16,2,0);
  }
  if (cRam20117b6e != cVar1) {
    cRam20117b6e = cVar1;
    piVar2 = (int *)FUN_0c8f7474(0x16,3,0);
  }
  if (bRam20117b6d != bVar13) {
    bRam20117b6d = bVar13;
    piVar2 = (int *)FUN_0c8f7474(0x16,6,0);
  }
  if (iRam20117cbc < 0) goto LAB_0c8d73c4;
  if (cRam20117b6c == '\0') {
    if (bRam20117b6d == 0) {
      if (cRam20117b6e == '\0') {
        uVar5 = 0x2cbbcec4;
        uVar6 = 0x2cbbcec4;
      }
      else {
        uVar5 = 0x2cbbcec4;
        uVar6 = 0x2cbbcebc;
      }
      goto LAB_0c8d739e;
    }
    if (cRam20117b6e == '\0') {
      uVar5 = 0x2cbbcec4;
      uVar10 = 0x2cbbcebc;
      uVar6 = 0x2cbbcec4;
    }
    else {
      uVar6 = 0x2cbbcebc;
      uVar5 = 0x2cbbcec4;
      uVar10 = 0x2cbbcebc;
    }
  }
  else if (bRam20117b6d == 0) {
    if (cRam20117b6e == '\0') {
      uVar5 = 0x2cbbcebc;
      uVar6 = 0x2cbbcec4;
    }
    else {
      uVar5 = 0x2cbbcebc;
      uVar6 = uVar5;
    }
LAB_0c8d739e:
    uVar10 = 0x2cbbcec4;
  }
  else if (cRam20117b6e == '\0') {
    uVar10 = 0x2cbbcebc;
    uVar5 = uVar10;
    uVar6 = 0x2cbbcec4;
  }
  else {
    uVar5 = 0x2cbbcebc;
    uVar10 = 0x2cbbcebc;
    uVar6 = uVar5;
  }
  FUN_0ca4ef40(6,0,0x2ccccde4,0x2cccc978,0x2ce0089c,uVar5,uVar6,uVar10,uVar4);
  piVar2 = (int *)FUN_0ca27b7c(iRam20117cbc,0x906,&stack0xffffffe7);
LAB_0c8d73c4:
  if (cRam20117b6e == cVar1) {
    return piVar2;
  }
  cRam20117b6e = cVar1;
  puVar7 = (undefined4 *)FUN_0ca57fd4(0xc);
  if (puVar7 == (undefined4 *)0x0) {
    piVar2 = (int *)0xffffffff;
  }
  else {
    *puVar7 = 0x16;
    puVar7[1] = 3;
    puVar7[2] = 0;
    puVar8 = (undefined4 *)FUN_0ca57fd4(0xc);
    cVar1 = cRam20118b18;
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = puRam200eb418;
      puVar8[2] = puVar7;
      *puVar8 = 0x200eb414;
      *puRam200eb418 = puVar8;
      puRam200eb418 = puVar8;
      if (cVar1 == '\0') {
        cRam20118b18 = '\x01';
        FUN_0c27e970(uRam200fdf10,0x20118ad4,&UNK_0c8f72f9);
      }
      FUN_0c27ea2c(0x20118ad4);
      return (int *)0x0;
    }
    FUN_0ca57f88(puVar7);
    piVar2 = (int *)0xfffffffe;
  }
  return piVar2;
}


