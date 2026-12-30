// FUN_0c439ad8 @ 0xc439ad8  (thumb)

void FUN_0c439ad8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  
  if (param_2 == 0x12) {
    uRam2010f309 = 1;
    iVar5 = *(int *)(iRam2010f91c + 0xac);
    if (iVar5 != 0) {
      uVar1 = FUN_0c125c38(0x2cb938b0);
      func_0x0c4c9490(iVar5,uVar1);
    }
    puVar7 = (undefined4 *)0x2010f860;
    puStack_2c = (undefined4 *)0x2010f898;
    piVar6 = (int *)0x2010f8b4;
    iVar12 = 0x2010f6a4;
    iVar5 = 0x2010f320;
    puVar8 = (undefined1 *)0x2010f4e4;
    puStack_30 = (undefined4 *)0x2010f87c;
    do {
      piVar6 = piVar6 + 1;
      puVar9 = (undefined4 *)*piVar6;
      puVar7 = puVar7 + 1;
      puVar13 = (undefined4 *)*puVar7;
      uVar1 = puVar13[1];
      uVar2 = puVar13[2];
      uVar4 = puVar13[3];
      *puVar9 = *puVar13;
      puVar9[1] = uVar1;
      puVar9[2] = uVar2;
      puVar9[3] = uVar4;
      uVar1 = puVar13[5];
      uVar2 = puVar13[6];
      uVar4 = puVar13[7];
      puVar9[4] = puVar13[4];
      puVar9[5] = uVar1;
      puVar9[6] = uVar2;
      puVar9[7] = uVar4;
      uVar1 = puVar13[9];
      uVar2 = puVar13[10];
      puVar9[8] = puVar13[8];
      puVar9[9] = uVar1;
      puVar9[10] = uVar2;
      FUN_0c12a8bc(iVar12,0x40,0x2cbbd668,puVar9[3]);
      iVar3 = *piVar6;
      FUN_0c437028(*(int *)(iVar3 + 0x14) + 0x76c,*(int *)(iVar3 + 0x10) + 1,
                   *(undefined4 *)(iVar3 + 0xc),iVar5);
      iVar3 = *piVar6;
      iVar11 = *(int *)(iVar3 + 0x10);
      iVar10 = *(int *)(iVar3 + 0x14);
      uVar1 = *(undefined4 *)(iVar3 + 0xc);
      iVar3 = codePointAt();
      if ((iVar3 == 1) && (iVar10 == *(int *)(iRam2010f914 + 0x14))) {
        FUN_0c4375b4(puVar8,iVar10 + 0x76c,iVar11 + 1,uVar1);
      }
      else {
        *puVar8 = 0;
      }
      puVar9 = (undefined4 *)*piVar6;
      puStack_2c = puStack_2c + 1;
      puVar13 = (undefined4 *)*puStack_2c;
      uVar1 = puVar9[1];
      uVar2 = puVar9[2];
      uVar4 = puVar9[3];
      *puVar13 = *puVar9;
      puVar13[1] = uVar1;
      puVar13[2] = uVar2;
      puVar13[3] = uVar4;
      uVar1 = puVar9[5];
      uVar2 = puVar9[6];
      uVar4 = puVar9[7];
      puVar14 = puVar9 + 8;
      puVar13[4] = puVar9[4];
      puVar13[5] = uVar1;
      puVar13[6] = uVar2;
      puVar13[7] = uVar4;
      uVar1 = puVar9[9];
      uVar2 = puVar9[10];
      puVar13[8] = *puVar14;
      puVar13[9] = uVar1;
      puVar13[10] = uVar2;
      iVar12 = iVar12 + 0x40;
      puStack_30 = puStack_30 + 1;
      puVar13 = (undefined4 *)*puStack_30;
      iVar5 = iVar5 + 0x40;
      uVar1 = puVar9[1];
      uVar2 = puVar9[2];
      uVar4 = puVar9[3];
      *puVar13 = *puVar9;
      puVar13[1] = uVar1;
      puVar13[2] = uVar2;
      puVar13[3] = uVar4;
      uVar1 = puVar9[5];
      uVar2 = puVar9[6];
      uVar4 = puVar9[7];
      puVar13[4] = puVar9[4];
      puVar13[5] = uVar1;
      puVar13[6] = uVar2;
      puVar13[7] = uVar4;
      uVar1 = puVar9[9];
      uVar2 = puVar9[10];
      puVar13[8] = *puVar14;
      puVar13[9] = uVar1;
      puVar13[10] = uVar2;
      puVar13 = (undefined4 *)*puVar7;
      uVar1 = puVar9[1];
      uVar2 = puVar9[2];
      uVar4 = puVar9[3];
      *puVar13 = *puVar9;
      puVar13[1] = uVar1;
      puVar13[2] = uVar2;
      puVar13[3] = uVar4;
      uVar1 = puVar9[5];
      uVar2 = puVar9[6];
      uVar4 = puVar9[7];
      puVar13[4] = puVar9[4];
      puVar13[5] = uVar1;
      puVar13[6] = uVar2;
      puVar13[7] = uVar4;
      uVar1 = puVar9[9];
      uVar2 = puVar9[10];
      puVar13[8] = *puVar14;
      puVar13[9] = uVar1;
      puVar13[10] = uVar2;
      puVar8 = puVar8 + 0x40;
    } while (puVar7 != (undefined4 *)0x2010f87c);
    uRam2010f30c = *(undefined4 *)(iRam2010f8b8 + 0xc);
    uRam2010f314 = 0;
    uRam2010f310 = 0;
    uRam2010f308 = 1;
    FUN_0c439544();
    FUN_0c7a0608(&UNK_0c4f6f39,0);
    return;
  }
  if (param_2 != 0x15) {
    return;
  }
  FUN_0c7a0608(&UNK_0c4f6f39,0);
  return;
}


