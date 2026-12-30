// FUN_0c0c4588 @ 0xc0c4588  (thumb)

void FUN_0c0c4588(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  int iVar8;
  
  if (((*param_2 & 0xffff) < (uint)*(ushort *)(param_1 + 0x2c)) &&
     ((param_2[1] & 0xffff) < (uint)*(ushort *)(param_1 + 0x50))) {
    uVar7 = *param_2 & 0xffff;
    uVar1 = param_2[1] & 0xffff;
    iVar3 = uVar7 * 8;
    iVar5 = uVar1 * 8;
    if ((*(byte *)(param_1 + 0x174) & 1) == 0) {
      if ((*(short *)(param_1 + 0x15c) == 0) || (*(short *)(param_1 + 0x15e) == 0)) {
        pcVar6 = *(code **)(param_1 + 0x244);
        iVar3 = *(int *)(iVar3 + *(int *)(param_1 + 0x30) + 4) -
                *(int *)(iVar5 + *(int *)(param_1 + 0x54) + 4);
        iVar4 = *(int *)(*(int *)(param_1 + 0x30) + uVar7 * 8) -
                *(int *)(*(int *)(param_1 + 0x54) + uVar1 * 8);
      }
      else {
        iVar3 = *(int *)(param_1 + 0x38) + iVar3;
        iVar5 = *(int *)(param_1 + 0x5c) + iVar5;
        iVar8 = *(int *)(param_1 + 0xe4);
        iVar4 = *(int *)(*(int *)(param_1 + 0x38) + uVar7 * 8) -
                *(int *)(*(int *)(param_1 + 0x5c) + uVar1 * 8);
        if (*(int *)(param_1 + 0xe0) == iVar8) {
          uVar2 = (**(code **)(param_1 + 0x244))
                            (param_1,iVar4,*(int *)(iVar3 + 4) - *(int *)(iVar5 + 4));
          uVar1 = FUN_0c0b50c8(uVar2,*(undefined4 *)(param_1 + 0xe0));
          goto LAB_0c0c45b4;
        }
        iVar4 = FUN_0c0b50c8(iVar4);
        iVar3 = FUN_0c0b50c8(*(int *)(iVar3 + 4) - *(int *)(iVar5 + 4),iVar8);
        pcVar6 = *(code **)(param_1 + 0x244);
      }
    }
    else {
      pcVar6 = *(code **)(param_1 + 0x240);
      iVar3 = *(int *)(*(int *)(param_1 + 0x34) + iVar3 + 4) -
              *(int *)(iVar5 + *(int *)(param_1 + 0x58) + 4);
      iVar4 = *(int *)(*(int *)(param_1 + 0x34) + uVar7 * 8) -
              *(int *)(*(int *)(param_1 + 0x58) + uVar1 * 8);
    }
    uVar1 = (*pcVar6)(param_1,iVar4,iVar3);
  }
  else {
    uVar1 = (uint)*(byte *)(param_1 + 0x235);
    if (uVar1 != 0) {
      uVar1 = 0;
      *(undefined4 *)(param_1 + 0xc) = 0x86;
    }
  }
LAB_0c0c45b4:
  *param_2 = uVar1;
  return;
}


