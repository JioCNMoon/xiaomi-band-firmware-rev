// set_disturb_sync_switch @ 0xc156d7c  (thumb)

undefined4
set_disturb_sync_switch
          (undefined4 param_1,undefined4 *param_2,int *param_3,uint param_4,int *param_5,
          uint param_6,uint param_7,int param_8)

{
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  
  param_2[10] = param_2 + 10;
  param_2[0xb] = param_2 + 10;
  iVar7 = param_3[10];
  param_2[0xe] = (uint)*(byte *)(iVar7 + 0x18);
  param_2[0xc] = *(undefined4 *)(iVar7 + 0x1c);
  uVar8 = (uint)*(ushort *)(iVar7 + 0x30);
  if ((int)(uint)*(ushort *)(iVar7 + 0x30) < (int)param_7) {
    uVar8 = param_7;
  }
  iVar4 = *(ushort *)(iVar7 + 0x32) + uVar8 + (uint)*(ushort *)(iVar7 + 0x36);
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  uVar11 = FUN_0c14da68(param_1,iVar4 << 3);
  iVar4 = (int)((ulonglong)uVar11 >> 0x20);
  param_2[8] = (int)uVar11;
  if ((int)uVar11 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (0xfffffff4 < param_4) {
      *param_3 = *param_3 + 1;
    }
    param_2[6] = param_3;
    param_2[7] = param_4;
    if (0xfffffff4 < param_6) {
      *param_5 = *param_5 + 1;
    }
    *param_2 = param_5;
    param_2[1] = param_6;
    param_2[2] = param_7;
    iVar6 = param_2[8] + uVar8 * 8;
    param_2[9] = iVar6;
    param_2[0xd] = uVar8;
    param_2[0xf] = iVar6 + (uint)*(ushort *)(iVar7 + 0x32) * 8;
    puVar5 = (undefined4 *)(param_8 + -8);
    for (iVar6 = 0; iVar6 < (int)param_7; iVar6 = iVar6 + 1) {
      piVar3 = (int *)puVar5[2];
      iVar10 = param_2[8];
      uVar9 = puVar5[3];
      if (0xfffffff4 < uVar9) {
        iVar4 = *piVar3;
      }
      if (0xfffffff4 < uVar9) {
        iVar4 = iVar4 + 1;
        *piVar3 = iVar4;
      }
      *(int **)(iVar10 + iVar6 * 8) = piVar3;
      *(uint *)(iVar10 + iVar6 * 8 + 4) = uVar9;
      puVar5 = puVar5 + 2;
    }
    uVar1 = *(ushort *)(iVar7 + 0x32);
    for (; (int)param_7 < (int)(uVar1 + uVar8); param_7 = param_7 + 1) {
      puVar5 = (undefined4 *)(param_2[8] + param_7 * 8);
      *puVar5 = 0;
      puVar5[1] = 3;
    }
    uVar2 = 0;
  }
  return uVar2;
}


