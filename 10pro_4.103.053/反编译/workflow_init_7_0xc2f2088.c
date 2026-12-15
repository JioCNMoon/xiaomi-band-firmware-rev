// workflow_init_7 @ 0xc2f2088  (thumb)

short workflow_init_7(int param_1,uint *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  
  iVar8 = *(int *)(param_1 + 0x10);
  uVar5 = *param_2 + 1;
  if (uVar5 < 0x10000) {
LAB_0c2f20a0:
    uVar2 = uVar5 >> 8;
    uVar9 = uVar5 & 0xff;
    uVar3 = uVar2;
    if (uVar2 != 0) goto LAB_0c2f20ee;
LAB_0c2f20a6:
    if (*(short *)(iVar8 + uVar9 * 2 + 6) != 0) goto LAB_0c2f20e6;
    uVar12 = (*(ushort *)(iVar8 + 0x206) & 0xff) << 8 | (uint)(*(ushort *)(iVar8 + 0x206) >> 8);
    uVar2 = (*(ushort *)(iVar8 + 0x208) & 0xff) << 8 | (uint)(*(ushort *)(iVar8 + 0x208) >> 8);
    if (uVar2 + uVar12 <= uVar9) {
      uVar5 = 0x100;
      uVar2 = 1;
      uVar9 = uVar3;
      goto LAB_0c2f20ee;
    }
    uVar11 = (uint)*(ushort *)(iVar8 + 0x20a);
    uVar3 = (*(ushort *)(iVar8 + 0x20c) & 0xff) << 8 | (uint)(*(ushort *)(iVar8 + 0x20c) >> 8);
    iVar10 = iVar8 + 0x206;
LAB_0c2f20d8:
    if (uVar3 == 0) {
      if (uVar5 == 0x100) goto LAB_0c2f2140;
    }
    else {
      if (uVar12 <= uVar9) goto LAB_0c2f2194;
      uVar5 = uVar12 + (uVar5 & 0xffffff00);
      puVar4 = (undefined1 *)(uVar3 + 6 + iVar10);
      uVar9 = 0;
      if (uVar2 != 0) goto LAB_0c2f216c;
    }
LAB_0c2f20e2:
    if (0xff < uVar5) {
LAB_0c2f2132:
      uVar5 = (uVar5 & 0xffffff00) + 0x100;
      if (0xffff < uVar5) goto LAB_0c2f2140;
      goto LAB_0c2f20a0;
    }
LAB_0c2f20e6:
    uVar5 = uVar5 + 1;
    uVar2 = uVar5 >> 8;
    uVar9 = uVar5 & 0xff;
    uVar3 = uVar2;
    if (uVar2 == 0) goto LAB_0c2f20a6;
LAB_0c2f20ee:
    uVar1 = *(ushort *)(iVar8 + uVar2 * 2 + 6);
    iVar7 = ((uVar1 & 0xff) << 8 | uVar1 >> 8 & 0xfffffff8) + 0x206;
    iVar10 = iVar8 + iVar7;
    if (iVar10 == iVar8 + 0x206) goto LAB_0c2f2132;
    uVar1 = *(ushort *)(iVar8 + iVar7);
    uVar12 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
    uVar2 = (*(ushort *)(iVar10 + 2) & 0xff) << 8 | (uint)(*(ushort *)(iVar10 + 2) >> 8);
    uVar3 = (*(ushort *)(iVar10 + 6) & 0xff) << 8 | (uint)(*(ushort *)(iVar10 + 6) >> 8);
    uVar11 = (uint)*(ushort *)(iVar10 + 4);
    if (uVar12 + uVar2 <= uVar9) {
      if (uVar3 != 0) {
LAB_0c2f2194:
        uVar9 = uVar9 - uVar12;
        puVar4 = (undefined1 *)(uVar3 + 6 + uVar9 * 2 + iVar10);
        if (uVar2 <= uVar9) goto code_r0x0c2f21a4;
LAB_0c2f216c:
        uVar9 = (uVar2 + uVar5) - uVar9;
        do {
          sVar6 = CONCAT11(*puVar4,puVar4[1]) +
                  ((ushort)((uVar11 & 0xff) << 8) | (ushort)(uVar11 >> 8));
          if ((CONCAT11(*puVar4,puVar4[1]) != 0) && (sVar6 != 0)) {
            *param_2 = uVar5;
            return sVar6;
          }
          uVar5 = uVar5 + 1;
          puVar4 = puVar4 + 2;
        } while (uVar9 != uVar5);
        goto LAB_0c2f2190;
      }
      if (uVar5 != 0x100) goto LAB_0c2f2132;
      goto LAB_0c2f2140;
    }
    goto LAB_0c2f20d8;
  }
LAB_0c2f2140:
  *param_2 = 0;
  return 0;
code_r0x0c2f21a4:
  uVar9 = uVar5;
  if (uVar2 != 0) {
LAB_0c2f2190:
    uVar5 = uVar9 - 1;
  }
  goto LAB_0c2f20e2;
}


