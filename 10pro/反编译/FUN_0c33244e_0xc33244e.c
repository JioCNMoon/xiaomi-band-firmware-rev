// FUN_0c33244e @ 0xc33244e  (thumb)

undefined4 FUN_0c33244e(undefined4 param_1,int param_2,uint *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_r4;
  uint uVar5;
  uint uVar6;
  int unaff_r6;
  int unaff_r7;
  uint *unaff_r10;
  int *unaff_r11;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4;
  uVar5 = *param_3;
  *param_3 = param_4;
  *unaff_r10 = param_4;
  do {
    uVar6 = *(uint *)(unaff_r6 + 0x18);
    uVar3 = *(uint *)(unaff_r6 + 0x14);
    *(undefined4 *)(unaff_r7 + 0x1c) = *(undefined4 *)(unaff_r7 + 0x14);
    if (uVar6 == uVar3) {
      *(undefined4 *)(unaff_r6 + 0x18) = 0;
      uVar3 = uVar6;
      uVar6 = 0;
    }
    else {
      uVar3 = uVar3 - uVar6;
    }
    if (uVar3 < uVar5) {
      uStack00000000 = 0;
    }
    else {
      uStack00000000 = *(undefined4 *)(unaff_r7 + 4);
    }
    uStack00000004 = *(undefined4 *)(unaff_r7 + 0x50);
    uVar1 = FUN_0c332104();
    *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
    *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) - *(int *)(unaff_r7 + 0x1c);
    *unaff_r10 = *unaff_r10 + *(int *)(unaff_r7 + 0x1c);
    iVar4 = *(int *)(unaff_r6 + 0x18);
    iVar2 = *(int *)(unaff_r6 + 0x10);
    *(int *)(unaff_r7 + 8) = iVar4;
    *(uint *)(unaff_r7 + 0xc) = iVar4 - uVar6;
    func_0x0c4c8db0(param_2,iVar2 + uVar6);
    iVar2 = *(int *)(unaff_r7 + 0xc);
    uVar5 = (uVar5 - *(int *)(unaff_r7 + 8)) + uVar6;
    param_2 = param_2 + iVar2;
    *unaff_r11 = *unaff_r11 + iVar2;
  } while (((*(int *)(unaff_r7 + 0x10) == 0) && (iVar2 != 0)) && (uVar5 != 0));
  return *(undefined4 *)(unaff_r7 + 0x10);
}


