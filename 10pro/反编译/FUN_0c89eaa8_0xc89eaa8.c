// FUN_0c89eaa8 @ 0xc89eaa8  (thumb)

undefined4 FUN_0c89eaa8(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int unaff_r4;
  int unaff_r6;
  int iVar4;
  int unaff_r7;
  undefined4 unaff_r9;
  uint uVar5;
  uint uVar6;
  
  iVar4 = unaff_r6 - param_2;
  iVar3 = param_2 + (param_4 >> 1) * -4;
  iVar2 = iVar3;
  if (iVar4 != 0) {
    iVar2 = func_0x0c4c7d80(iVar3,param_2,iVar4);
    iVar3 = *(int *)(unaff_r4 + 4) + (param_4 >> 1) * -4;
  }
  *(int *)(unaff_r4 + 4) = iVar3;
  *(undefined4 **)(unaff_r4 + 8) = (undefined4 *)(iVar4 + iVar2);
  *(undefined4 *)(iVar4 + iVar2) = unaff_r9;
  iVar4 = *(int *)(unaff_r4 + 8) + 4;
  *(int *)(unaff_r4 + 8) = iVar4;
  iVar2 = *(int *)(unaff_r4 + 0x14);
  if (*(int *)(unaff_r4 + 4) != iVar4) {
    uVar5 = iVar2 + *(int *)(unaff_r4 + 0x10);
    uVar6 = uVar5 >> 3;
    iVar3 = uVar6 * 0x24924925;
    iVar4 = *(int *)(*(int *)(unaff_r4 + 4) + (uVar6 / 7) * 4) +
            (uVar5 + (uVar6 / 7) * -0x38) * 0x48;
    if (iVar4 != 0) {
      func_0x0c4c8db0(iVar4,unaff_r7 + 0x10,0x48);
      iVar2 = *(int *)(unaff_r4 + 0x14);
      iVar3 = extraout_r1;
    }
  }
  iVar4 = *(int *)(unaff_r7 + 0xc);
  *(int *)(unaff_r4 + 0x14) = iVar2 + 1;
  iVar2 = *(int *)(iVar4 + 0x10);
  uVar1 = func_0x0c4c8eb0(0,iVar3);
  *(undefined4 *)(iVar2 + 0x18) = uVar1;
  uVar1 = func_0x0c4c8eb0(0);
  iVar3 = *(int *)(iVar4 + 4);
  *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  uVar1 = *(undefined4 *)(iVar3 + 0x14);
  *(undefined4 *)(iVar2 + 0x20) = uVar1;
  func_0x0c4c92f0(uVar1,1);
  func_0x0c4c80b8(*(undefined4 *)(iVar2 + 0x20),&UNK_0c95cb01);
  return *(undefined4 *)(unaff_r7 + 0xc);
}


