// FUN_0c605c2c @ 0xc605c2c  (thumb)

void FUN_0c605c2c(void)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uStack_44;
  uint auStack_40 [7];
  
  if (iRam20105310 == 0) {
    FUN_0ca4ef40(3,0,0x2cc47070,0x2cc454b0,0x2cdc58cc);
    return;
  }
  if (*(int *)(iRam20105310 + 0x18) == 0) {
    FUN_0ca4ef40(3,0,0x2cc47184,0x2cc454b0,0x2cdc58cc);
    return;
  }
  iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
  if (*(char *)(iVar2 + 0xd1) == '\0') {
    puVar3 = (uint *)func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
    uVar9 = *puVar3;
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
    uVar11 = *(uint *)(iVar2 + 4);
  }
  else {
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
    cVar1 = *(char *)(iVar2 + 0x139);
    puVar3 = (uint *)func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
    uVar9 = *puVar3;
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
    uVar11 = *(uint *)(iVar2 + 4);
    if (cVar1 == '\0') {
      uVar10 = 1;
      iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
      uVar12 = (uint)*(byte *)(iVar2 + 8);
      goto LAB_0c605c80;
    }
  }
  uVar10 = 0;
  iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x34));
  uVar12 = *(uint *)(iVar2 + 0xc);
LAB_0c605c80:
  if (((uVar9 != 0) && (uVar11 != 0)) && (uVar12 != 0)) {
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
    iVar8 = *(int *)(iVar2 + 4);
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
    iVar2 = *(int *)(iVar2 + 0x6c);
    if (uVar10 == 0) {
      iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
      iVar4 = *(int *)(iVar4 + 0x13c);
    }
    else {
      iVar4 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
      iVar4 = *(int *)(iVar4 + 0xd4);
    }
    uVar5 = func_0x0c5965a8(*(undefined4 *)(iRam20105310 + 0x18));
    FUN_0c5ff3c8(uVar5,0x90,(uint)(iVar8 * 100) / uVar9,(uint)(iVar2 * 100) / uVar11,
                 (uint)(iVar4 * 100) / uVar12,uVar10 ^ 1,0,0,0);
    func_0x0c597290(uVar5,2,0,0x68);
    uVar5 = func_0x0c597170(*(undefined4 *)(iRam20105310 + 0x18));
    func_0x0c596248(uVar5,0x138,0x200007d1);
    func_0x0c595b38(uVar5,2,0);
    FUN_0c909364(uVar5,0x2011a0e8,0xff,0);
    func_0x0c597290(uVar5,2,0,0x100);
    uVar6 = FUN_0ca41974(0x2cc475e0);
    func_0x0c595c20(uVar5,uVar6);
    uVar6 = func_0x0c595bb0(*(undefined4 *)(iRam20105310 + 0x18));
    func_0x0c596248(uVar6,0x138,0x200007d1);
    func_0x0c596f60(uVar6,0,0);
    func_0x0c597288(uVar6,0,0);
    func_0x0c5975c0(uVar6,0,0);
    func_0x0c595bc8(uVar6,0,0);
    func_0x0c596568(uVar6,0,0);
    func_0x0c595d88(uVar6,0,0);
    func_0x0c597180(uVar6,0,0);
    func_0x0c5964b8(uVar6,0x10);
    func_0x0c596128(uVar6,0);
    func_0x0c595d68(uVar6,2,2);
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
    auStack_40[0] = *(uint *)(iVar2 + 4);
    iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
    auStack_40[1] = *(undefined4 *)(iVar2 + 0x6c);
    if (uVar10 == 0) {
      iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
      auStack_40[2] = *(undefined4 *)(iVar2 + 0x13c);
    }
    else {
      iVar2 = func_0x0c595db0(**(undefined4 **)(iRam20105310 + 0x30));
      auStack_40[2] = *(undefined4 *)(iVar2 + 0xd4);
    }
    iVar2 = 0;
    auStack_40[3] = uRam2cdc59b0;
    auStack_40[4] = uRam2cdc59b4;
    auStack_40[5] = uRam2cdc59b8;
    puVar3 = auStack_40 + 3;
    puVar13 = auStack_40;
    while( true ) {
      uVar7 = func_0x0c597170(uVar6);
      FUN_0c909364(uVar7,0x20119f8c,0xff,0);
      uStack_44 = *puVar3 & 0xffffff;
      func_0x0c5966a0(uVar7,uStack_44,0);
      iVar2 = iVar2 + 1;
      func_0x0c5973b8(uVar7,0x2cc355d4,*puVar13);
      if (iVar2 == 3) break;
      uVar7 = func_0x0c597170(uVar6);
      FUN_0c909364(uVar7,0x20119f8c,0x7f,0);
      func_0x0c5966a0(uVar7,0xffffff,0);
      func_0x0c595c20(uVar7,0x2cbef188);
      puVar3 = puVar3 + 1;
      puVar13 = puVar13 + 1;
    }
    func_0x0c596ac8(uVar6,uVar5,0xe,0,8);
    return;
  }
  return;
}


