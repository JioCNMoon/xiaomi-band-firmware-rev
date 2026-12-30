// FUN_0c55d1d4 @ 0xc55d1d4  (thumb)

void FUN_0c55d1d4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int unaff_r8;
  int unaff_r10;
  bool bVar4;
  bool bVar5;
  
  iVar1 = FUN_0c67e758(param_1,param_2,0x15180,0);
  *(undefined2 *)(unaff_r5 + 0x1c) = 1;
  *(int *)(unaff_r5 + 0x18) = iVar1 + 1;
  uVar3 = *(uint *)(unaff_r4 + 0x108);
  bVar5 = SBORROW4(unaff_r10,unaff_r8) != SBORROW4(unaff_r10 - unaff_r8,(uint)(uVar3 < unaff_r6));
  bVar4 = (int)((unaff_r10 - unaff_r8) - (uint)(uVar3 < unaff_r6)) < 0;
  if (bVar4 != bVar5) {
    uVar3 = 1;
  }
  uVar2 = (undefined1)uVar3;
  if (bVar4 == bVar5) {
    uVar2 = 0;
  }
  *(undefined1 *)(unaff_r5 + 0x1e) = uVar2;
  return;
}


