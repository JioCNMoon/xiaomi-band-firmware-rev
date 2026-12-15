// FUN_0c19f344 @ 0xc19f344  (thumb)

void FUN_0c19f344(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  if ((int)param_2 < 1) {
    if (-0xf4628 < (int)param_2) {
      uVar3 = uVar2 + param_2 * 0x10;
      goto LAB_0c19f362;
    }
    if (param_2 == 0xfff0b9d8) {
      uVar3 = *(int *)(param_1 + 0x10) + 0x28;
      goto LAB_0c19f362;
    }
    piVar4 = (int *)**(int **)(param_1 + 0x14);
    if ((char)piVar4[2] != '\x16') {
      iVar5 = *piVar4;
      iVar1 = -0xf4628 - param_2;
      param_2 = (uint)*(byte *)(iVar5 + 6);
      if (iVar1 <= (int)param_2) {
        uVar3 = iVar5 + iVar1 * 0x10;
        goto LAB_0c19f362;
      }
    }
  }
  else {
    uVar3 = **(int **)(param_1 + 0x14) + param_2 * 0x10;
    if (uVar3 < uVar2) goto LAB_0c19f362;
  }
  uVar3 = *(int *)(param_1 + 0x10) + 0x38;
LAB_0c19f362:
  FUN_0c1b4bf0(param_1,uVar2,uVar3,param_2,param_4);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return;
}


