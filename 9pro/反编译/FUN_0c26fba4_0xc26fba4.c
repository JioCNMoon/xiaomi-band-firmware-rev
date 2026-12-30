// FUN_0c26fba4 @ 0xc26fba4  (thumb)

void FUN_0c26fba4(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int extraout_r1;
  int iVar4;
  int unaff_r4;
  int unaff_r6;
  ushort unaff_r9;
  uint uVar5;
  uint uVar6;
  
  for (; (uint)unaff_r9 < *(uint *)(unaff_r4 + 6); unaff_r9 = unaff_r9 + 1) {
    iVar2 = *(int *)(unaff_r4 + 10) + unaff_r6 * (uint)unaff_r9;
    param_2 = FUN_0c267d20(iVar2,param_2);
    if (param_2 != 0) {
      *(uint *)(iVar2 + 4) = (uint)*(ushort *)(param_2 + 0xe);
      FUN_0c26f464();
      param_2 = extraout_r1;
    }
  }
  iVar2 = FUN_0c26c744(*(uint *)(unaff_r4 + 2) & 0xff);
  uVar1 = FUN_0c26c780(*(uint *)(unaff_r4 + 2) & 0xff);
  if (iVar2 == 0) {
    FUN_0c06b0e8(3,0x2c6b885a,0x2c6bf31a,0x2c6b9044);
  }
  else {
    uVar5 = 0;
    uVar6 = 0;
    while (((uVar5 & 0xffff) < *(uint *)(unaff_r4 + 6) && (uVar6 < uVar1))) {
      iVar4 = *(int *)(unaff_r4 + 10) + (uVar5 & 0xffff) * 0xc;
      iVar3 = FUN_0c267d20(iVar4);
      if (iVar3 == 0) {
        *(uint *)(iVar4 + 4) = (uint)*(ushort *)(uVar6 * 0x14 + iVar2 + 0xe);
        uVar6 = uVar6 + 1 & 0xffff;
        FUN_0c26f464();
      }
      uVar5 = uVar5 + 1;
    }
  }
  return;
}


