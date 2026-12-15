// FUN_0c1b2ed8 @ 0xc1b2ed8  (thumb)

uint FUN_0c1b2ed8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,byte param_7)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint unaff_r4;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  uint unaff_r10;
  uint *puVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  undefined1 auStack_58 [12];
  int iStack_4c;
  int *piStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  uint auStack_30 [2];
  undefined4 uStack_28;
  undefined4 uStack_24;
  byte bStack_20;
  
  puVar12 = auStack_30;
  uVar10 = (uint)param_7;
  bStack_20 = 3;
  uStack_28 = param_3;
  uStack_24 = param_4;
  if (param_5 == 0) {
    auStack_30[0] = uVar10;
    uVar10 = FUN_0c1b2bc0(param_1,param_2,&uStack_28,param_6);
    return uVar10;
  }
  iVar4 = *(int *)(param_1 + 0x10);
  if (*(int *)(iVar4 + 0x118) == 0) {
    bVar1 = *(byte *)(iVar4 + 0x40);
    iVar4 = iVar4 + 0x38;
  }
  else {
    iVar4 = FUN_0c1b1eec(*(int *)(iVar4 + 0x118),*(undefined4 *)(iVar4 + (uVar10 + 0x2a) * 4));
    bVar1 = *(byte *)(iVar4 + 8);
  }
  if ((bVar1 & 0xf) == 0) {
    iVar4 = *(int *)(param_1 + 0x10);
    uVar7 = *(byte *)(param_2 + 2) & 0xf;
    if (uVar7 == 5) {
      iVar2 = *(int *)(*param_2 + 0x18);
    }
    else if (uVar7 == 7) {
      iVar2 = *(int *)(*param_2 + 0xc);
    }
    else {
      iVar2 = *(int *)(iVar4 + uVar7 * 4 + 0x10c);
    }
    if (iVar2 == 0) goto LAB_0c1b2fb0;
    for (iVar4 = FUN_0c1b1eec(iVar2,*(undefined4 *)(iVar4 + (uVar10 + 0x2a) * 4));
        (*(byte *)(iVar4 + 8) & 0xf) == 0; iVar4 = iVar4 + 0x38) {
      if (0x11 < uVar10) goto LAB_0c1b2f9e;
      if (0xc < uVar10) {
        do {
          if ((bStack_20 & 0xf) == 3) {
            uVar7 = *(byte *)(param_2 + 2) & 0xf;
            bVar14 = 2 < uVar7;
            bVar13 = uVar7 == 3;
            if (bVar13) {
              piVar6 = param_2;
              uVar15 = FUN_0c1a6210(param_1,&uStack_28);
              piVar5 = (int *)((ulonglong)uVar15 >> 0x20);
              iVar4 = (int)uVar15;
              uVar8 = uVar7;
              piVar9 = param_2;
              if (!bVar14 || bVar13) {
                if (0xbb < unaff_r4) goto LAB_0c1b3020;
                puVar12 = (uint *)auStack_58;
                uVar8 = (uint)*(byte *)(piVar5 + 2);
                piVar9 = piVar5;
                unaff_r10 = uVar7;
                iStack_4c = param_1;
                piStack_48 = param_2;
                puStack_44 = &uStack_28;
                uStack_40 = uVar10;
              }
              uVar8 = uVar8 & 0xf;
              uVar11 = *(undefined4 *)(iVar4 + 0xc);
              iVar2 = *(int *)(iVar4 + 0x10);
              if (uVar8 == 5) {
                iVar3 = *(int *)(*piVar9 + 0x18);
LAB_0c1b2ffc:
                if (iVar3 != 0) goto LAB_0c1b2ffe;
LAB_0c1b3040:
                bVar1 = *(byte *)(iVar2 + 0x40);
                iVar2 = iVar2 + 0x38;
              }
              else {
                if (uVar8 != 7) {
                  iVar3 = *(int *)(iVar2 + uVar8 * 4 + 0x10c);
                  goto LAB_0c1b2ffc;
                }
                iVar3 = *(int *)(*piVar9 + 0xc);
                if (iVar3 == 0) goto LAB_0c1b3040;
LAB_0c1b2ffe:
                iVar2 = FUN_0c1b1eec(iVar3,*(undefined4 *)(iVar2 + (unaff_r10 + 0x2a) * 4));
                bVar1 = *(byte *)(iVar2 + 8);
              }
              if ((bVar1 & 0xf) == 0) {
                iVar2 = *(int *)(iVar4 + 0x10);
                uVar10 = *(byte *)(piVar6 + 2) & 0xf;
                if (uVar10 == 5) {
                  iVar3 = *(int *)(*piVar6 + 0x18);
LAB_0c1b3064:
                  if (iVar3 != 0) goto LAB_0c1b3066;
LAB_0c1b309e:
                  iVar2 = iVar2 + 0x38;
                }
                else {
                  if (uVar10 != 7) {
                    iVar3 = *(int *)(iVar2 + uVar10 * 4 + 0x10c);
                    goto LAB_0c1b3064;
                  }
                  iVar3 = *(int *)(*piVar6 + 0xc);
                  if (iVar3 == 0) goto LAB_0c1b309e;
LAB_0c1b3066:
                  iVar2 = FUN_0c1b1eec(iVar3,*(undefined4 *)(iVar2 + (unaff_r10 + 0x2a) * 4));
                }
                if ((*(byte *)(iVar2 + 8) & 0xf) == 0) {
                  FUN_0c1a6254(iVar4,piVar9,piVar6);
                  return 0;
                }
              }
              *puVar12 = uVar11;
              FUN_0c1b2b4c(iVar4,iVar2,piVar9,piVar6);
              param_1 = iVar4;
LAB_0c1b3020:
              bVar1 = *(byte *)(*(int *)(param_1 + 0xc) + 8);
              if (bVar1 == 1) {
                return 0;
              }
              uVar10 = bVar1 & 0xf;
              if ((bVar1 & 0xf) != 0) {
                uVar10 = 1;
              }
              return uVar10;
            }
          }
          FUN_0c1a61d8(param_1,&uStack_28,param_2,0x2cbbd808);
LAB_0c1b2f9e:
        } while (uVar10 == 0x13);
      }
      FUN_0c1a61d8(param_1,&uStack_28,param_2,0x2cbbd828);
      iVar4 = extraout_r1;
LAB_0c1b2fb0:
    }
  }
  auStack_30[0] = param_6;
  uVar10 = FUN_0c1b2b4c(param_1,iVar4,&uStack_28,param_2);
  return uVar10;
}


