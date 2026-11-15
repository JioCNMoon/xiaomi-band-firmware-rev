/* styleList @ 0xc8c54cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 styleList(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  code *pcVar8;
  undefined4 *unaff_r7;
  
  iVar1 = _DAT_0c8c551c;
  param_3 = param_3 * 0x1000;
  unaff_r7[2] = param_4;
  iVar2 = *(int *)(param_3 + 0x1c);
  iVar7 = iVar2;
  if (iVar2 == *(int *)(param_3 + 0x20)) {
    iVar7 = 0;
  }
  iVar3 = *(int *)(param_3 + 0x28);
  unaff_r7[5] = iVar1 * (*(int *)(param_3 + 0x20) - iVar2 >> 2);
  iVar5 = *(int *)(param_3 + 0x2c);
  iVar2 = iVar3;
  if (iVar3 == iVar5) {
    iVar2 = 0;
  }
  pcVar8 = *(code **)(param_3 + 0x18);
  unaff_r7[6] = iVar2;
  unaff_r7[7] = iVar1 * (iVar5 - iVar3 >> 2);
  uVar4 = *(undefined4 *)(param_3 + 0x10);
  uVar6 = *(undefined4 *)(param_3 + 0x14);
  unaff_r7[4] = iVar7;
  *unaff_r7 = uVar4;
  unaff_r7[1] = uVar6;
  (*pcVar8)(*(undefined4 *)(param_3 + 8));
  return 0;
}

