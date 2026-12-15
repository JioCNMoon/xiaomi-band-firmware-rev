// FUN_0c2f3d70 @ 0xc2f3d70  (thumb)

int FUN_0c2f3d70(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  code *pcVar11;
  undefined4 uVar12;
  byte *pbVar13;
  int unaff_r10;
  undefined2 uVar14;
  int in_r12;
  byte *pbVar15;
  uint *puVar16;
  
  iVar3 = unaff_r9 + (param_2 - in_r12) * 4;
  if (param_3 < iVar3 + 8U) {
FUN_0c2f3a32:
    if (unaff_r6 == 0) {
      return 0x9d;
    }
    return 0x15;
  }
  uVar10 = *(uint *)(unaff_r9 + (param_2 - in_r12) * 4);
  uVar4 = *(uint *)(iVar3 + 4);
  uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
           uVar10 >> 0x18;
  uVar4 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 | uVar4 >> 0x18;
  if (uVar4 <= uVar10) goto FUN_0c2f3a32;
  *(int *)(unaff_r7 + 0xc) = unaff_r4[1];
  uVar7 = unaff_r4[6];
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  if (uVar7 < uVar4 + unaff_r10) {
    return 6;
  }
  uVar12 = *(undefined4 *)(unaff_r7 + 0xc);
  iVar3 = FUN_0c2ddad0(uVar12,unaff_r4[5] + uVar10 + unaff_r10);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_0c2ddbd0(uVar12,uVar4 - uVar10,unaff_r7 + 0x14);
  if (iVar3 != 0) {
    return iVar3;
  }
  pbVar13 = *(byte **)(unaff_r7 + 0x14);
  uVar7 = (*(uint *)(unaff_r7 + 8) & 0xff) << 8 | *(uint *)(unaff_r7 + 8) >> 8 & 0xff;
  uVar8 = uVar7 - 1;
  uVar12 = *(undefined4 *)(unaff_r7 + 4);
  pbVar9 = pbVar13 + (uVar4 - uVar10);
  pbVar15 = pbVar13;
  if ((uVar8 & 0xffff) < 0x12) {
    uVar4 = 1 << (uVar8 & 0xff);
    if ((uVar4 & 0x20160) == 0) {
      if ((uVar4 & 0x10083) != 0) {
        pbVar15 = pbVar13 + 5;
        puVar2 = (ushort *)unaff_r4[3];
        if (pbVar9 < pbVar15) goto LAB_0c2f3dae;
        *puVar2 = (ushort)*pbVar13;
        puVar2[1] = (ushort)pbVar13[1];
        puVar2[2] = (short)(char)pbVar13[2];
        puVar2[3] = (short)(char)pbVar13[3];
        puVar2[4] = (ushort)pbVar13[4];
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        *(undefined1 *)(unaff_r4 + 4) = 1;
      }
      goto LAB_0c2f3d54;
    }
    puVar2 = (ushort *)unaff_r4[3];
    if (pbVar13 + 5 <= pbVar9) {
      *puVar2 = (ushort)*pbVar13;
      puVar2[1] = (ushort)pbVar13[1];
      puVar2[2] = (short)(char)pbVar13[2];
      puVar2[3] = (short)(char)pbVar13[3];
      puVar2[4] = (ushort)pbVar13[4];
      pbVar15 = pbVar13 + 8;
      if (pbVar15 <= pbVar9) {
        puVar2[5] = (short)(char)pbVar13[5];
        puVar2[6] = (short)(char)pbVar13[6];
        puVar2[7] = (ushort)pbVar13[7];
        *(undefined1 *)(unaff_r4 + 4) = 1;
        goto LAB_0c2f3d54;
      }
    }
    goto LAB_0c2f3dae;
  }
LAB_0c2f3d54:
  iVar3 = 0;
  switch(uVar7) {
  case 1:
  case 6:
    pcVar11 = (code *)0xc2ee049;
    break;
  case 2:
  case 7:
    uVar4 = (uint)((ushort *)unaff_r4[3])[1];
    uVar7 = (uint)*(ushort *)unaff_r4[3];
    uVar10 = uVar7 * (uVar4 + 7 >> 3);
    uVar4 = uVar7 * uVar4 + 7 >> 3;
    if (uVar10 < uVar4 || uVar10 - uVar4 == 0) goto LAB_0c2f3e82;
    pcVar11 = (code *)0xc2ee049;
    if (uVar10 - ((int)pbVar9 - (int)pbVar15) != 0) {
      pcVar11 = (code *)0xc2ee249;
    }
    break;
  default:
    iVar3 = 8;
    goto LAB_0c2f3d98;
  case 5:
LAB_0c2f3e82:
    pcVar11 = (code *)0xc2ee249;
    break;
  case 8:
    if (pbVar9 < pbVar15 + 1) goto LAB_0c2f3d98;
  case 9:
    pcVar11 = (code *)0xc2f3f45;
    break;
  case 0x11:
  case 0x12:
  case 0x13:
    iVar3 = 7;
    goto LAB_0c2f3d98;
  }
  if (*(char *)((int)unaff_r4 + 0x11) == '\0') {
    puVar16 = (uint *)unaff_r4[2];
    if ((char)unaff_r4[4] == '\0') {
LAB_0c2f3dae:
      iVar3 = 6;
      goto LAB_0c2f3d98;
    }
    uVar10 = (uint)((ushort *)unaff_r4[3])[1];
    uVar4 = (uint)*(ushort *)unaff_r4[3];
    *puVar16 = uVar4;
    puVar16[1] = uVar10;
    *(uint *)(unaff_r7 + 4) = uVar4;
    bVar1 = *(byte *)((int)unaff_r4 + 0x12);
    *(uint *)(unaff_r7 + 8) = (uint)bVar1;
    switch((uint)bVar1) {
    case 1:
      uVar14 = 2;
      uVar10 = uVar10 + 7 >> 3;
      break;
    case 2:
      uVar14 = 4;
      uVar10 = uVar10 + 3 >> 2;
      *(undefined4 *)(unaff_r7 + 8) = 3;
      break;
    default:
      iVar3 = 3;
      goto LAB_0c2f3d98;
    case 4:
      uVar14 = 0x10;
      uVar10 = uVar10 + 1 >> 1;
      break;
    case 8:
      uVar14 = 0x100;
      *(undefined4 *)(unaff_r7 + 8) = 2;
      break;
    case 0x20:
      uVar14 = 0x100;
      uVar10 = uVar10 << 2;
      *(undefined4 *)(unaff_r7 + 8) = 7;
    }
    uVar5 = *(undefined4 *)(unaff_r7 + 8);
    puVar16[2] = uVar10;
    *(char *)((int)puVar16 + 0x12) = (char)uVar5;
    iVar6 = *(int *)(unaff_r7 + 4);
    *(undefined2 *)(puVar16 + 4) = uVar14;
    if (iVar6 * uVar10 == 0) goto LAB_0c2f3e16;
    *(undefined4 *)(unaff_r7 + 4) = uVar12;
    *(byte **)(unaff_r7 + 8) = pbVar9;
    if ((unaff_r8 != 0) || (iVar3 = FUN_0c2db958(*(undefined4 *)(*unaff_r4 + 0x54)), iVar3 != 0))
    goto LAB_0c2f3d98;
    *(undefined1 *)((int)unaff_r4 + 0x11) = 1;
  }
  else {
LAB_0c2f3e16:
    if (unaff_r8 != 0) goto LAB_0c2f3d98;
  }
  iVar3 = (*pcVar11)();
LAB_0c2f3d98:
  FUN_0c2ddc8c(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x14);
  return iVar3;
}


