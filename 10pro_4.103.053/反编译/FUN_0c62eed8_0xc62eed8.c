// FUN_0c62eed8 @ 0xc62eed8  (thumb)

void FUN_0c62eed8(undefined4 param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  
  pbVar7 = pbRam201066dc;
  if (pbRam201066dc == (byte *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4efdc,0x2cc4e0d8,0x2cdc7c50);
    return;
  }
  uVar3 = (uint)pbRam201066dc[1];
  bVar1 = *pbRam201066dc;
  uVar5 = (uint)bVar1;
  if ((uVar3 != 10) && (uVar3 == uVar5)) {
    FUN_0ca4ef40(6,0,0x2cc4f048,0x2cc4e0d8,0x2cdc7c50,*(undefined4 *)(uVar3 * 0x10 + 0x2cdc7cd4));
    return;
  }
  uVar4 = *(undefined4 *)(pbRam201066dc + 8);
  pbRam201066dc[1] = bVar1;
  bVar2 = (byte)param_2;
  pbVar7[2] = bVar2;
  *(undefined4 *)(pbVar7 + 4) = uVar4;
  if (uVar5 == 10) {
    pbVar7[2] = bVar1;
    *pbVar7 = bVar2;
    *(undefined4 *)(pbVar7 + 8) = param_3;
LAB_0c62ef52:
    iVar6 = *(int *)(param_2 * 0x10 + 0x2cdc7cd8);
  }
  else {
    if (*(int *)(uVar5 * 0x10 + 0x2cdc7cdc) == 0) {
      *pbVar7 = bVar2;
      *(undefined4 *)(pbVar7 + 8) = param_3;
      pbVar7[2] = 10;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc4f074,0x2cc4e0d8,0x2cdc7c50,*(undefined4 *)(uVar5 * 0x10 + 0x2cdc7cd4));
      (**(code **)((uint)pbRam201066dc[1] * 0x10 + 0x2cdc7cdc))(param_1,param_3);
      pbVar7 = pbRam201066dc;
      pbRam201066dc[2] = 10;
      uVar5 = (uint)pbVar7[1];
      *pbVar7 = bVar2;
      *(undefined4 *)(pbVar7 + 8) = param_3;
      if (uVar5 == 10) goto LAB_0c62ef52;
    }
    if (param_2 == 10) {
LAB_0c62efe6:
      iVar6 = *(int *)(pbVar7 + 0xc);
      uVar4 = *(undefined4 *)(pbVar7 + 4);
      if (iVar6 < 5) {
        *(int *)(pbVar7 + 0xc) = iVar6 + 1;
        pbVar7[(iVar6 + 3) * 8] = (byte)uVar5;
        *(undefined4 *)(pbVar7 + (iVar6 + 1) * 8 + 0x14) = uVar4;
        FUN_0c62ec24();
        param_2 = (uint)*pbRam201066dc;
        goto LAB_0c62ef52;
      }
      FUN_0ca4ef40(3,0,0x2cc4f0c0,0x2cc4e0d8,0x2cdc7c3c);
      bVar1 = *pbRam201066dc;
    }
    else {
      FUN_0ca4ef40(6,0,0x2cc4f098,0x2cc4e0d8,0x2cdc7c50,*(undefined4 *)(uVar5 * 0x10 + 0x2cdc7cd4),
                   *(undefined4 *)(param_2 * 0x10 + 0x2cdc7cd4));
      uVar5 = (uint)pbRam201066dc[1];
      pbVar7 = pbRam201066dc;
      if (uVar5 != 10) goto LAB_0c62efe6;
      bVar1 = *pbRam201066dc;
    }
    iVar6 = *(int *)((uint)bVar1 * 0x10 + 0x2cdc7cd8);
  }
  if (iVar6 == 0) {
    return;
  }
  func_0x0c5972e8(param_1);
  FUN_0ca4ef40(6,0,0x2cc4f0e0,0x2cc4e0d8,0x2cdc7c50,
               *(undefined4 *)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd4),param_3);
                    /* WARNING: Could not recover jumptable at 0x0c62ef9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)((uint)*pbRam201066dc * 0x10 + 0x2cdc7cd8))(param_1,param_3);
  return;
}


