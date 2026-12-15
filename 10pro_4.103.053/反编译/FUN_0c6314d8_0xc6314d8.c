// FUN_0c6314d8 @ 0xc6314d8  (thumb)

void FUN_0c6314d8(void)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc80a4);
  uVar4 = FUN_0c6336e0();
  pbVar1 = pbRam201066dc;
  if (pbRam201066dc == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7c50);
    return;
  }
  uVar10 = 0;
  uVar5 = (uint)pbRam201066dc[1];
  bVar2 = *pbRam201066dc;
  uVar7 = (uint)bVar2;
  if ((uVar5 != 10) && (uVar5 == uVar7)) {
    FUN_0ca4ef40(6,0,0x2cc4f048,0x2cc4e0d8,0x2cdc7c50,*(undefined4 *)(uVar5 * 0x10 + 0x2cdc7cd4));
    return;
  }
  uVar6 = *(undefined4 *)(pbRam201066dc + 8);
  pbRam201066dc[1] = bVar2;
  pbVar1[2] = 0;
  *(undefined4 *)(pbVar1 + 4) = uVar6;
  if (uVar7 == 10) {
    pbVar1[2] = bVar2;
    *pbVar1 = 0;
    pbVar1[8] = 0;
    pbVar1[9] = 0;
    pbVar1[10] = 0;
    pbVar1[0xb] = 0;
LAB_0c62ef52:
    iVar8 = *(int *)(uVar10 * 0x10 + 0x2cdc7cd8);
  }
  else {
    if (*(int *)(uVar7 * 0x10 + 0x2cdc7cdc) == 0) {
      *pbVar1 = 0;
      pbVar1[8] = 0;
      pbVar1[9] = 0;
      pbVar1[10] = 0;
      pbVar1[0xb] = 0;
      pbVar1[2] = 10;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8,0x2cdc7c50,*(undefined4 *)(uVar7 * 0x10 + 0x2cdc7cd4));
      (**(code **)((uint)pbRam201066dc[1] * 0x10 + 0x2cdc7cdc))(uVar4,0);
      pbVar1 = pbRam201066dc;
      pbRam201066dc[2] = 10;
      uVar7 = (uint)pbVar1[1];
      *pbVar1 = 0;
      pbVar1[8] = 0;
      pbVar1[9] = 0;
      pbVar1[10] = 0;
      pbVar1[0xb] = 0;
      uVar10 = 0;
      if (uVar7 == 10) goto LAB_0c62ef52;
    }
    uVar9 = *(undefined4 *)(uVar7 * 0x10 + 0x2cdc7cd4);
    uVar6 = uRam2cdc7cd4;
    FUN_0ca4ef40(6,0,0x2cc4f098,0x2cc4e0d8,0x2cdc7c50,uVar9,uRam2cdc7cd4);
    pbVar3 = pbRam201066dc;
    pbVar1 = pbRam201066dc + 1;
    if (*pbVar1 == 10) {
      bVar2 = *pbRam201066dc;
    }
    else {
      iVar8 = *(int *)(pbRam201066dc + 0xc);
      uVar11 = *(undefined4 *)(pbRam201066dc + 4);
      if (iVar8 < 5) {
        *(int *)(pbRam201066dc + 0xc) = iVar8 + 1;
        pbVar3[(iVar8 + 3) * 8] = *pbVar1;
        *(undefined4 *)(pbVar3 + (iVar8 + 1) * 8 + 0x14) = uVar11;
        FUN_0c62ec24();
        uVar10 = (uint)*pbRam201066dc;
        goto LAB_0c62ef52;
      }
      FUN_0ca4ef40(3,0,0x2cc4f0c0,0x2cc4e0d8,0x2cdc7c3c,uVar9,uVar6);
      bVar2 = *pbRam201066dc;
    }
    iVar8 = *(int *)((uint)bVar2 * 0x10 + 0x2cdc7cd8);
  }
  if (iVar8 == 0) {
    return;
  }
  func_0x0c5972e8(uVar4);
  FUN_0ca4ef40(6,0,0x2cc4f0e0,0x2cc4e0d8,0x2cdc7c50,
               *(undefined4 *)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd4),0);
                    /* WARNING: Could not recover jumptable at 0x0c62ef9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd8))(uVar4,0);
  return;
}


