// FUN_0c545a40 @ 0xc545a40  (thumb)

uint FUN_0c545a40(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  bool bVar13;
  uint uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar9 = *(int *)(param_1 + 0x48);
  if ((*(char *)(iVar9 + 0x1fc) != '\0') && (-1 < *(int *)(iVar9 + 0x1f8))) {
    iVar1 = FUN_0ca53f70(iVar9,0);
    if (iVar1 != 0) {
      FUN_0c543a2c(iVar9);
      iVar1 = FUN_0c54567c(iVar9);
      if (iVar1 < 0) {
        *(undefined1 *)(param_1 + 0x45) = 0;
        piVar6 = (int *)FUN_0ca40254();
        return -*piVar6;
      }
    }
    uStack_4c = param_4;
    if (param_3 != 0) {
      uVar11 = 0;
      do {
        uVar8 = (uint)*(byte *)(param_2 + uVar11);
        puVar10 = (undefined4 *)(param_2 + uVar11);
        if ((uVar8 < 2) || (param_3 < uVar8 + uVar11)) break;
        if (*(char *)((int)puVar10 + 1) == '!') {
          if (uVar8 < 0x20) {
            FUN_0ca4ef40(4,0,0x2cc2c31c,0x2cdbb894,0x2d7,puVar10[4],puVar10[5],uVar8);
          }
          else {
            if ((*(short *)((int)puVar10 + 0x1a) != 0 ||
                 ((uint)puVar10[7] >> 0x10 != 0 || (puVar10[7] & 0xffff) != 0)) ||
               (iVar1 = puVar10[5], iVar1 == 0)) goto LAB_0c545b66;
            iVar7 = uVar8 - 0x20;
            iVar2 = FUN_0ca4ed4c(iVar1,0xdf);
            iVar2 = iVar2 + 1;
            uVar12 = iVar7 + iVar2 + 0x21;
            if (uVar12 < 0x100) {
              uStack_44 = puVar10[1];
              uStack_40 = puVar10[2];
              uStack_3c = puVar10[3];
              uStack_38 = puVar10[4];
              uStack_30 = puVar10[6];
              uStack_2c = puVar10[7];
              uStack_48 = CONCAT31((int3)((uint)*puVar10 >> 8),(char)uVar12);
              uStack_34 = 0;
              uVar3 = FUN_0c543a70(iVar9,&uStack_48,0x20);
              uVar12 = uVar3;
              if ((((-1 < (int)uVar3) &&
                   (uVar4 = FUN_0c543a70(iVar9,0x2cdbb9b0,1), uVar12 = uVar4, -1 < (int)uVar4)) &&
                  (uVar5 = FUN_0c543a70(iVar9,iVar1,iVar2), uVar12 = uVar5, -1 < (int)uVar5)) &&
                 (uVar12 = FUN_0c543a70(iVar9,puVar10 + 8,iVar7), -1 < (int)uVar12)) {
                uVar12 = uVar3 + uVar4 + uVar5 + uVar12;
                goto LAB_0c545b74;
              }
              if (uVar12 != 0xfffffff9) goto LAB_0c545c3e;
            }
            else {
              FUN_0ca4ef40(4,0,0x2cc2c2c4,0x2cdbb864,0x282,puVar10[4],uVar12,iVar2,iVar7);
            }
          }
          uStack_4c = uStack_4c - 1;
        }
        else {
LAB_0c545b66:
          uVar12 = FUN_0c543a70(iVar9,puVar10,uVar8);
          if ((int)uVar12 < 0) {
LAB_0c545c3e:
            *(undefined1 *)(param_1 + 0x45) = 0;
            FUN_0ca4ef40(3,0,0x2cc2c354,0x2cdbb894,0x2e0);
            return uVar12;
          }
LAB_0c545b74:
          uVar3 = *(uint *)(iVar9 + 0x1f0);
          *(uint *)(iVar9 + 0x1f0) = uVar3 + uVar12;
          *(uint *)(iVar9 + 500) =
               *(int *)(iVar9 + 500) + ((int)uVar12 >> 0x1f) + (uint)CARRY4(uVar3,uVar12);
        }
        uVar11 = uVar11 + (uVar8 + 7 & 0xfffffff8);
      } while (uVar11 < param_3);
    }
    FUN_0ca2ac70(*(undefined4 *)(iVar9 + 0x1f8));
    uVar11 = *(uint *)(iVar9 + 0x200);
    iVar1 = *(int *)(iVar9 + 0x1ec) + (uint)CARRY4(*(uint *)(iVar9 + 0x1e8),uStack_4c);
    *(uint *)(iVar9 + 0x200) = uVar11 + uStack_4c;
    *(uint *)(iVar9 + 0x204) = *(int *)(iVar9 + 0x204) + (uint)CARRY4(uVar11,uStack_4c);
    *(uint *)(iVar9 + 0x1e8) = *(uint *)(iVar9 + 0x1e8) + uStack_4c;
    uVar11 = *(uint *)(iVar9 + 0x1f0);
    uVar8 = *(uint *)(iVar9 + 500);
    bVar13 = *(uint *)(iVar9 + 0x16c) <= uVar11;
    *(int *)(iVar9 + 0x1ec) = iVar1;
    if (uVar8 != 0 || uVar8 < bVar13) {
      FUN_0c545408(iVar9,iVar1,uVar11,uVar8 - !bVar13);
    }
  }
  return 0;
}


