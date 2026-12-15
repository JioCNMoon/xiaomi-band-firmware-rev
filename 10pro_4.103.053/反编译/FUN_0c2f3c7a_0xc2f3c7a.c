// FUN_0c2f3c7a @ 0xc2f3c7a  (thumb)

int FUN_0c2f3c7a(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ushort *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  code *pcVar13;
  int unaff_r10;
  undefined4 uVar14;
  byte *pbVar15;
  undefined2 uVar16;
  int in_r12;
  byte *pbVar17;
  uint *puVar18;
  
  iVar8 = unaff_r9 + (param_2 - in_r12) * 2;
  if (param_3 < iVar8 + 4U) {
FUN_0c2f3a32:
    if (unaff_r6 == 0) {
      return 0x9d;
    }
    return 0x15;
  }
  uVar3 = *(ushort *)(unaff_r9 + (param_2 - in_r12) * 2);
  uVar2 = *(ushort *)(iVar8 + 2);
  uVar11 = (uVar3 & 0xff) << 8 | (uint)(uVar3 >> 8);
  uVar4 = (uVar2 & 0xff) << 8 | (uint)(uVar2 >> 8);
  if (uVar4 <= uVar11) goto FUN_0c2f3a32;
  *(int *)(unaff_r7 + 0xc) = unaff_r4[1];
  uVar9 = unaff_r4[6];
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  if (uVar9 < uVar4 + unaff_r10) {
    return 6;
  }
  uVar14 = *(undefined4 *)(unaff_r7 + 0xc);
  iVar8 = FUN_0c2ddad0(uVar14,unaff_r4[5] + uVar11 + unaff_r10);
  if (iVar8 != 0) {
    return iVar8;
  }
  iVar8 = FUN_0c2ddbd0(uVar14,uVar4 - uVar11,unaff_r7 + 0x14);
  if (iVar8 != 0) {
    return iVar8;
  }
  pbVar15 = *(byte **)(unaff_r7 + 0x14);
  uVar9 = (*(uint *)(unaff_r7 + 8) & 0xff) << 8 | *(uint *)(unaff_r7 + 8) >> 8 & 0xff;
  uVar10 = uVar9 - 1;
  uVar14 = *(undefined4 *)(unaff_r7 + 4);
  pbVar12 = pbVar15 + (uVar4 - uVar11);
  pbVar17 = pbVar15;
  if ((uVar10 & 0xffff) < 0x12) {
    uVar4 = 1 << (uVar10 & 0xff);
    if ((uVar4 & 0x20160) == 0) {
      if ((uVar4 & 0x10083) != 0) {
        pbVar17 = pbVar15 + 5;
        puVar5 = (ushort *)unaff_r4[3];
        if (pbVar12 < pbVar17) goto LAB_0c2f3dae;
        *puVar5 = (ushort)*pbVar15;
        puVar5[1] = (ushort)pbVar15[1];
        puVar5[2] = (short)(char)pbVar15[2];
        puVar5[3] = (short)(char)pbVar15[3];
        puVar5[4] = (ushort)pbVar15[4];
        puVar5[5] = 0;
        puVar5[6] = 0;
        puVar5[7] = 0;
        *(undefined1 *)(unaff_r4 + 4) = 1;
      }
      goto LAB_0c2f3d54;
    }
    puVar5 = (ushort *)unaff_r4[3];
    if (pbVar15 + 5 <= pbVar12) {
      *puVar5 = (ushort)*pbVar15;
      puVar5[1] = (ushort)pbVar15[1];
      puVar5[2] = (short)(char)pbVar15[2];
      puVar5[3] = (short)(char)pbVar15[3];
      puVar5[4] = (ushort)pbVar15[4];
      pbVar17 = pbVar15 + 8;
      if (pbVar17 <= pbVar12) {
        puVar5[5] = (short)(char)pbVar15[5];
        puVar5[6] = (short)(char)pbVar15[6];
        puVar5[7] = (ushort)pbVar15[7];
        *(undefined1 *)(unaff_r4 + 4) = 1;
        goto LAB_0c2f3d54;
      }
    }
    goto LAB_0c2f3dae;
  }
LAB_0c2f3d54:
  iVar8 = 0;
  switch(uVar9) {
  case 1:
  case 6:
    pcVar13 = (code *)0xc2ee049;
    break;
  case 2:
  case 7:
    uVar4 = (uint)((ushort *)unaff_r4[3])[1];
    uVar9 = (uint)*(ushort *)unaff_r4[3];
    uVar11 = uVar9 * (uVar4 + 7 >> 3);
    uVar4 = uVar9 * uVar4 + 7 >> 3;
    if (uVar11 < uVar4 || uVar11 - uVar4 == 0) goto code_r0x0c2f3e82;
    pcVar13 = (code *)0xc2ee049;
    if (uVar11 - ((int)pbVar12 - (int)pbVar17) != 0) {
      pcVar13 = (code *)0xc2ee249;
    }
    break;
  default:
    iVar8 = 8;
    goto LAB_0c2f3d98;
  case 5:
code_r0x0c2f3e82:
    pcVar13 = (code *)0xc2ee249;
    break;
  case 8:
    if (pbVar12 < pbVar17 + 1) goto LAB_0c2f3d98;
  case 9:
    pcVar13 = (code *)&UNK_0c2f3f45;
    break;
  case 0x11:
  case 0x12:
  case 0x13:
    iVar8 = 7;
    goto LAB_0c2f3d98;
  }
  if (*(char *)((int)unaff_r4 + 0x11) == '\0') {
    puVar18 = (uint *)unaff_r4[2];
    if ((char)unaff_r4[4] == '\0') {
LAB_0c2f3dae:
      iVar8 = 6;
      goto LAB_0c2f3d98;
    }
    uVar11 = (uint)((ushort *)unaff_r4[3])[1];
    uVar4 = (uint)*(ushort *)unaff_r4[3];
    *puVar18 = uVar4;
    puVar18[1] = uVar11;
    *(uint *)(unaff_r7 + 4) = uVar4;
    bVar1 = *(byte *)((int)unaff_r4 + 0x12);
    *(uint *)(unaff_r7 + 8) = (uint)bVar1;
    switch((uint)bVar1) {
    case 1:
      uVar16 = 2;
      uVar11 = uVar11 + 7 >> 3;
      break;
    case 2:
      uVar16 = 4;
      uVar11 = uVar11 + 3 >> 2;
      *(undefined4 *)(unaff_r7 + 8) = 3;
      break;
    default:
      iVar8 = 3;
      goto LAB_0c2f3d98;
    case 4:
      uVar16 = 0x10;
      uVar11 = uVar11 + 1 >> 1;
      break;
    case 8:
      uVar16 = 0x100;
      *(undefined4 *)(unaff_r7 + 8) = 2;
      break;
    case 0x20:
      uVar16 = 0x100;
      uVar11 = uVar11 << 2;
      *(undefined4 *)(unaff_r7 + 8) = 7;
    }
    uVar6 = *(undefined4 *)(unaff_r7 + 8);
    puVar18[2] = uVar11;
    *(char *)((int)puVar18 + 0x12) = (char)uVar6;
    iVar7 = *(int *)(unaff_r7 + 4);
    *(undefined2 *)(puVar18 + 4) = uVar16;
    if (iVar7 * uVar11 == 0) goto code_r0x0c2f3e16;
    *(undefined4 *)(unaff_r7 + 4) = uVar14;
    *(byte **)(unaff_r7 + 8) = pbVar12;
    if ((unaff_r8 != 0) || (iVar8 = FUN_0c2db958(*(undefined4 *)(*unaff_r4 + 0x54)), iVar8 != 0))
    goto LAB_0c2f3d98;
    *(undefined1 *)((int)unaff_r4 + 0x11) = 1;
  }
  else {
code_r0x0c2f3e16:
    if (unaff_r8 != 0) goto LAB_0c2f3d98;
  }
  iVar8 = (*pcVar13)();
LAB_0c2f3d98:
  FUN_0c2ddc8c(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x14);
  return iVar8;
}


