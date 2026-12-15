// FUN_0c3c51b8 @ 0xc3c51b8  (thumb)

void FUN_0c3c51b8(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined1 auStack_120 [32];
  undefined4 uStack_100;
  
  iVar9 = *param_1;
  if (iVar9 == 0) {
    return;
  }
  iVar1 = FUN_0c27b8fc(param_1[8]);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar9 + 0x40) = 0xffffff83;
    return;
  }
  iVar10 = *(int *)(iVar9 + 0x58);
  iVar1 = 0;
  if (*(int *)(iVar9 + 0x44) == -0x80000000) {
    iVar1 = FUN_0ca29b30(*(undefined4 *)(iVar9 + 0x4c),auStack_120);
    *(undefined4 *)(iVar9 + 0x44) = uStack_100;
    if (iVar1 < 0) {
      uVar8 = *(undefined4 *)(iVar9 + 0x4c);
      puVar4 = (undefined4 *)FUN_0ca40254();
      uVar5 = FUN_0ca4e8c0(*puVar4);
      FUN_0c3c5000(3,0x2cc11f5c,0x2cc11f48,0x226,uVar8,uVar5);
      piVar3 = (int *)FUN_0ca40254();
      *(int *)(iVar9 + 0x40) = -*piVar3;
      return;
    }
  }
  if (iVar10 == 1) {
    uVar12 = FUN_0ca284b8(*(undefined4 *)(iVar9 + 0x4c),*(undefined4 *)(iVar9 + 0x58),0x1ff);
    iVar2 = (int)uVar12;
    if (iVar2 < 0) goto LAB_0c3c5284;
LAB_0c3c52c4:
    iVar2 = (int)uVar12;
    iVar1 = FUN_0ca27eb8(iVar2,(int)((ulonglong)uVar12 >> 0x20),*(undefined4 *)(iVar9 + 0x48),0,0);
    *(int *)(iVar9 + 0x40) = iVar1;
    if (-1 < iVar1) {
      uVar5 = FUN_0c3a05f8(*(int *)(iVar9 + 0x44) + 1,0xd);
      *(undefined4 *)(iVar9 + 0x50) = uVar5;
      iVar1 = FUN_0ca28e80(iVar2,uVar5,*(undefined4 *)(iVar9 + 0x44));
      *(int *)(iVar9 + 0x44) = iVar1;
      if (iVar1 < 0) {
        piVar3 = (int *)FUN_0ca40254();
        uVar8 = *(undefined4 *)(iVar9 + 0x4c);
        iVar1 = *piVar3;
        puVar4 = (undefined4 *)FUN_0ca40254();
        uVar5 = FUN_0ca4e8c0(*puVar4);
        iVar1 = -iVar1;
        FUN_0c3c5000(3,0x2cc12064,0x2cc11f48,0x24f,uVar8,uVar5);
      }
      goto LAB_0c3c5252;
    }
    piVar3 = (int *)FUN_0ca40254();
    uVar11 = *(undefined4 *)(iVar9 + 0x4c);
    iVar1 = *piVar3;
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar5 = FUN_0ca4e8c0(*puVar4);
    uVar8 = 0x248;
  }
  else {
    iVar2 = FUN_0c3b7250();
    if (iVar2 == 0) {
      *(undefined4 *)(iVar9 + 0x40) = 0xffffffe4;
      FUN_0ca4ef74(3,0x2cc11f98);
      return;
    }
    iVar2 = FUN_0ca284b8(*(undefined4 *)(iVar9 + 0x4c),*(undefined4 *)(iVar9 + 0x58),0x1ff);
    if (iVar2 < 0) {
LAB_0c3c5284:
      *(undefined4 *)(iVar9 + 0x58) = 1;
      FUN_0ca4ee20(auStack_120,*(undefined4 *)(iVar9 + 0x4c),0xff);
      puVar6 = (undefined1 *)FUN_0ca4eed4(auStack_120,0x2f);
      if (puVar6 != (undefined1 *)0x0) {
        *puVar6 = 0;
        FUN_0c3c5024(auStack_120,iVar9);
        uVar12 = FUN_0ca284b8(*(undefined4 *)(iVar9 + 0x4c),iVar10,0x1ff);
        iVar2 = (int)uVar12;
        if (iVar2 < 0) {
          piVar3 = (int *)FUN_0ca40254();
          uVar8 = *(undefined4 *)(iVar9 + 0x4c);
          *(int *)(iVar9 + 0x40) = -*piVar3;
          puVar4 = (undefined4 *)FUN_0ca40254();
          uVar5 = FUN_0ca4e8c0(*puVar4);
          FUN_0c3c5000(3,0x2cc12020,0x2cc11f48,0x23f,uVar8,uVar5);
          return;
        }
        if (iVar10 == 1) goto LAB_0c3c52c4;
        goto LAB_0c3c5200;
      }
      FUN_0ca3dfe4(0x2cc11fe8,0x239);
LAB_0c3c53f4:
      piVar3 = (int *)FUN_0ca40254();
      uVar8 = *(undefined4 *)(iVar9 + 0x4c);
      iVar10 = *piVar3;
      puVar4 = (undefined4 *)FUN_0ca40254();
      uVar5 = FUN_0ca4e8c0(*puVar4);
      FUN_0c3c5000(3,0x2cc12020,0x2cc11f48,0x25b,uVar8,uVar5);
      iVar1 = -iVar10;
      if (0 < iVar10) goto LAB_0c3c5252;
LAB_0c3c53b8:
      iVar10 = *(int *)(iVar9 + 0x50);
      iVar7 = *(int *)(iVar9 + 0x44);
    }
    else {
LAB_0c3c5200:
      iVar10 = FUN_0c3b7250();
      if (iVar10 == 0) {
        FUN_0c3c5000(3,0x2cc11f98,0x2cc11f48,0x255);
        iVar1 = -0x1c;
        goto LAB_0c3c5252;
      }
      iVar10 = *(int *)(iVar9 + 0x50);
      if ((iVar10 == 0) || (iVar7 = *(int *)(iVar9 + 0x44), iVar7 == 0)) goto LAB_0c3c5252;
      if ((*(uint *)(iVar9 + 0x58) & 0x10) == 0) {
        iVar1 = FUN_0ca27eb8(iVar2,iVar10,*(undefined4 *)(iVar9 + 0x48),0,0);
        *(int *)(iVar9 + 0x40) = iVar1;
        if (iVar1 < 0) goto LAB_0c3c53f4;
        goto LAB_0c3c53b8;
      }
    }
    iVar1 = FUN_0ca2a76c(iVar2,iVar10,iVar7);
    if (-1 < iVar1) goto LAB_0c3c5252;
    piVar3 = (int *)FUN_0ca40254();
    uVar11 = *(undefined4 *)(iVar9 + 0x4c);
    iVar1 = *piVar3;
    puVar4 = (undefined4 *)FUN_0ca40254();
    uVar5 = FUN_0ca4e8c0(*puVar4);
    uVar8 = 0x262;
  }
  iVar1 = -iVar1;
  FUN_0c3c5000(3,0x2cc12020,0x2cc11f48,uVar8,uVar11,uVar5);
LAB_0c3c5252:
  FUN_0ca2661c(iVar2);
  *(int *)(iVar9 + 0x40) = iVar1;
  return;
}


