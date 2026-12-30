// FUN_0c0d2e10 @ 0xc0d2e10  (thumb)

float FUN_0c0d2e10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auStack_50 [4];
  undefined1 auStack_4c [8];
  
  iVar1 = iRam200ec278;
  uVar12 = *(undefined4 *)(iRam200ec278 + 0x5ac);
  uVar13 = *(undefined4 *)(iRam200ec278 + 0x5b0);
  puVar7 = (undefined4 *)(iRam200ec278 + 0x5a8);
  uVar14 = *(undefined4 *)(iRam200ec278 + 0x5c4);
  uVar11 = *puVar7;
  uVar6 = (undefined4)*(undefined8 *)(iRam200ec278 + 0x5a0);
  uVar10 = (undefined4)((ulonglong)*(undefined8 *)(iRam200ec278 + 0x5a0) >> 0x20);
  uVar2 = FUN_0c0d98be(uVar6,uVar10,uVar11,uVar12,uVar13,uVar14,param_1,param_2);
  uVar3 = FUN_0c0d98be(uVar6,uVar10,uVar11,uVar12,uVar13,uVar14,param_3,param_4);
  if (uVar2 == uVar3) {
    fVar8 = (float)FUN_0c0d2a18(param_1,param_2,*(undefined4 *)(iVar1 + 0x598),
                                *(undefined4 *)(iVar1 + 0x59c),*(undefined4 *)(iVar1 + 0x5a0),
                                *(undefined4 *)(iVar1 + 0x5a4),*puVar7,
                                *(undefined4 *)(iVar1 + 0x5ac),*(undefined4 *)(iVar1 + 0x5b0),
                                *(undefined4 *)(iVar1 + 0x5b4),*(undefined4 *)(iVar1 + 0x5b8),
                                *(undefined4 *)(iVar1 + 0x5bc),*(undefined4 *)(iVar1 + 0x5c0),
                                *(undefined4 *)(iVar1 + 0x5c4),1,uVar2,auStack_4c);
    fVar9 = (float)FUN_0c0d2a18(param_3,param_4,*(undefined4 *)(iRam200ec278 + 0x598),
                                *(undefined4 *)(iRam200ec278 + 0x59c),
                                *(undefined4 *)(iRam200ec278 + 0x5a0),
                                *(undefined4 *)(iRam200ec278 + 0x5a4),
                                *(undefined4 *)(iRam200ec278 + 0x5a8),
                                *(undefined4 *)(iRam200ec278 + 0x5ac),
                                *(undefined4 *)(iRam200ec278 + 0x5b0),
                                *(undefined4 *)(iRam200ec278 + 0x5b4),
                                *(undefined4 *)(iRam200ec278 + 0x5b8),
                                *(undefined4 *)(iRam200ec278 + 0x5bc),
                                *(undefined4 *)(iRam200ec278 + 0x5c0),
                                *(undefined4 *)(iRam200ec278 + 0x5c4),1,uVar2,auStack_50);
    return ABS(fVar9 - fVar8);
  }
  uVar5 = uVar3 + 1;
  uVar4 = uVar5 & 3;
  if ((int)uVar5 < 1) {
    uVar4 = -(-uVar5 & 3);
  }
  if ((uVar4 == uVar2) || (uVar5 == uVar2)) {
    fVar8 = (float)FUN_0c0d2a18(param_1,param_2,*(undefined4 *)(iVar1 + 0x598),
                                *(undefined4 *)(iVar1 + 0x59c),*(undefined4 *)(iVar1 + 0x5a0),
                                *(undefined4 *)(iVar1 + 0x5a4),*puVar7,
                                *(undefined4 *)(iVar1 + 0x5ac),*(undefined4 *)(iVar1 + 0x5b0),
                                *(undefined4 *)(iVar1 + 0x5b4),*(undefined4 *)(iVar1 + 0x5b8),
                                *(undefined4 *)(iVar1 + 0x5bc),*(undefined4 *)(iVar1 + 0x5c0),
                                *(undefined4 *)(iVar1 + 0x5c4),1,uVar2,auStack_4c);
    uVar6 = 2;
  }
  else {
    uVar5 = uVar2 + 1;
    uVar4 = uVar5 & 3;
    if ((int)uVar5 < 1) {
      uVar4 = -(-uVar5 & 3);
    }
    if ((uVar3 != uVar4) && (uVar3 != uVar5)) {
      return -100000.0;
    }
    fVar8 = (float)FUN_0c0d2a18(param_1,param_2,*(undefined4 *)(iVar1 + 0x598),
                                *(undefined4 *)(iVar1 + 0x59c),*(undefined4 *)(iVar1 + 0x5a0),
                                *(undefined4 *)(iVar1 + 0x5a4),*puVar7,
                                *(undefined4 *)(iVar1 + 0x5ac),*(undefined4 *)(iVar1 + 0x5b0),
                                *(undefined4 *)(iVar1 + 0x5b4),*(undefined4 *)(iVar1 + 0x5b8),
                                *(undefined4 *)(iVar1 + 0x5bc),*(undefined4 *)(iVar1 + 0x5c0),
                                *(undefined4 *)(iVar1 + 0x5c4),2,uVar2,auStack_4c);
    uVar6 = 1;
  }
  fVar9 = (float)FUN_0c0d2a18(param_3,param_4,*(undefined4 *)(iRam200ec278 + 0x598),
                              *(undefined4 *)(iRam200ec278 + 0x59c),
                              *(undefined4 *)(iRam200ec278 + 0x5a0),
                              *(undefined4 *)(iRam200ec278 + 0x5a4),
                              *(undefined4 *)(iRam200ec278 + 0x5a8),
                              *(undefined4 *)(iRam200ec278 + 0x5ac),
                              *(undefined4 *)(iRam200ec278 + 0x5b0),
                              *(undefined4 *)(iRam200ec278 + 0x5b4),
                              *(undefined4 *)(iRam200ec278 + 0x5b8),
                              *(undefined4 *)(iRam200ec278 + 0x5bc),
                              *(undefined4 *)(iRam200ec278 + 0x5c0),
                              *(undefined4 *)(iRam200ec278 + 0x5c4),uVar6,uVar3,auStack_50);
  return fVar8 + fVar9;
}


