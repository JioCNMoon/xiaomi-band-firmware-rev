// FUN_0c631660 @ 0xc631660  (thumb)

void FUN_0c631660(void)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  
  if (iRam20106704 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4fb0c,0x2cc4e0d8,0x2cdc80e4);
    return;
  }
  iVar4 = func_0x0c596998();
  if (iVar4 != 7) {
    return;
  }
  uVar5 = FUN_0c6336e0();
  pbVar1 = pbRam201066dc;
  iVar4 = iRam20106704 + 0xa8;
  if (pbRam201066dc == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7c50);
    return;
  }
  uVar11 = 5;
  uVar6 = (uint)pbRam201066dc[1];
  bVar2 = *pbRam201066dc;
  uVar8 = (uint)bVar2;
  if ((uVar6 != 10) && (uVar6 == uVar8)) {
    FUN_0ca4ef40(6,0,0x2cc4f048,0x2cc4e0d8,0x2cdc7c50,*(undefined4 *)(uVar6 * 0x10 + 0x2cdc7cd4));
    return;
  }
  uVar7 = *(undefined4 *)(pbRam201066dc + 8);
  pbRam201066dc[1] = bVar2;
  pbVar1[2] = 5;
  *(undefined4 *)(pbVar1 + 4) = uVar7;
  if (uVar8 == 10) {
    pbVar1[2] = bVar2;
    *pbVar1 = 5;
    *(int *)(pbVar1 + 8) = iVar4;
LAB_0c62ef52:
    iVar9 = *(int *)(uVar11 * 0x10 + 0x2cdc7cd8);
  }
  else {
    if (*(int *)(uVar8 * 0x10 + 0x2cdc7cdc) == 0) {
      *pbVar1 = 5;
      *(int *)(pbVar1 + 8) = iVar4;
      pbVar1[2] = 10;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8,0x2cdc7c50,*(undefined4 *)(uVar8 * 0x10 + 0x2cdc7cd4));
      (**(code **)((uint)pbRam201066dc[1] * 0x10 + 0x2cdc7cdc))(uVar5,iVar4);
      pbVar1 = pbRam201066dc;
      pbRam201066dc[2] = 10;
      uVar8 = (uint)pbVar1[1];
      *pbVar1 = 5;
      *(int *)(pbVar1 + 8) = iVar4;
      if (uVar8 == 10) goto LAB_0c62ef52;
    }
    uVar10 = *(undefined4 *)(uVar8 * 0x10 + 0x2cdc7cd4);
    uVar7 = uRam2cdc7d24;
    FUN_0ca4ef40(6,0,0x2cc4f098,0x2cc4e0d8,0x2cdc7c50,uVar10,uRam2cdc7d24);
    pbVar3 = pbRam201066dc;
    pbVar1 = pbRam201066dc + 1;
    if (*pbVar1 == 10) {
      bVar2 = *pbRam201066dc;
    }
    else {
      iVar9 = *(int *)(pbRam201066dc + 0xc);
      uVar12 = *(undefined4 *)(pbRam201066dc + 4);
      if (iVar9 < 5) {
        *(int *)(pbRam201066dc + 0xc) = iVar9 + 1;
        pbVar3[(iVar9 + 3) * 8] = *pbVar1;
        *(undefined4 *)(pbVar3 + (iVar9 + 1) * 8 + 0x14) = uVar12;
        FUN_0c62ec24();
        uVar11 = (uint)*pbRam201066dc;
        goto LAB_0c62ef52;
      }
      FUN_0ca4ef40(3,0,0x2cc4f0c0,0x2cc4e0d8,0x2cdc7c3c,uVar10,uVar7);
      bVar2 = *pbRam201066dc;
    }
    iVar9 = *(int *)((uint)bVar2 * 0x10 + 0x2cdc7cd8);
  }
  if (iVar9 == 0) {
    return;
  }
  func_0x0c5972e8(uVar5);
  FUN_0ca4ef40(6,0,0x2cc4f0e0,0x2cc4e0d8,0x2cdc7c50,
               *(undefined4 *)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd4),iVar4);
                    /* WARNING: Could not recover jumptable at 0x0c62ef9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd8))(uVar5,iVar4);
  return;
}


