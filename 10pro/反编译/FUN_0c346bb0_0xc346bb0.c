// FUN_0c346bb0 @ 0xc346bb0  (thumb)

int FUN_0c346bb0(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  uint uStack_28;
  int iStack_24;
  int iStack_20;
  
  if (param_3 != 0) {
    FUN_0c142194(&uStack_28);
    iVar6 = iStack_24 +
            ((((iStack_24 << 5 | uStack_28 >> 0x1b) - iStack_24) -
             (uint)(uStack_28 * 0x20 < uStack_28)) * 0x200 | uStack_28 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_28 * 0x3e00,uStack_28);
    uVar2 = iStack_20 / 1000;
    *(uint *)(param_3 + 0x160) = uStack_28 * 1000000 + uVar2;
    *(uint *)(param_3 + 0x164) =
         iStack_24 +
         (((iVar6 * 0x40 | uStack_28 * 0x3e01 >> 0x1a) - iVar6) -
         (uint)(uStack_28 * 0xf8040 < uStack_28 * 0x3e01)) +
         (uint)CARRY4(uStack_28 * 999999,uStack_28) +
         ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_28 * 1000000,uVar2);
    FUN_0c14a59c(0,param_3 + 0x168,&UNK_0c407965,param_3,0);
    return 0;
  }
  uVar8 = FUN_0c124180(0x2cb6c8f0,0x12ce);
  psVar3 = (short *)((ulonglong)uVar8 >> 0x20);
  uVar2 = (uint)uVar8 >> 0x11;
  sVar4 = *(short *)(uVar2 + 0x14);
  if (*(short *)(uVar2 + 0x10) == -0x8000) {
    sVar5 = 0x7fff;
  }
  else {
    sVar5 = -*(short *)(uVar2 + 0x10);
  }
  bVar7 = sVar4 == -0x8000;
  if (bVar7) {
    sVar4 = 0x7fff;
  }
  sVar1 = *(short *)(uVar2 + 0x12);
  if (!bVar7) {
    sVar4 = -sVar4;
  }
  *psVar3 = sVar5;
  psVar3[1] = sVar1;
  psVar3[2] = sVar4;
  return (int)sVar1;
}


