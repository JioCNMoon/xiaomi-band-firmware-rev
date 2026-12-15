// FUN_0c2f3b96 @ 0xc2f3b96  (thumb)

int FUN_0c2f3b96(undefined4 param_1,uint param_2,ushort *param_3,undefined4 param_4)

{
  byte bVar1;
  ushort *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte *pbVar7;
  int *unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  code *pcVar8;
  int unaff_r10;
  undefined4 uVar9;
  byte *pbVar10;
  int iVar11;
  undefined2 uVar12;
  uint uVar13;
  int in_lr;
  uint uVar14;
  byte *pbVar15;
  uint *puVar16;
  
  puVar2 = (ushort *)(in_lr + 0xc);
  if ((((param_3 < puVar2) || (uVar13 = *(uint *)(in_lr + 8), param_3 < (ushort *)(in_lr + 0x10)))
      || (uVar14 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                   uVar13 >> 0x18, ((int)param_3 - (int)puVar2 >> 2) - 1U < uVar14)) ||
     (uVar13 == 0)) {
FUN_0c2f3a32:
    if (unaff_r6 == 0) {
      iVar11 = 0x9d;
    }
    else {
      iVar11 = 0x15;
    }
    return iVar11;
  }
  uVar13 = 0;
LAB_0c2f3bda:
  if (param_2 != ((*puVar2 & 0xff) << 8 | (uint)(*puVar2 >> 8))) goto LAB_0c2f3bcc;
  uVar6 = (puVar2[1] & 0xff) << 8 | (uint)(puVar2[1] >> 8);
  uVar3 = (puVar2[3] & 0xff) << 8 | (uint)(puVar2[3] >> 8);
  if ((uVar13 < uVar14) && (uVar6 <= uVar3)) {
    iVar11 = uVar3 - uVar6;
    *(int *)(unaff_r7 + 0xc) = unaff_r4[1];
    if (iVar11 == 0) {
      return 6;
    }
    uVar13 = unaff_r4[6];
    *(undefined4 *)(unaff_r7 + 4) = param_4;
    if (uVar13 < uVar3 + unaff_r10) {
      return 6;
    }
    uVar9 = *(undefined4 *)(unaff_r7 + 0xc);
    iVar4 = FUN_0c2ddad0(uVar9,unaff_r4[5] + uVar6 + unaff_r10);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = FUN_0c2ddbd0(uVar9,iVar11,unaff_r7 + 0x14);
    if (iVar4 != 0) {
      return iVar4;
    }
    pbVar10 = *(byte **)(unaff_r7 + 0x14);
    uVar13 = (*(uint *)(unaff_r7 + 8) & 0xff) << 8 | *(uint *)(unaff_r7 + 8) >> 8 & 0xff;
    uVar14 = uVar13 - 1;
    uVar9 = *(undefined4 *)(unaff_r7 + 4);
    pbVar7 = pbVar10 + iVar11;
    pbVar15 = pbVar10;
    if ((uVar14 & 0xffff) < 0x12) {
      uVar14 = 1 << (uVar14 & 0xff);
      if ((uVar14 & 0x20160) == 0) {
        if ((uVar14 & 0x10083) != 0) {
          pbVar15 = pbVar10 + 5;
          puVar2 = (ushort *)unaff_r4[3];
          if (pbVar7 < pbVar15) goto LAB_0c2f3dae;
          *puVar2 = (ushort)*pbVar10;
          puVar2[1] = (ushort)pbVar10[1];
          puVar2[2] = (short)(char)pbVar10[2];
          puVar2[3] = (short)(char)pbVar10[3];
          puVar2[4] = (ushort)pbVar10[4];
          puVar2[5] = 0;
          puVar2[6] = 0;
          puVar2[7] = 0;
          *(undefined1 *)(unaff_r4 + 4) = 1;
        }
        goto LAB_0c2f3d54;
      }
      puVar2 = (ushort *)unaff_r4[3];
      if (pbVar10 + 5 <= pbVar7) {
        *puVar2 = (ushort)*pbVar10;
        puVar2[1] = (ushort)pbVar10[1];
        puVar2[2] = (short)(char)pbVar10[2];
        puVar2[3] = (short)(char)pbVar10[3];
        puVar2[4] = (ushort)pbVar10[4];
        pbVar15 = pbVar10 + 8;
        if (pbVar15 <= pbVar7) {
          puVar2[5] = (short)(char)pbVar10[5];
          puVar2[6] = (short)(char)pbVar10[6];
          puVar2[7] = (ushort)pbVar10[7];
          *(undefined1 *)(unaff_r4 + 4) = 1;
          goto LAB_0c2f3d54;
        }
      }
      goto LAB_0c2f3dae;
    }
LAB_0c2f3d54:
    iVar11 = 0;
    switch(uVar13) {
    case 1:
    case 6:
      pcVar8 = (code *)0xc2ee049;
      break;
    case 2:
    case 7:
      uVar13 = (uint)((ushort *)unaff_r4[3])[1];
      uVar3 = (uint)*(ushort *)unaff_r4[3];
      uVar14 = uVar3 * (uVar13 + 7 >> 3);
      uVar13 = uVar3 * uVar13 + 7 >> 3;
      if (uVar14 < uVar13 || uVar14 - uVar13 == 0) goto code_r0x0c2f3e82;
      pcVar8 = (code *)0xc2ee049;
      if (uVar14 - ((int)pbVar7 - (int)pbVar15) != 0) {
        pcVar8 = (code *)0xc2ee249;
      }
      break;
    default:
      iVar11 = 8;
      goto LAB_0c2f3d98;
    case 5:
code_r0x0c2f3e82:
      pcVar8 = (code *)0xc2ee249;
      break;
    case 8:
      if (pbVar7 < pbVar15 + 1) goto LAB_0c2f3d98;
    case 9:
      pcVar8 = (code *)&UNK_0c2f3f45;
      break;
    case 0x11:
    case 0x12:
    case 0x13:
      iVar11 = 7;
      goto LAB_0c2f3d98;
    }
    if (*(char *)((int)unaff_r4 + 0x11) == '\0') {
      puVar16 = (uint *)unaff_r4[2];
      if ((char)unaff_r4[4] == '\0') {
LAB_0c2f3dae:
        iVar11 = 6;
        goto LAB_0c2f3d98;
      }
      uVar14 = (uint)((ushort *)unaff_r4[3])[1];
      uVar13 = (uint)*(ushort *)unaff_r4[3];
      *puVar16 = uVar13;
      puVar16[1] = uVar14;
      *(uint *)(unaff_r7 + 4) = uVar13;
      bVar1 = *(byte *)((int)unaff_r4 + 0x12);
      *(uint *)(unaff_r7 + 8) = (uint)bVar1;
      switch((uint)bVar1) {
      case 1:
        uVar12 = 2;
        uVar14 = uVar14 + 7 >> 3;
        break;
      case 2:
        uVar12 = 4;
        uVar14 = uVar14 + 3 >> 2;
        *(undefined4 *)(unaff_r7 + 8) = 3;
        break;
      default:
        iVar11 = 3;
        goto LAB_0c2f3d98;
      case 4:
        uVar12 = 0x10;
        uVar14 = uVar14 + 1 >> 1;
        break;
      case 8:
        uVar12 = 0x100;
        *(undefined4 *)(unaff_r7 + 8) = 2;
        break;
      case 0x20:
        uVar12 = 0x100;
        uVar14 = uVar14 << 2;
        *(undefined4 *)(unaff_r7 + 8) = 7;
      }
      uVar5 = *(undefined4 *)(unaff_r7 + 8);
      puVar16[2] = uVar14;
      *(char *)((int)puVar16 + 0x12) = (char)uVar5;
      iVar4 = *(int *)(unaff_r7 + 4);
      *(undefined2 *)(puVar16 + 4) = uVar12;
      if (iVar4 * uVar14 == 0) goto code_r0x0c2f3e16;
      *(undefined4 *)(unaff_r7 + 4) = uVar9;
      *(byte **)(unaff_r7 + 8) = pbVar7;
      if ((unaff_r8 != 0) || (iVar11 = FUN_0c2db958(*(undefined4 *)(*unaff_r4 + 0x54)), iVar11 != 0)
         ) goto LAB_0c2f3d98;
      *(undefined1 *)((int)unaff_r4 + 0x11) = 1;
    }
    else {
code_r0x0c2f3e16:
      if (unaff_r8 != 0) goto LAB_0c2f3d98;
    }
    iVar11 = (*pcVar8)();
LAB_0c2f3d98:
    FUN_0c2ddc8c(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x14);
    return iVar11;
  }
  goto FUN_0c2f3a32;
LAB_0c2f3bcc:
  uVar13 = uVar13 + 1;
  puVar2 = puVar2 + 2;
  if (uVar14 <= uVar13) goto FUN_0c2f3a32;
  goto LAB_0c2f3bda;
}


