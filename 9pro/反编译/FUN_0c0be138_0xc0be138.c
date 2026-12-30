// FUN_0c0be138 @ 0xc0be138  (thumb)

void FUN_0c0be138(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  uVar5 = *param_2;
  if (((uVar5 & 0xffff) < (uint)*(ushort *)(param_1 + 0x2c)) &&
     (param_2[1] < *(uint *)(param_1 + 0x180))) {
    iVar1 = (**(code **)(param_1 + 600))(param_1,param_2[1]);
    uVar6 = uVar5 & 0xffff;
    iVar7 = uVar6 * 8;
    if (*(short *)(param_1 + 0x15c) == 0) {
      iVar8 = *(int *)(param_1 + 0x30);
      uVar2 = FUN_0c0bda5e(iVar1,(int)*(short *)(param_1 + 0x12e));
      *(undefined4 *)(iVar8 + uVar6 * 8) = uVar2;
      iVar8 = *(int *)(param_1 + 0x30);
      uVar2 = FUN_0c0bda5e(iVar1,(int)*(short *)(param_1 + 0x130));
      *(undefined4 *)(iVar8 + iVar7 + 4) = uVar2;
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x34) + iVar7);
      puVar3 = (undefined4 *)(*(int *)(param_1 + 0x30) + iVar7);
      uVar2 = puVar3[1];
      *puVar4 = *puVar3;
      puVar4[1] = uVar2;
    }
    iVar7 = (**(code **)(param_1 + 0x240))
                      (param_1,*(undefined4 *)(*(int *)(param_1 + 0x34) + uVar6 * 8),
                       *(undefined4 *)(iVar7 + *(int *)(param_1 + 0x34) + 4));
    if ((int)((uint)*(byte *)(param_1 + 0x174) << 0x1f) < 0) {
      iVar8 = iVar1 - iVar7;
      if (iVar8 < 0) {
        iVar8 = iVar7 - iVar1;
      }
      if (*(int *)(param_1 + 0x144) < iVar8) {
        iVar1 = iVar7;
      }
      iVar1 = (**(code **)(param_1 + 0x23c))(param_1,iVar1,3);
    }
    (**(code **)(param_1 + 0x24c))(param_1,param_1 + 0x24,uVar5 & 0xffff,iVar1 - iVar7);
  }
  else if (*(char *)(param_1 + 0x235) != '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0x86;
  }
  *(short *)(param_1 + 0x120) = (short)uVar5;
  *(short *)(param_1 + 0x122) = (short)uVar5;
  return;
}


