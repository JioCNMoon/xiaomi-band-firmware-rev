// FUN_0ca08cb8 @ 0xca08cb8  (thumb)

undefined1 FUN_0ca08cb8(int *param_1)

{
  byte *pbVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined1 uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined4 *puVar14;
  char *pcVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  
  uVar11 = 0;
  uVar6 = 0;
  puVar14 = *(undefined4 **)(*param_1 + 0x14);
  iVar16 = *(byte *)((int)puVar14 + 1) + 1;
  do {
    if (uVar6 == 2) {
      uVar6 = 5;
      uVar11 = (uint)*(byte *)(puVar14 + 1) + ((uVar11 & 1) << 0xf | uVar11 >> 1) & 0xffff;
    }
    pbVar1 = (byte *)((int)puVar14 + uVar6);
    uVar6 = uVar6 + 1;
    uVar11 = (uint)*pbVar1 + ((uVar11 & 1) << 0xf | uVar11 >> 1) & 0xffff;
  } while (uVar6 < (uint)(iVar16 * 0x20));
  *(char *)((int)puVar14 + 2) = (char)uVar11;
  *(char *)((int)puVar14 + 3) = (char)(uVar11 >> 8);
  uVar6 = FUN_0ca08a04(param_1,param_1[0x14]);
  if (uVar6 != 0) {
    uVar10 = (undefined1)uVar6;
    if (1 < uVar6) {
      uVar10 = 2;
    }
    return uVar10;
  }
  pcVar15 = (char *)*param_1;
  lVar2 = *(longlong *)(param_1 + 0xe);
  do {
    if (lVar2 != *(longlong *)(pcVar15 + 0x58)) {
      cVar3 = pcVar15[1];
      if (pcVar15[3] != '\0') {
        iVar4 = FUN_0ca076d0(cVar3);
        if (iVar4 != 0) {
          return 1;
        }
        uVar13 = *(uint *)(pcVar15 + 0x58);
        uVar17 = *(uint *)(pcVar15 + 0x24);
        pcVar15[3] = '\0';
        cVar3 = pcVar15[1];
        uVar6 = *(int *)(pcVar15 + 0x5c) - *(int *)(pcVar15 + 0x34);
        uVar11 = (uint)(uVar13 < *(uint *)(pcVar15 + 0x30));
        if ((uVar6 == uVar11 &&
             (uint)(uVar17 <= uVar13 - *(uint *)(pcVar15 + 0x30)) <= uVar6 - uVar11) &&
           (pcVar15[2] == '\x02')) {
          FUN_0ca076d0(cVar3,pcVar15 + 0x60,uVar13 + uVar17,
                       *(int *)(pcVar15 + 0x5c) + (uint)CARRY4(uVar13,uVar17),1);
          cVar3 = pcVar15[1];
        }
      }
      iVar4 = FUN_0ca07658(cVar3,pcVar15 + 0x60,(int)lVar2,(int)((ulonglong)lVar2 >> 0x20),1);
      if (iVar4 != 0) {
        pcVar15[0x58] = -1;
        pcVar15[0x59] = -1;
        pcVar15[0x5a] = -1;
        pcVar15[0x5b] = -1;
        pcVar15[0x5c] = -1;
        pcVar15[0x5d] = -1;
        pcVar15[0x5e] = -1;
        pcVar15[0x5f] = -1;
        return 1;
      }
      *(longlong *)(pcVar15 + 0x58) = lVar2;
    }
    uVar5 = puVar14[1];
    uVar7 = puVar14[2];
    uVar8 = puVar14[3];
    puVar12 = (undefined4 *)param_1[0x10];
    iVar16 = iVar16 + -1;
    *puVar12 = *puVar14;
    puVar12[1] = uVar5;
    puVar12[2] = uVar7;
    puVar12[3] = uVar8;
    uVar5 = puVar14[5];
    uVar7 = puVar14[6];
    uVar8 = puVar14[7];
    puVar12[4] = puVar14[4];
    puVar12[5] = uVar5;
    puVar12[6] = uVar7;
    puVar12[7] = uVar8;
    *(undefined1 *)(*param_1 + 3) = 1;
    if (iVar16 == 0) {
      return 0;
    }
    pcVar9 = (char *)*param_1;
    uVar6 = param_1[0xc] + 0x20;
    if (*pcVar9 == '\x04') {
      uVar11 = 0x10000000;
    }
    else {
      uVar11 = 0x200000;
    }
    if (uVar11 <= uVar6) goto LAB_0ca08db0;
    uVar11 = param_1[0xe];
    iVar4 = param_1[0xf];
    if (uVar11 == 0 && iVar4 == 0) {
      return 2;
    }
    if (uVar6 == (uint)*(ushort *)(pcVar9 + 0xc) * (uVar6 / *(ushort *)(pcVar9 + 0xc))) {
      bVar18 = 0xfffffffe < uVar11;
      uVar11 = uVar11 + 1;
      iVar4 = iVar4 + (uint)bVar18;
      param_1[0xe] = uVar11;
      param_1[0xf] = iVar4;
      if (param_1[0xd] == 0) {
        if (uVar6 >> 5 < (uint)*(ushort *)(pcVar9 + 8)) goto LAB_0ca08dee;
        goto LAB_0ca08db0;
      }
      if ((uVar6 / *(ushort *)(pcVar9 + 0xc) & *(ushort *)(pcVar9 + 10) - 1) != 0)
      goto LAB_0ca08dee;
      uVar11 = FUN_0ca07d14(param_1);
      if (uVar11 < 2) {
        return 2;
      }
      if (uVar11 == 0xffffffff) {
        return 1;
      }
      if (*(uint *)(pcVar9 + 0x20) <= uVar11) {
LAB_0ca08db0:
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return 2;
      }
      param_1[0xd] = uVar11;
      if (uVar11 - 2 < *(int *)(pcVar9 + 0x20) - 2U) {
        lVar2 = (ulonglong)(uVar11 - 2) * (ulonglong)*(ushort *)(pcVar9 + 10) +
                *(longlong *)(pcVar9 + 0x40);
      }
      else {
        lVar2 = 0;
      }
      *(longlong *)(param_1 + 0xe) = lVar2;
      pcVar15 = (char *)*param_1;
    }
    else {
LAB_0ca08dee:
      lVar2 = CONCAT44(iVar4,uVar11);
      pcVar15 = pcVar9;
    }
    param_1[0xc] = uVar6;
    puVar14 = puVar14 + 8;
    param_1[0x10] =
         (int)(pcVar9 + (uVar6 - (uint)*(ushort *)(pcVar9 + 0xc) *
                                 (uVar6 / *(ushort *)(pcVar9 + 0xc))) + 0x60);
  } while( true );
}


