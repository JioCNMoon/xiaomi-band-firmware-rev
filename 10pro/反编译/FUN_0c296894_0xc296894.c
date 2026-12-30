// FUN_0c296894 @ 0xc296894  (thumb)

int FUN_0c296894(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int *unaff_r4;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  code *pcVar9;
  undefined4 uVar10;
  byte *pbVar11;
  int unaff_r10;
  undefined2 uVar12;
  uint uVar13;
  byte *pbVar14;
  uint *puVar15;
  
  uVar6 = unaff_r4[6];
  *(undefined4 *)(unaff_r7 + 4) = param_4;
  if (uVar6 < (uint)(param_1 + unaff_r10)) {
    return 6;
  }
  uVar10 = *(undefined4 *)(unaff_r7 + 0xc);
  iVar2 = FUN_0c280844(uVar10,unaff_r4[5] + param_3);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = FUN_0c280944(uVar10);
  if (iVar2 != 0) {
    return iVar2;
  }
  pbVar11 = *(byte **)(unaff_r7 + 0x14);
  uVar6 = (*(uint *)(unaff_r7 + 8) & 0xff) << 8 | *(uint *)(unaff_r7 + 8) >> 8 & 0xff;
  uVar7 = uVar6 - 1;
  uVar10 = *(undefined4 *)(unaff_r7 + 4);
  pbVar8 = pbVar11 + unaff_r9;
  pbVar14 = pbVar11;
  if ((uVar7 & 0xffff) < 0x12) {
    uVar7 = 1 << (uVar7 & 0xff);
    if ((uVar7 & 0x20160) == 0) {
      if ((uVar7 & 0x10083) != 0) {
        pbVar14 = pbVar11 + 5;
        puVar3 = (ushort *)unaff_r4[3];
        if (pbVar8 < pbVar14) goto LAB_0c296896;
        *puVar3 = (ushort)*pbVar11;
        puVar3[1] = (ushort)pbVar11[1];
        puVar3[2] = (short)(char)pbVar11[2];
        puVar3[3] = (short)(char)pbVar11[3];
        puVar3[4] = (ushort)pbVar11[4];
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
        *(undefined1 *)(unaff_r4 + 4) = 1;
      }
      goto LAB_0c29683c;
    }
    puVar3 = (ushort *)unaff_r4[3];
    if (pbVar11 + 5 <= pbVar8) {
      *puVar3 = (ushort)*pbVar11;
      puVar3[1] = (ushort)pbVar11[1];
      puVar3[2] = (short)(char)pbVar11[2];
      puVar3[3] = (short)(char)pbVar11[3];
      puVar3[4] = (ushort)pbVar11[4];
      pbVar14 = pbVar11 + 8;
      if (pbVar14 <= pbVar8) {
        puVar3[5] = (short)(char)pbVar11[5];
        puVar3[6] = (short)(char)pbVar11[6];
        puVar3[7] = (ushort)pbVar11[7];
        *(undefined1 *)(unaff_r4 + 4) = 1;
        goto LAB_0c29683c;
      }
    }
    goto LAB_0c296896;
  }
LAB_0c29683c:
  iVar2 = 0;
  switch(uVar6) {
  case 1:
  case 6:
    pcVar9 = (code *)&UNK_0c350b5d;
    break;
  case 2:
  case 7:
    uVar6 = (uint)((ushort *)unaff_r4[3])[1];
    uVar13 = (uint)*(ushort *)unaff_r4[3];
    uVar7 = uVar13 * (uVar6 + 7 >> 3);
    uVar6 = uVar13 * uVar6 + 7 >> 3;
    if (uVar7 < uVar6 || uVar7 - uVar6 == 0) goto LAB_0c29696a;
    pcVar9 = (code *)&UNK_0c350b5d;
    if (uVar7 - ((int)pbVar8 - (int)pbVar14) != 0) {
      pcVar9 = (code *)&UNK_0c350d5d;
    }
    break;
  default:
    iVar2 = 8;
    goto LAB_0c296880;
  case 5:
LAB_0c29696a:
    pcVar9 = (code *)&UNK_0c350d5d;
    break;
  case 8:
    if (pbVar8 < pbVar14 + 1) goto LAB_0c296880;
  case 9:
    pcVar9 = (code *)&UNK_0c356a2d;
    break;
  case 0x11:
  case 0x12:
  case 0x13:
    iVar2 = 7;
    goto LAB_0c296880;
  }
  if (*(char *)((int)unaff_r4 + 0x11) == '\0') {
    puVar15 = (uint *)unaff_r4[2];
    if ((char)unaff_r4[4] == '\0') {
LAB_0c296896:
      iVar2 = 6;
      goto LAB_0c296880;
    }
    uVar7 = (uint)((ushort *)unaff_r4[3])[1];
    uVar6 = (uint)*(ushort *)unaff_r4[3];
    *puVar15 = uVar6;
    puVar15[1] = uVar7;
    *(uint *)(unaff_r7 + 4) = uVar6;
    bVar1 = *(byte *)((int)unaff_r4 + 0x12);
    *(uint *)(unaff_r7 + 8) = (uint)bVar1;
    switch((uint)bVar1) {
    case 1:
      uVar12 = 2;
      uVar7 = uVar7 + 7 >> 3;
      break;
    case 2:
      uVar12 = 4;
      uVar7 = uVar7 + 3 >> 2;
      *(undefined4 *)(unaff_r7 + 8) = 3;
      break;
    default:
      iVar2 = 3;
      goto LAB_0c296880;
    case 4:
      uVar12 = 0x10;
      uVar7 = uVar7 + 1 >> 1;
      break;
    case 8:
      uVar12 = 0x100;
      *(undefined4 *)(unaff_r7 + 8) = 2;
      break;
    case 0x20:
      uVar12 = 0x100;
      uVar7 = uVar7 << 2;
      *(undefined4 *)(unaff_r7 + 8) = 7;
    }
    uVar4 = *(undefined4 *)(unaff_r7 + 8);
    puVar15[2] = uVar7;
    *(char *)((int)puVar15 + 0x12) = (char)uVar4;
    iVar5 = *(int *)(unaff_r7 + 4);
    *(undefined2 *)(puVar15 + 4) = uVar12;
    if (iVar5 * uVar7 == 0) goto code_r0x0c2968fe;
    *(undefined4 *)(unaff_r7 + 4) = uVar10;
    *(byte **)(unaff_r7 + 8) = pbVar8;
    if ((unaff_r8 != 0) || (iVar2 = FUN_0c27e598(*(undefined4 *)(*unaff_r4 + 0x54)), iVar2 != 0))
    goto LAB_0c296880;
    *(undefined1 *)((int)unaff_r4 + 0x11) = 1;
  }
  else {
code_r0x0c2968fe:
    if (unaff_r8 != 0) goto LAB_0c296880;
  }
  iVar2 = (*pcVar9)();
LAB_0c296880:
  FUN_0c280a00(*(undefined4 *)(unaff_r7 + 0xc),unaff_r7 + 0x14);
  return iVar2;
}


