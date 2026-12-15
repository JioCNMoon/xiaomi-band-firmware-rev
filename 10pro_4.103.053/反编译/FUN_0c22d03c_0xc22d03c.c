// FUN_0c22d03c @ 0xc22d03c  (thumb)

int FUN_0c22d03c(int param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uStack_14;
  uint uVar2;
  
  if (param_2 < 0) {
    uStack_14 = param_2 * 2 | 1;
  }
  else {
    param_4 = (uint)*(byte *)(param_1 + 0x58);
    if (param_4 == 0) {
      iVar4 = FUN_0c22cf8c(param_1,&uStack_14);
      if (iVar4 != 0) {
        return iVar4;
      }
      uStack_14 = uStack_14 << 1;
    }
    else {
      uStack_14 = param_2 * 2;
    }
  }
  uVar2 = uStack_14 & 0x7f;
  uVar1 = (undefined1)uVar2;
  piVar5 = (int *)(param_1 + 4);
  uVar6 = uStack_14;
  while (uVar6 = uVar6 >> 7, uVar6 != 0) {
    FUN_0c276e3c(piVar5,uVar2 | 0x80);
    uVar2 = uVar6 & 0x7f;
    uVar1 = (undefined1)uVar2;
  }
  iVar4 = *(int *)(param_1 + 8);
  uVar2 = iVar4 + 1;
  if (*(uint *)(param_1 + 0xc) < uVar2) {
    if (*(int *)(param_1 + 0x10) == 0) {
      uVar6 = *(uint *)(param_1 + 0xc) * 3 >> 1;
      if (uVar6 < uVar2) {
        uVar6 = uVar2;
      }
      iVar3 = (**(code **)(param_1 + 0x14))
                        (*(undefined4 *)(param_1 + 0x18),*piVar5,uVar6,*(code **)(param_1 + 0x14),
                         param_4);
      if (iVar3 != 0) {
        iVar4 = *(int *)(param_1 + 8);
        *piVar5 = iVar3;
        *(uint *)(param_1 + 0xc) = uVar6;
        goto LAB_0c276e50;
      }
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
    return -1;
  }
  iVar3 = *piVar5;
LAB_0c276e50:
  *(undefined1 *)(iVar3 + iVar4) = uVar1;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return 0;
}


