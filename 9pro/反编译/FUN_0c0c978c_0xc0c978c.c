// FUN_0c0c978c @ 0xc0c978c  (thumb)

int FUN_0c0c978c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ushort uVar17;
  int iVar18;
  byte *pbStack_40;
  int iStack_3c;
  uint uStack_38;
  int aiStack_2c [2];
  
  iVar1 = *(int *)(param_4 + 100);
  if (*(int *)(param_3 + 0x58) == 0) {
    *(int *)(param_3 + 100) = iVar1;
    *(undefined4 *)(param_3 + 0x68) = *(undefined4 *)(param_4 + 0x68);
    iVar1 = *(int *)(param_4 + 0x50);
    *(int *)(param_3 + 0x50) = iVar1;
    iVar6 = *(int *)(param_4 + 0x4c);
    *(undefined1 *)(param_3 + 0x5e) = 7;
    iVar1 = iVar1 * 4;
    *(int *)(param_3 + 0x54) = iVar1;
    iVar1 = iVar6 * iVar1;
    *(undefined2 *)(param_3 + 0x5c) = 0x100;
    *(int *)(param_3 + 0x4c) = iVar6;
    aiStack_2c[0] = FUN_0c0b6b18(param_3,iVar1);
    if (aiStack_2c[0] != 0) {
      return aiStack_2c[0];
    }
    func_0x0c4349c0(*(undefined4 *)(param_3 + 0x58),0,iVar1);
  }
  else {
    iVar6 = *(int *)(param_3 + 100);
    if (iVar1 <= *(int *)(param_3 + 100)) {
      iVar6 = iVar1;
    }
    iVar10 = *(int *)(param_3 + 0x68);
    iVar3 = *(int *)(param_4 + 0x50) + iVar1;
    iVar4 = *(int *)(param_3 + 0x50) + *(int *)(param_3 + 100);
    iVar15 = *(int *)(param_4 + 0x68);
    iVar12 = iVar15 - *(int *)(param_4 + 0x4c);
    iVar18 = iVar3;
    if (iVar3 < iVar4) {
      iVar18 = iVar4;
    }
    iVar7 = iVar10 - *(int *)(param_3 + 0x4c);
    iVar14 = iVar12;
    if (iVar7 <= iVar12) {
      iVar14 = iVar7;
    }
    iVar9 = iVar15;
    if (iVar15 < iVar10) {
      iVar9 = iVar10;
    }
    if ((((iVar1 < *(int *)(param_3 + 100)) || (iVar4 < iVar3)) || (iVar12 < iVar7)) ||
       (iVar10 < iVar15)) {
      iVar3 = (iVar18 - iVar6) * 4;
      iVar1 = lv_chart_get_point_pos_by_id
                        (*(undefined4 *)(param_1 + 100),iVar3 * (iVar9 - iVar14),aiStack_2c);
      if (aiStack_2c[0] != 0) {
        return aiStack_2c[0];
      }
      iVar4 = *(int *)(param_3 + 0x58);
      iVar10 = iVar3 * (iVar9 - *(int *)(param_3 + 0x68)) + (*(int *)(param_3 + 100) - iVar6) * 4 +
               iVar1;
      for (uVar2 = 0; uVar2 < *(uint *)(param_3 + 0x4c); uVar2 = uVar2 + 1) {
        func_0x0c4349f0(iVar10,iVar4,*(int *)(param_3 + 0x50) << 2);
        iVar4 = iVar4 + *(int *)(param_3 + 0x54);
        iVar10 = iVar10 + iVar3;
      }
      FUN_0c0b6ae4(param_3);
      *(int *)(param_3 + 0x58) = iVar1;
      *(int *)(param_3 + 0x54) = iVar3;
      *(int *)(param_3 + 0x68) = iVar9;
      *(int *)(param_3 + 100) = iVar6;
      *(int *)(param_3 + 0x4c) = iVar9 - iVar14;
      *(int *)(param_3 + 0x50) = iVar18 - iVar6;
      *(uint *)(*(int *)(param_3 + 0x9c) + 4) = *(uint *)(*(int *)(param_3 + 0x9c) + 4) | 1;
      *(undefined4 *)(param_3 + 0x48) = 0x62697473;
    }
  }
  if (param_2 == 0xffff) {
    if (*(char *)(param_1 + 0x2a4) == '\0') {
      if ((*(int *)(param_1 + 0x290) == 0) ||
         (-1 < (int)((uint)*(ushort *)
                            (*(int *)(param_1 + 0x290) + (uint)*(ushort *)(param_1 + 0x29c) * 2) <<
                    0x1e))) {
        uVar17 = 0xff;
        uVar2 = 0;
        uVar5 = 0;
        uVar16 = 0;
      }
      else {
        uVar17 = 0xff;
        uVar2 = 0xff;
        uVar5 = uVar2;
        uVar16 = uVar2;
      }
    }
    else {
      uVar2 = (uint)*(byte *)(param_1 + 0x2a6);
      uVar17 = (ushort)*(byte *)(param_1 + 0x2a8);
      uVar5 = (uint)*(byte *)(param_1 + 0x2a5);
      uVar16 = (uint)*(byte *)(param_1 + 0x2a7);
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x2a0) + param_2 * 4;
    uVar2 = (uint)*(byte *)(iVar1 + 1);
    uVar5 = (uint)*(byte *)(*(int *)(param_1 + 0x2a0) + param_2 * 4);
    uVar16 = (uint)*(byte *)(iVar1 + 2);
    uVar17 = (ushort)*(byte *)(iVar1 + 3);
  }
  iStack_3c = *(int *)(param_4 + 0x58);
  pbStack_40 = (byte *)(*(int *)(param_3 + 0x58) +
                       *(int *)(param_3 + 0x54) *
                       (*(int *)(param_3 + 0x68) - *(int *)(param_4 + 0x68)) +
                       (*(int *)(param_4 + 100) - *(int *)(param_3 + 100)) * 4);
  for (uStack_38 = 0; uStack_38 < *(uint *)(param_4 + 0x4c); uStack_38 = uStack_38 + 1) {
    pbVar8 = pbStack_40;
    for (uVar13 = 0; uVar13 < *(uint *)(param_4 + 0x50); uVar13 = uVar13 + 1) {
      uVar11 = (uint)((int)(short)(ushort)*(byte *)(iStack_3c + uVar13) * (int)(short)uVar17) / 0xff
      ;
      iVar1 = 0xff - uVar11;
      *pbVar8 = (char)((iVar1 * (uint)*pbVar8) / 0xff) + (char)((uVar11 * uVar5) / 0xff);
      pbVar8[1] = (char)(((uint)pbVar8[1] * iVar1) / 0xff) + (char)((uVar11 * uVar2) / 0xff);
      pbVar8[2] = (char)(((uint)pbVar8[2] * iVar1) / 0xff) + (char)((uVar11 * uVar16) / 0xff);
      pbVar8[3] = (char)(((uint)pbVar8[3] * iVar1) / 0xff) + (char)uVar11;
      pbVar8 = pbVar8 + 4;
    }
    iStack_3c = iStack_3c + *(int *)(param_4 + 0x54);
    pbStack_40 = pbStack_40 + *(int *)(param_3 + 0x54);
  }
  return 0;
}


