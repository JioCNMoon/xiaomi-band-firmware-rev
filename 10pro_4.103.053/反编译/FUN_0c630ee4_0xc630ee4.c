// FUN_0c630ee4 @ 0xc630ee4  (thumb)

void FUN_0c630ee4(void)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  
  uVar3 = func_0x0c597408();
  if (4 < uVar3) {
    return;
  }
  bVar2 = *(byte *)(uVar3 + 0x2cdc7fb0);
  uVar3 = (uint)bVar2;
  FUN_0c6336e0();
  uRam201066fc = func_0x0c597318();
  FUN_0ca4ef40(6,0,0x2cc4f870,0x2cc4e0d8,0x2cdc7fe8,uRam201066fc);
  uVar4 = FUN_0c6336e0();
  pbVar9 = pbRam201066dc;
  if (pbRam201066dc == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7c50);
    return;
  }
  uVar5 = (uint)pbRam201066dc[1];
  bVar1 = *pbRam201066dc;
  uVar7 = (uint)bVar1;
  if ((uVar5 != 10) && (uVar5 == uVar7)) {
    FUN_0ca4ef40(6,0,0x2cc4f048,0x2cc4e0d8,0x2cdc7c50,*(undefined4 *)(uVar5 * 0x10 + 0x2cdc7cd4));
    return;
  }
  uVar6 = *(undefined4 *)(pbRam201066dc + 8);
  pbRam201066dc[1] = bVar1;
  pbVar9[2] = bVar2;
  *(undefined4 *)(pbVar9 + 4) = uVar6;
  if (uVar7 == 10) {
    pbVar9[2] = bVar1;
    *pbVar9 = bVar2;
    pbVar9[8] = 0;
    pbVar9[9] = 0;
    pbVar9[10] = 0;
    pbVar9[0xb] = 0;
LAB_0c62ef52:
    iVar8 = *(int *)(uVar3 * 0x10 + 0x2cdc7cd8);
  }
  else {
    if (*(int *)(uVar7 * 0x10 + 0x2cdc7cdc) == 0) {
      *pbVar9 = bVar2;
      pbVar9[8] = 0;
      pbVar9[9] = 0;
      pbVar9[10] = 0;
      pbVar9[0xb] = 0;
      pbVar9[2] = 10;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8,0x2cdc7c50,*(undefined4 *)(uVar7 * 0x10 + 0x2cdc7cd4));
      (**(code **)((uint)pbRam201066dc[1] * 0x10 + 0x2cdc7cdc))(uVar4,0);
      pbVar9 = pbRam201066dc;
      pbRam201066dc[2] = 10;
      uVar7 = (uint)pbVar9[1];
      *pbVar9 = bVar2;
      pbVar9[8] = 0;
      pbVar9[9] = 0;
      pbVar9[10] = 0;
      pbVar9[0xb] = 0;
      if (uVar7 == 10) goto LAB_0c62ef52;
    }
    if (uVar3 == 10) {
LAB_0c62efe6:
      iVar8 = *(int *)(pbVar9 + 0xc);
      uVar6 = *(undefined4 *)(pbVar9 + 4);
      if (iVar8 < 5) {
        *(int *)(pbVar9 + 0xc) = iVar8 + 1;
        pbVar9[(iVar8 + 3) * 8] = (byte)uVar7;
        *(undefined4 *)(pbVar9 + (iVar8 + 1) * 8 + 0x14) = uVar6;
        FUN_0c62ec24();
        uVar3 = (uint)*pbRam201066dc;
        goto LAB_0c62ef52;
      }
      FUN_0ca4ef40(3,0,0x2cc4f0c0,0x2cc4e0d8,0x2cdc7c3c);
      bVar2 = *pbRam201066dc;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc4f098,0x2cc4e0d8,0x2cdc7c50,*(undefined4 *)(uVar7 * 0x10 + 0x2cdc7cd4),
                   *(undefined4 *)(uVar3 * 0x10 + 0x2cdc7cd4));
      uVar7 = (uint)pbRam201066dc[1];
      pbVar9 = pbRam201066dc;
      if (uVar7 != 10) goto LAB_0c62efe6;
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


