// FUN_0c0fdc9a @ 0xc0fdc9a  (thumb)

void FUN_0c0fdc9a(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  bool bVar9;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    iVar2 = *(int *)(param_1 + 0x20);
    uVar6 = *(uint *)(param_1 + 0xc);
    if ((*(ushort *)((int)param_2 + 0x22) & 6) == 0) {
      uVar3 = (uint)*(byte *)(*(int *)(*(int *)*param_2 + 0xc) + 7);
      if (uVar3 != 0) {
        uVar3 = (uint)*(byte *)(*(int *)(*(int *)*param_2 + 0xc) + 6) + param_2[6] + 1;
      }
      if (uVar6 < (uint)param_2[1]) {
        *(int *)(param_1 + 0xc) = param_2[1];
      }
    }
    else {
      uVar3 = 0;
    }
    if (*(int *)(param_1 + 0x70) << 0x1e < 0) {
      iVar4 = *param_2 + uVar3 * 0x10;
      *param_2 = iVar4;
      FUN_0c0fdaa4(param_1,1,0xffffffff,((uVar6 + param_3 * -0x10) - iVar4) * 0x1000 >> 0x10,param_3
                  );
      *param_2 = *param_2 + uVar3 * -0x10;
    }
    iVar4 = param_2[2];
    bVar9 = -1 < (int)((uint)*(ushort *)(iVar4 + 0x22) << 0x1e);
    if (bVar9) {
      iVar4 = *(int *)(iVar4 + 0x10);
    }
    if (bVar9) {
      *(int *)(param_1 + 0x18) = iVar4;
    }
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0x20) + (uVar6 - iVar2);
  }
  *(int *)(param_1 + 0x14) = param_2[2];
  puVar1 = (undefined4 *)*param_2;
  iVar2 = (int)(short)param_2[8];
  if (iVar2 != 0) {
    if (iVar2 == 1) {
      if (param_3 == 0) {
        *(undefined1 *)(puVar1 + 2) = 0;
      }
      else {
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0xc) + param_3 * -0x10);
        uVar8 = puVar7[1];
        *puVar1 = *puVar7;
        puVar1[1] = uVar8;
        *(undefined1 *)(puVar1 + 2) = *(undefined1 *)(puVar7 + 2);
      }
      puVar1 = puVar1 + 4;
    }
    else {
      iVar4 = param_3;
      if ((iVar2 != -1) && (iVar4 = iVar2, iVar2 + 1 < 0 != SCARRY4(iVar2,1))) {
        iVar4 = -3 - iVar2;
        if (-3 - iVar2 == -1) {
          iVar4 = param_3;
        }
        iVar2 = *(int *)(param_1 + 0x20);
        app_widget_on_pause(param_1,puVar1,0);
        puVar1 = (undefined4 *)((int)puVar1 + (*(int *)(param_1 + 0x20) - iVar2));
      }
      puVar7 = puVar1;
      puVar5 = (undefined4 *)(param_3 * -0x10 + *(int *)(param_1 + 0xc));
      for (iVar2 = 0; iVar2 < param_3; iVar2 = iVar2 + 1) {
        if (iVar4 <= iVar2) goto LAB_0c0fddc8;
        uVar8 = puVar5[1];
        *puVar7 = *puVar5;
        puVar7[1] = uVar8;
        *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(puVar5 + 2);
        puVar7 = puVar7 + 4;
        puVar5 = puVar5 + 4;
      }
      for (; iVar2 < iVar4; iVar2 = iVar2 + 1) {
        *(undefined1 *)(puVar1 + iVar2 * 4 + 2) = 0;
      }
LAB_0c0fddc8:
      puVar1 = puVar1 + iVar4 * 4;
    }
  }
  *(undefined4 **)(param_1 + 0xc) = puVar1;
  return;
}


