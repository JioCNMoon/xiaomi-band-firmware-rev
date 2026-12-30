// FUN_0c29e668 @ 0xc29e668  (thumb)

void FUN_0c29e668(int param_1,uint *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  
  if (((*param_2 & 0xffff) < (uint)*(ushort *)(param_1 + 0x2c)) &&
     ((param_2[1] & 0xffff) < (uint)*(ushort *)(param_1 + 0x50))) {
    uVar3 = *param_2 & 0xffff;
    uVar6 = param_2[1] & 0xffff;
    iVar4 = uVar3 * 8;
    iVar8 = uVar6 * 8;
    if ((int)((uint)*(byte *)(param_1 + 0x174) << 0x1f) < 0) {
      uVar3 = (**(code **)(param_1 + 0x240))
                        (param_1,*(int *)(*(int *)(param_1 + 0x34) + uVar3 * 8) -
                                 *(int *)(*(int *)(param_1 + 0x58) + uVar6 * 8),
                         *(int *)(iVar4 + *(int *)(param_1 + 0x34) + 4) -
                         *(int *)(iVar8 + *(int *)(param_1 + 0x58) + 4));
      *param_2 = uVar3;
      return;
    }
    pcVar7 = *(code **)(param_1 + 0x244);
    if ((*(short *)(param_1 + 0x15c) == 0) || (*(short *)(param_1 + 0x15e) == 0)) {
      uVar3 = (*pcVar7)(param_1,*(int *)(*(int *)(param_1 + 0x30) + uVar3 * 8) -
                                *(int *)(*(int *)(param_1 + 0x54) + uVar6 * 8),
                        *(int *)(iVar4 + *(int *)(param_1 + 0x30) + 4) -
                        *(int *)(iVar8 + *(int *)(param_1 + 0x54) + 4));
    }
    else {
      iVar5 = *(int *)(*(int *)(param_1 + 0x38) + uVar3 * 8);
      iVar4 = *(int *)(iVar4 + *(int *)(param_1 + 0x38) + 4);
      iVar9 = *(int *)(*(int *)(param_1 + 0x5c) + uVar6 * 8);
      iVar8 = *(int *)(iVar8 + *(int *)(param_1 + 0x5c) + 4);
      if (*(int *)(param_1 + 0xe0) == *(int *)(param_1 + 0xe4)) {
        iVar4 = (*pcVar7)(param_1,iVar5 - iVar9,iVar4 - iVar8);
        lVar1 = (longlong)*(int *)(param_1 + 0xe0) * (longlong)iVar4;
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
        uVar3 = (uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000;
      }
      else {
        lVar1 = (longlong)*(int *)(param_1 + 0xe0) * (longlong)(iVar5 - iVar9);
        lVar1 = lVar1 + (ulonglong)((int)(lVar1 >> 0x3f) + 0x8000);
        lVar2 = (longlong)*(int *)(param_1 + 0xe4) * (longlong)(iVar4 - iVar8);
        lVar2 = lVar2 + (ulonglong)((int)(lVar2 >> 0x3f) + 0x8000);
        uVar3 = (*pcVar7)(param_1,(uint)lVar1 >> 0x10 | (int)((ulonglong)lVar1 >> 0x20) * 0x10000,
                          (uint)lVar2 >> 0x10 | (int)((ulonglong)lVar2 >> 0x20) * 0x10000);
      }
    }
  }
  else {
    if (*(char *)(param_1 + 0x235) != '\0') {
      *(undefined4 *)(param_1 + 0xc) = 0x86;
    }
    uVar3 = 0;
  }
  *param_2 = uVar3;
  return;
}


