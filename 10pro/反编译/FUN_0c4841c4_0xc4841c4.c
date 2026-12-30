// FUN_0c4841c4 @ 0xc4841c4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4841c4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined8 uVar14;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar1 = FUN_0c485e10();
  if (iVar1 == 0) {
    uVar7 = 0x2cba5fd8;
LAB_0c484372:
    FUN_0c130d20(3,0x2cb88760,0x2cba4d94,0x2cd23950,uVar7);
    return;
  }
  if (iRam20111700 == 0) {
    uVar7 = 0x2cba5fa4;
    goto LAB_0c484372;
  }
  FUN_0c130d20(6,_FUN_0c4843f8,0x2cba4d94,0x2cd23950,*(undefined1 *)(iRam20111700 + 0x38));
  if (*(byte *)(iRam20111700 + 0x38) == 1) {
    func_0x0c4c7ba8(*(undefined4 *)(iRam20111700 + 0x2c));
    iVar3 = iRam20111700;
    *(undefined1 *)(iRam20111700 + 0x38) = 3;
LAB_0c484302:
    piVar2 = *(int **)(iVar1 + 4);
    if (*(char *)(iVar3 + 0x39) == '\x01') {
      *piVar2 = *piVar2 + iRam201116f0;
      piVar2 = *(int **)(iVar1 + 4);
      goto LAB_0c484206;
    }
    if (*(char *)(iVar3 + 0x39) != '\x02') goto LAB_0c484206;
    piVar2[1] = piVar2[1] + iRam201116f0;
  }
  else {
    iVar3 = iRam20111700;
    if (*(byte *)(iRam20111700 + 0x38) - 2 < 2) goto LAB_0c484302;
  }
  piVar2 = *(int **)(iVar1 + 4);
LAB_0c484206:
  FUN_0c483aa8(piVar2 + 2);
  puVar13 = *(undefined4 **)(iVar1 + 4);
  puVar10 = puVar13 + 2;
  uVar7 = puVar13[1];
  uVar8 = *puVar13;
  uVar9 = (uint)*(byte *)(iRam20111700 + 0x39);
  FUN_0c130d20(6,0x2cba609c,0x2cba4d94,0x2cd23950,uVar9,uVar8,uVar7,puVar10);
  iVar3 = FUN_0c483c8c(0x2cba5e98,*(undefined4 *)(iVar1 + 4),0x18);
  if (iVar3 != 0) {
    FUN_0c130d20(3,0x2cba60f0,0x2cba4d94,0x2cd23950,uVar9,uVar8,uVar7,puVar10);
  }
  puVar10 = *(undefined4 **)(iVar1 + 8);
  uVar14 = *(undefined8 *)(puVar10 + 2);
  pbVar5 = (byte *)*puVar10;
  uVar7 = puVar10[6];
  uVar8 = *(undefined4 *)(*(int *)(pbVar5 + 8) + 8);
  uVar11 = *(undefined4 *)(*(int *)(pbVar5 + 4) + 8);
  uVar9 = (uint)*pbVar5;
  FUN_0c130d20(6,0x2cba6110,0x2cba4d94,0x2cd23950,uVar9,uVar11,uVar8,uVar7,uVar14);
  pcVar4 = (char *)**(undefined4 **)(iVar1 + 8);
  if (*pcVar4 != '\0') {
    iVar3 = FUN_0c9dcf34(0);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cba6150,0x2cba4d94,0x2cd23950,uVar9,uVar11,uVar8,uVar7,uVar14);
    }
    puVar10 = *(undefined4 **)(iVar1 + 8);
    pcVar4 = (char *)*puVar10;
    if (*pcVar4 == '\x01') {
      FUN_0c9dcf50(*(undefined4 *)(pcVar4 + 4),*(undefined4 *)(pcVar4 + 8));
      FUN_0c130d20(6,0x2cba6174,0x2cba4d94,0x2cd23950,
                   *(undefined4 *)(*(int *)(**(int **)(iVar1 + 8) + 4) + 8),
                   *(undefined4 *)(*(int *)(**(int **)(iVar1 + 8) + 8) + 8),uVar8,uVar7,uVar14);
      puVar10 = *(undefined4 **)(iVar1 + 8);
    }
    if (puVar10[6] != 0) {
      FUN_0c141fe0(0,&uStack_30);
      uVar14 = FUN_0c1316b4(uStack_30,uStack_2c,*(undefined4 *)(*(int *)(iVar1 + 8) + 8),
                            *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc));
      uVar14 = _fusion_center_update_image
                         ((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,0x404e0000);
      uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
      iVar3 = FUN_0c67e3cc((int)uVar14,uVar7,0,0);
      if (iVar3 != 0) {
        iVar3 = FUN_0c67e45c((int)uVar14,uVar7);
        iVar12 = *(int *)(*(int *)(iVar1 + 8) + 0x18) - iVar3;
        FUN_0c130d20(6,0x2cba61a8,0x2cba4d94,0x2cd23950,iVar3,iVar12);
        FUN_0c9dcfbc(iVar12);
        FUN_0c130d20(6,0x2cba61d0,0x2cba4d94,0x2cd23950,iVar12);
      }
      puVar10 = *(undefined4 **)(iVar1 + 8);
    }
    pcVar4 = (char *)*puVar10;
  }
  FUN_0c9dcf60(pcVar4);
  iVar3 = *(int *)(iVar1 + 8);
  uVar7 = FUN_0c9dcfb0();
  *(undefined4 *)(iVar3 + 0x18) = uVar7;
  puVar10 = *(undefined4 **)(iVar1 + 8);
  puVar6 = (undefined1 *)*puVar10;
  FUN_0c130d20(6,0x2cba6110,0x2cba4d94,0x2cd23950,*puVar6,*(undefined4 *)(*(int *)(puVar6 + 4) + 8),
               *(undefined4 *)(*(int *)(puVar6 + 8) + 8),puVar10[6],*(undefined8 *)(puVar10 + 2));
  LOG10E(0x14);
  FUN_0c4835e4(5,0);
  FUN_0c4835b8(3);
  return;
}


