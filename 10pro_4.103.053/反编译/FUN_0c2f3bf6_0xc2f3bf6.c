// FUN_0c2f3bf6 @ 0xc2f3bf6  (thumb)

int FUN_0c2f3bf6(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  ushort *puVar8;
  int iVar9;
  code *pcVar10;
  int unaff_r10;
  undefined4 uVar11;
  byte *pbVar12;
  undefined2 uVar13;
  int in_r12;
  int in_lr;
  byte *pbVar14;
  uint *puVar15;
  
  if (param_3 < in_lr + 0x14U) {
FUN_0c2f3a32:
    if (unaff_r6 != 0) {
      return 0x15;
    }
    return 0x9d;
  }
  uVar2 = *(uint *)(in_lr + 8);
  puVar8 = (ushort *)unaff_r4[3];
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  if (param_3 < in_lr + 0x11U) goto FUN_0c2f3a32;
  uVar6 = uVar2 * (param_2 - in_r12);
  *puVar8 = (ushort)*(byte *)(in_lr + 0xc);
  uVar2 = uVar2 + uVar6;
  puVar8[1] = (ushort)*(byte *)(in_lr + 0xd);
  puVar8[2] = (short)*(char *)(in_lr + 0xe);
  puVar8[3] = (short)*(char *)(in_lr + 0xf);
  puVar8[4] = (ushort)*(byte *)(in_lr + 0x10);
  puVar8[5] = (short)*(char *)(in_lr + 0x11);
  puVar8[6] = (short)*(char *)(in_lr + 0x12);
  puVar8[7] = (ushort)*(byte *)(in_lr + 0x13);
  *(undefined1 *)(unaff_r4 + 4) = 1;
  if (uVar2 <= uVar6 && uVar6 - uVar2 != 0) goto FUN_0c2f3a32;
  iVar9 = uVar2 - uVar6;
  *(int *)(unaff_r7 + 0xc) = unaff_r4[1];
  if (iVar9 == 0) {
    return 6;
  }
  uVar5 = unaff_r4[6];
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  if (uVar5 < uVar2 + unaff_r10) {
    return 6;
  }
  uVar11 = *(undefined4 *)(unaff_r7 + 0xc);
  iVar3 = FUN_0c2ddad0(uVar11,unaff_r4[5] + uVar6 + unaff_r10);
  if (iVar3 != 0) {
    return iVar3;
  }
  iVar3 = FUN_0c2ddbd0(uVar11,iVar9,unaff_r7 + 0x14);
  if (iVar3 != 0) {
    return iVar3;
  }
  pbVar12 = *(byte **)(unaff_r7 + 0x14);
  uVar2 = (*(uint *)(unaff_r7 + 8) & 0xff) << 8 | *(uint *)(unaff_r7 + 8) >> 8 & 0xff;
  uVar6 = uVar2 - 1;
  uVar11 = *(undefined4 *)(unaff_r7 + 4);
  pbVar7 = pbVar12 + iVar9;
  pbVar14 = pbVar12;
  if ((uVar6 & 0xffff) < 0x12) {
    uVar6 = 1 << (uVar6 & 0xff);
    if ((uVar6 & 0x20160) == 0) {
      if ((uVar6 & 0x10083) != 0) {
        pbVar14 = pbVar12 + 5;
        puVar8 = (ushort *)unaff_r4[3];
        if (pbVar7 < pbVar14) goto LAB_0c2f3dae;
        *puVar8 = (ushort)*pbVar12;
        puVar8[1] = (ushort)pbVar12[1];
        puVar8[2] = (short)(char)pbVar12[2];
        puVar8[3] = (short)(char)pbVar12[3];
        puVar8[4] = (ushort)pbVar12[4];
        puVar8[5] = 0;
        puVar8[6] = 0;
        puVar8[7] = 0;
        *(undefined1 *)(unaff_r4 + 4) = 1;
      }
      goto LAB_0c2f3d54;
    }
    puVar8 = (ushort *)unaff_r4[3];
    if (pbVar12 + 5 <= pbVar7) {
      *puVar8 = (ushort)*pbVar12;
      puVar8[1] = (ushort)pbVar12[1];
      puVar8[2] = (short)(char)pbVar12[2];
      puVar8[3] = (short)(char)pbVar12[3];
      puVar8[4] = (ushort)pbVar12[4];
      pbVar14 = pbVar12 + 8;
      if (pbVar14 <= pbVar7) {
        puVar8[5] = (short)(char)pbVar12[5];
        puVar8[6] = (short)(char)pbVar12[6];
        puVar8[7] = (ushort)pbVar12[7];
        *(undefined1 *)(unaff_r4 + 4) = 1;
        goto LAB_0c2f3d54;
      }
    }
    goto LAB_0c2f3dae;
  }
LAB_0c2f3d54:
  iVar9 = 0;
  switch(uVar2) {
  case 1:
  case 6:
    pcVar10 = (code *)0xc2ee049;
    break;
  case 2:
  case 7:
    uVar2 = (uint)((ushort *)unaff_r4[3])[1];
    uVar5 = (uint)*(ushort *)unaff_r4[3];
    uVar6 = uVar5 * (uVar2 + 7 >> 3);
    uVar2 = uVar5 * uVar2 + 7 >> 3;
    if (uVar6 < uVar2 || uVar6 - uVar2 == 0) goto code_r0x0c2f3e82;
    pcVar10 = (code *)0xc2ee049;
    if (uVar6 - ((int)pbVar7 - (int)pbVar14) != 0) {
      pcVar10 = (code *)0xc2ee249;
    }
    break;
  default:
    iVar9 = 8;
    goto LAB_0c2f3d98;
  case 5:
code_r0x0c2f3e82:
    pcVar10 = (code *)0xc2ee249;
    break;
  case 8:
    if (pbVar7 < pbVar14 + 1) goto LAB_0c2f3d98;
  case 9:
    pcVar10 = (code *)&UNK_0c2f3f45;
    break;
  case 0x11:
  case 0x12:
  case 0x13:
    iVar9 = 7;
    goto LAB_0c2f3d98;
  }
  if (*(char *)((int)unaff_r4 + 0x11) == '\0') {
    puVar15 = (uint *)unaff_r4[2];
    if ((char)unaff_r4[4] == '\0') {
LAB_0c2f3dae:
      iVar9 = 6;
      goto LAB_0c2f3d98;
    }
    uVar6 = (uint)((ushort *)unaff_r4[3])[1];
    uVar2 = (uint)*(ushort *)unaff_r4[3];
    *puVar15 = uVar2;
    puVar15[1] = uVar6;
    *(uint *)(unaff_r7 + 4) = uVar2;
    bVar1 = *(byte *)((int)unaff_r4 + 0x12);
    *(uint *)(unaff_r7 + 8) = (uint)bVar1;
    switch((uint)bVar1) {
    case 1:
      uVar13 = 2;
      uVar6 = uVar6 + 7 >> 3;
      break;
    case 2:
      uVar13 = 4;
      uVar6 = uVar6 + 3 >> 2;
      *(undefined4 *)(unaff_r7 + 8) = 3;
      break;
    default:
      iVar9 = 3;
      goto LAB_0c2f3d98;
    case 4:
      uVar13 = 0x10;
      uVar6 = uVar6 + 1 >> 1;
      break;
    case 8:
      uVar13 = 0x100;
      *(undefined4 *)(unaff_r7 + 8) = 2;
      break;
    case 0x20:
      uVar13 = 0x100;
      uVar6 = uVar6 << 2;
      *(undefined4 *)(unaff_r7 + 8) = 7;
    }
    uVar4 = *(undefined4 *)(unaff_r7 + 8);
    puVar15[2] = uVar6;
    *(char *)((int)puVar15 + 0x12) = (char)uVar4;
    iVar3 = *(int *)(unaff_r7 + 4);
    *(undefined2 *)(puVar15 + 4) = uVar13;
    if (iVar3 * uVar6 == 0) goto code_r0x0c2f3e16;
    *(undefined4 *)(unaff_r7 + 4) = uVar11;
    *(byte **)(unaff_r7 + 8) = pbVar7;
    if ((unaff_r8 != 0) || (iVar9 = FUN_0c2db958(*(undefined4 *)(*unaff_r4 + 0x54)), iVar9 != 0))
    goto LAB_0c2f3d98;
    *(undefined1 *)((int)unaff_r4 + 0x11) = 1;
  }
  else {
code_r0x0c2f3e16:
    if (unaff_r8 != 0) goto LAB_0c2f3d98;
  }
  iVar9 = (*pcVar10)();
LAB_0c2f3d98:
  FUN_0c2ddc8c(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x14);
  return iVar9;
}


