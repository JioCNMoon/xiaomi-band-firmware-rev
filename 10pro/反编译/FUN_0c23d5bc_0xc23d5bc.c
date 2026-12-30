// FUN_0c23d5bc @ 0xc23d5bc  (thumb)

void FUN_0c23d5bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *unaff_r5;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r11;
  bool bVar5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined8 uStack00000010;
  
  if (unaff_r9 != 0) {
    param_3 = param_4;
  }
  uStack00000010 = *(undefined8 *)(unaff_r8 + 0x18);
  uStack00000008 = *(undefined4 *)(unaff_r8 + 0xc);
  uStack00000004 = *(undefined4 *)(unaff_r8 + 0x14);
  uStack00000000 = *(undefined4 *)(unaff_r8 + 8);
  FUN_0c23f820(*(undefined4 *)(unaff_r7 + 0x14),0x2cb416dc,param_3,*(undefined4 *)(unaff_r8 + 4));
  if (unaff_r9 == 0) {
    if (unaff_r5 == (int *)0x0) {
      *(int *)(*(int *)(unaff_r7 + 0x18) + unaff_r11 * 4) = unaff_r8;
    }
    else {
      *unaff_r5 = unaff_r8;
    }
    *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) = *(int *)(*(int *)(unaff_r7 + 0x18) + 0x108) + 1;
  }
  uVar2 = *(uint *)(unaff_r8 + 0x18);
  iVar3 = *(int *)(unaff_r8 + 0x1c);
  if (uVar2 != 0 || iVar3 != 0) {
    iVar4 = *(int *)(unaff_r7 + 0x18);
    iVar1 = *(int *)(iVar4 + 0x104);
    bVar5 = uVar2 < *(uint *)(iVar4 + 0x100);
    if ((int)((iVar3 - iVar1) - (uint)bVar5) < 0 !=
        (SBORROW4(iVar3,iVar1) != SBORROW4(iVar3 - iVar1,(uint)bVar5))) {
      *(uint *)(iVar4 + 0x100) = uVar2;
      *(int *)(iVar4 + 0x104) = iVar3;
    }
  }
  return;
}


