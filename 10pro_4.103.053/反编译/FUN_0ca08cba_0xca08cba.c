// FUN_0ca08cba @ 0xca08cba  (thumb)

undefined1 FUN_0ca08cba(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  byte *pbVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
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
  
  puVar14 = *(undefined4 **)(*param_1 + 0x14);
  iVar16 = *(byte *)((int)puVar14 + 1) + 1;
  uVar11 = param_4;
  do {
    if (param_4 == 2) {
      param_4 = 5;
      uVar11 = (uint)*(byte *)(puVar14 + 1) + ((uVar11 << 0xf | uVar11 >> 1) & 0xffff) & 0xffff;
    }
    pbVar1 = (byte *)((int)puVar14 + param_4);
    param_4 = param_4 + 1;
    uVar11 = (uint)*pbVar1 + ((uVar11 << 0xf | uVar11 >> 1) & 0xffff) & 0xffff;
  } while (param_4 < (uint)(iVar16 * 0x20));
  *(char *)((int)puVar14 + 2) = (char)uVar11;
  *(char *)((int)puVar14 + 3) = (char)(uVar11 >> 8);
  uVar11 = FUN_0ca08a04(param_1,param_1[0x14]);
  if (uVar11 != 0) {
    uVar10 = (undefined1)uVar11;
    if (1 < uVar11) {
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
        uVar11 = *(int *)(pcVar15 + 0x5c) - *(int *)(pcVar15 + 0x34);
        uVar7 = (uint)(uVar13 < *(uint *)(pcVar15 + 0x30));
        if ((uVar11 == uVar7 &&
             (uint)(uVar17 <= uVar13 - *(uint *)(pcVar15 + 0x30)) <= uVar11 - uVar7) &&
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
    uVar6 = puVar14[2];
    uVar8 = puVar14[3];
    puVar12 = (undefined4 *)param_1[0x10];
    iVar16 = iVar16 + -1;
    *puVar12 = *puVar14;
    puVar12[1] = uVar5;
    puVar12[2] = uVar6;
    puVar12[3] = uVar8;
    uVar5 = puVar14[5];
    uVar6 = puVar14[6];
    uVar8 = puVar14[7];
    puVar12[4] = puVar14[4];
    puVar12[5] = uVar5;
    puVar12[6] = uVar6;
    puVar12[7] = uVar8;
    *(undefined1 *)(*param_1 + 3) = 1;
    if (iVar16 == 0) {
      return 0;
    }
    pcVar9 = (char *)*param_1;
    uVar11 = param_1[0xc] + 0x20;
    if (*pcVar9 == '\x04') {
      uVar7 = 0x10000000;
    }
    else {
      uVar7 = 0x200000;
    }
    if (uVar7 <= uVar11) goto LAB_0ca08db0;
    uVar7 = param_1[0xe];
    iVar4 = param_1[0xf];
    if (uVar7 == 0 && iVar4 == 0) {
      return 2;
    }
    if (uVar11 == (uint)*(ushort *)(pcVar9 + 0xc) * (uVar11 / *(ushort *)(pcVar9 + 0xc))) {
      bVar18 = 0xfffffffe < uVar7;
      uVar7 = uVar7 + 1;
      iVar4 = iVar4 + (uint)bVar18;
      param_1[0xe] = uVar7;
      param_1[0xf] = iVar4;
      if (param_1[0xd] == 0) {
        if (uVar11 >> 5 < (uint)*(ushort *)(pcVar9 + 8)) goto LAB_0ca08dee;
        goto LAB_0ca08db0;
      }
      if ((uVar11 / *(ushort *)(pcVar9 + 0xc) & *(ushort *)(pcVar9 + 10) - 1) != 0)
      goto LAB_0ca08dee;
      uVar7 = FUN_0ca07d14(param_1);
      if (uVar7 < 2) {
        return 2;
      }
      if (uVar7 == 0xffffffff) {
        return 1;
      }
      if (*(uint *)(pcVar9 + 0x20) <= uVar7) {
LAB_0ca08db0:
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        return 2;
      }
      param_1[0xd] = uVar7;
      if (uVar7 - 2 < *(int *)(pcVar9 + 0x20) - 2U) {
        lVar2 = (ulonglong)(uVar7 - 2) * (ulonglong)*(ushort *)(pcVar9 + 10) +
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
      lVar2 = CONCAT44(iVar4,uVar7);
      pcVar15 = pcVar9;
    }
    param_1[0xc] = uVar11;
    puVar14 = puVar14 + 8;
    param_1[0x10] =
         (int)(pcVar9 + (uVar11 - (uint)*(ushort *)(pcVar9 + 0xc) *
                                  (uVar11 / *(ushort *)(pcVar9 + 0xc))) + 0x60);
  } while( true );
}


