// FUN_0c673d4c @ 0xc673d4c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c673d4c(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ushort uStack_222;
  undefined1 auStack_220 [254];
  byte abStack_122 [5];
  undefined1 auStack_11d [253];
  
  if (cRam201279c5 == '\0') {
    FUN_0c130d20(6,0x2cc18e78);
    return 0;
  }
  uStack_222 = 0;
  iVar1 = FUN_0c6560d4(0x34);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc18eac);
    uVar4 = 0;
    goto LAB_0c673eb8;
  }
  iVar2 = FUN_0c65ee24(1);
  if ((iVar2 == 0) || (iVar2 == 0xe5)) {
    FUN_0c6563f8(1);
    FUN_0c130d20(6,0x2cc18e5c,5);
    FUN_0c6560fc(auStack_220,0,4);
    FUN_0c6560fc(abStack_122 + 2,0,4);
    FUN_0c656108(auStack_220,0x2cd50e10,5);
    iVar2 = FUN_0c65e7e8(auStack_220,5,abStack_122 + 2,0x800,&uStack_222,10000);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cc18f0c,0x2cd50de8,0xe7);
      goto LAB_0c673f06;
    }
    uVar3 = (uint)uStack_222;
    FUN_0c130d20(7,0x2cc18f34,0x2cd50de8,0xeb,uVar3);
    if (CONCAT11(abStack_122[uStack_222],abStack_122[uStack_222 + 1]) != -0x7000) {
      FUN_0c130d20(3,0x2cc18f88,0x2cd50de8,0x10a,uVar3);
      return 0;
    }
    FUN_0c130d20(6,0x2cc18e5c,5,0x9000,uVar3);
    FUN_0c6560fc(auStack_220,0,4);
    FUN_0c6560fc(abStack_122 + 2,0,4);
    FUN_0c656108(auStack_220,0x2cd50e18,5);
    iVar2 = FUN_0c65e7e8(auStack_220,5,abStack_122 + 2,0x800,&uStack_222,10000);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cc18f0c,0x2cd50de8,0xf1);
      goto LAB_0c673f06;
    }
    if (CONCAT11(abStack_122[uStack_222],abStack_122[uStack_222 + 1]) != -0x7000) {
      FUN_0c130d20(3,0x2cc18f88,0x2cd50de8,0x106);
      return 0;
    }
    *(ushort *)(iVar1 + 0x32) = (ushort)abStack_122[4];
    FUN_0c656108(iVar1,auStack_11d);
    uVar4 = _FUN_0c673f7c;
    if (*(short *)(iVar1 + 0x32) != 0) {
      puVar6 = (undefined1 *)(iVar1 + -1);
      iVar2 = param_1;
      do {
        FUN_0c12a8bc(iVar2,3,uVar4,puVar6[1]);
        puVar5 = puVar6 + (2 - iVar1);
        iVar2 = iVar2 + 2;
        puVar6 = puVar6 + 1;
      } while ((int)puVar5 < (int)(uint)*(ushort *)(iVar1 + 0x32));
    }
    FUN_0c130d20(6,0x2cc18f60,0x2cd50dd8,0xc2,param_1);
    uVar4 = 1;
  }
  else {
    FUN_0c130d20(3,0x2cc18ee0,0x2cd50de8,0xde);
LAB_0c673f06:
    uVar4 = 0;
  }
  FUN_0c6560e0(iVar1);
LAB_0c673eb8:
  iVar1 = FUN_0c65ee24(0);
  if (iVar1 == 0) {
    return uVar4;
  }
  if (iVar1 != 0xe5) {
    FUN_0c130d20(3,0x2cc18fbc,0x2cd50de8,0x114);
    return 0;
  }
  return uVar4;
}


