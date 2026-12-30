// FUN_0c7422e8 @ 0xc7422e8  (thumb)

void FUN_0c7422e8(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
  ushort uVar8;
  int iVar9;
  char cVar10;
  byte *pbVar11;
  undefined1 uVar12;
  int *piVar13;
  uint uVar14;
  byte *pbVar15;
  undefined1 uVar16;
  byte *pbVar17;
  undefined1 uVar18;
  bool bVar19;
  undefined1 uStack_30;
  
  piVar13 = *(int **)*puRam2013bdbc;
  uVar1 = *(undefined1 *)(param_2 + 1);
  uVar8 = *(ushort *)(param_2 + 6);
  sVar4 = *(short *)(param_2 + 4);
  if (piVar13 != (int *)0x0) {
    if (param_1 == 0) {
      do {
        if ((short)piVar13[0x1d] == sVar4) goto LAB_0c74232a;
        piVar13 = (int *)piVar13[-2];
      } while (piVar13 != (int *)0x0);
    }
    else {
      do {
        if ((*piVar13 == param_1) && ((short)piVar13[0x1d] == sVar4)) goto LAB_0c74232a;
        piVar13 = (int *)piVar13[-2];
      } while (piVar13 != (int *)0x0);
    }
  }
  uVar16 = SUB41(piVar13,0);
  uVar12 = uVar16;
LAB_0c7423b2:
  bVar19 = (*(byte *)(param_1 + 0x2b) & 1) == 0;
  if (bVar19) {
    param_2 = 1;
  }
  uVar18 = (undefined1)param_2;
  if (!bVar19) {
    uVar18 = 5;
  }
  iVar5 = FUN_0c72afbc(0xe,8);
  uVar8 = *(ushort *)(iVar5 + 2);
  *(undefined2 *)(iVar5 + 4 + (uint)uVar8) = 10;
  iVar6 = iVar5 + 4 + (uint)uVar8;
  *(undefined1 *)(iVar6 + 2) = uVar18;
  *(undefined1 *)(iVar6 + 5) = uVar1;
  *(undefined1 *)(iVar6 + 4) = 1;
  *(undefined1 *)(iVar6 + 6) = 6;
  *(undefined1 *)(iVar6 + 8) = 2;
  *(char *)(iVar6 + 0xb) = (char)((ushort)sVar4 >> 8);
  *(char *)(iVar6 + 10) = (char)sVar4;
  *(undefined1 *)(iVar6 + 0xd) = uVar16;
  *(undefined1 *)(iVar6 + 3) = 0;
  *(undefined1 *)(iVar6 + 7) = 0;
  *(undefined1 *)(iVar6 + 9) = 0;
  *(undefined1 *)(iVar6 + 0xc) = uVar12;
  FUN_0c73e4d0(iVar5,*(ushort *)(param_1 + 0x26) | 0x10000);
  return;
LAB_0c74232a:
  if ((char)piVar13[0x1e] != '\b') {
    if ((char)piVar13[0x1e] != '\t') {
      uVar16 = (undefined1)((ushort)*(undefined2 *)((int)piVar13 + 0x76) >> 8);
      uVar12 = (char)*(undefined2 *)((int)piVar13 + 0x76);
      goto LAB_0c7423b2;
    }
    if (piVar13[2] == 0) {
      puVar7 = (undefined2 *)ctrl_data_init(2);
      *puVar7 = (short)piVar13[0x1d];
      iVar5 = FUN_0c72b270(puRam2013bdbc,15000,1,&UNK_0c802fa9,puVar7,0x2cc80c68,1);
      piVar13[2] = iVar5;
    }
    if (((int)((uint)*(ushort *)((int)piVar13 + 0x72) << 0x16) < 0) &&
       (*(byte *)((int)piVar13 + 0x21) - 3 < 2)) {
      FUN_0c744dfc(piVar13[1]);
    }
    *(undefined1 *)(piVar13 + 0x1e) = 8;
  }
  uVar14 = param_3 - 4U & 0xffff;
  pbVar17 = (byte *)(param_2 + 8);
  iVar5 = FUN_0c73fc08(piVar13,1,pbVar17,uVar14);
  if ((uVar8 & 1) == 0) {
    *(ushort *)((int)piVar13 + 0x72) = *(ushort *)((int)piVar13 + 0x72) | 8;
  }
  if (iVar5 == 2) {
    FUN_0c740a94(piVar13);
    return;
  }
  if (iVar5 != 3) {
    FUN_0c74209c(param_1,piVar13,uVar1);
    return;
  }
  pbVar15 = pbVar17 + uVar14;
  if (((byte *)(param_2 + 9) < pbVar15) &&
     (uVar14 = (uint)*(byte *)(param_2 + 9), pbVar17 + uVar14 + 1 < pbVar15)) {
    sVar4 = 0;
    pbVar11 = pbVar17;
    do {
      bVar2 = *pbVar11;
      pbVar11 = pbVar11 + uVar14 + 2;
      if ((7 < (bVar2 & 0x7f)) && (-1 < (int)((uint)bVar2 << 0x18))) {
        sVar4 = (short)uVar14 + sVar4 + 2;
      }
    } while ((pbVar11 + 1 < pbVar15) && (uVar14 = (uint)pbVar11[1], pbVar11 + uVar14 + 1 < pbVar15))
    ;
    uVar8 = sVar4 + 6;
    uStack_30 = (undefined1)((uVar8 + 4) * 0x10000 >> 0x18);
    sVar4 = sVar4 + 0xe;
    cVar10 = (char)uVar8 + '\x04';
  }
  else {
    sVar4 = 0xe;
    cVar10 = '\n';
    uVar8 = 6;
    uStack_30 = 0;
  }
  iVar6 = FUN_0c72afbc(sVar4,8);
  uVar3 = *(ushort *)(iVar6 + 2);
  iVar9 = iVar6 + 4 + (uint)uVar3;
  *(undefined1 *)(iVar9 + 1) = uStack_30;
  *(char *)(iVar6 + 4 + (uint)uVar3) = cVar10;
  *(undefined2 *)(iVar9 + 2) = 1;
  *(undefined1 *)(iVar9 + 4) = 5;
  *(char *)(iVar9 + 7) = (char)(uVar8 >> 8);
  *(undefined1 *)(iVar9 + 5) = uVar1;
  *(char *)(iVar9 + 6) = (char)uVar8;
  iVar5 = iVar9 + 0xe;
  *(char *)(iVar9 + 9) = (char)((ushort)*(undefined2 *)((int)piVar13 + 0x76) >> 8);
  *(char *)(iVar9 + 8) = (char)*(undefined2 *)((int)piVar13 + 0x76);
  uVar8 = *(ushort *)((int)piVar13 + 0x72);
  *(undefined1 *)(iVar9 + 0xd) = 0;
  *(undefined2 *)(iVar9 + 0xb) = 0x300;
  *(byte *)(iVar9 + 10) = (byte)(((uVar8 ^ 8) << 0x1c) >> 0x1f);
  if ((byte *)(param_2 + 9) < pbVar15) {
    uVar14 = (uint)*(byte *)(param_2 + 9);
    pbVar11 = pbVar17 + uVar14 + 1;
    while (pbVar11 < pbVar15) {
      iVar9 = uVar14 + 2;
      if ((7 < (*pbVar17 & 0x7f)) && (-1 < (int)((uint)*pbVar17 << 0x18))) {
        func_0x0c4c8db0(iVar5,pbVar17,iVar9);
        iVar5 = iVar5 + iVar9;
      }
      pbVar17 = pbVar17 + iVar9;
      if (pbVar15 <= pbVar17 + 1) break;
      uVar14 = (uint)pbVar17[1];
      pbVar11 = pbVar17 + uVar14 + 1;
    }
  }
  FUN_0c73e4d0(iVar6,CONCAT22((short)piVar13[0x1d],*(undefined2 *)(param_1 + 0x26)),0);
  return;
}


