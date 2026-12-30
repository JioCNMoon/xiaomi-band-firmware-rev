// FUN_0c55d1a8 @ 0xc55d1a8  (thumb)

void FUN_0c55d1a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  uint uVar5;
  int unaff_r7;
  int iVar6;
  int unaff_r10;
  bool bVar7;
  bool bVar8;
  
  uVar4 = *(undefined4 *)(param_3 + 0x5c);
  *(int *)(unaff_r7 + 0xc) = param_3;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
  *(int *)(unaff_r7 + 0x24) = unaff_r10;
  FUN_0c134a70(unaff_r7 + 0x20);
  iVar2 = *(int *)(unaff_r7 + 0xc);
  *(int *)(unaff_r5 + 0xc) = *(int *)(unaff_r7 + 0x3c) + 1;
  uVar5 = *(uint *)(unaff_r7 + 0x10);
  *(undefined4 *)(unaff_r5 + 0x14) = *(undefined4 *)(unaff_r7 + 0x38);
  uVar1 = *(uint *)(iVar2 + 0x58);
  iVar6 = *(int *)(unaff_r7 + 0x14);
  iVar2 = FUN_0c67e758(uVar5 - uVar1,iVar6 - (uint)(uVar5 < uVar1),0x15180,0);
  *(undefined2 *)(unaff_r5 + 0x1c) = 1;
  *(int *)(unaff_r5 + 0x18) = iVar2 + 1;
  uVar1 = *(uint *)(unaff_r4 + 0x108);
  bVar8 = SBORROW4(unaff_r10,iVar6) != SBORROW4(unaff_r10 - iVar6,(uint)(uVar1 < uVar5));
  bVar7 = (int)((unaff_r10 - iVar6) - (uint)(uVar1 < uVar5)) < 0;
  if (bVar7 != bVar8) {
    uVar1 = 1;
  }
  uVar3 = (undefined1)uVar1;
  if (bVar7 == bVar8) {
    uVar3 = 0;
  }
  *(undefined1 *)(unaff_r5 + 0x1e) = uVar3;
  return;
}


