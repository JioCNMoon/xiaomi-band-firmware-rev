// FUN_0c555914 @ 0xc555914  (thumb)

void FUN_0c555914(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  bool bVar10;
  undefined1 auStack_198 [128];
  undefined1 auStack_118 [256];
  
  pbVar8 = (byte *)*param_1;
  func_0x0c596e18(auStack_198,0,0x7f);
  func_0x0c596e18(auStack_118,0,0xff);
  iVar2 = FUN_0c54c1bc(*(undefined4 *)(pbVar8 + 0xc),auStack_198,auStack_118,0xff);
  if (iVar2 < 1) {
    if ((int)((uint)*pbVar8 << 0x1f) < 0) {
      pbVar9 = *(byte **)(pbVar8 + 8);
    }
    else {
      pbVar9 = pbVar8 + 1;
    }
  }
  else {
    uVar3 = func_0x0c5975d8(auStack_198);
    bVar1 = *pbVar8;
    if ((int)((uint)bVar1 << 0x1f) < 0) {
      pbVar9 = *(byte **)(pbVar8 + 8);
      if (*(uint *)(pbVar8 + 4) == uVar3) {
        iVar5 = FUN_0ca4ed90(pbVar9,auStack_198);
joined_r0x0c55599e:
        if (iVar5 == 0) {
          if (pbVar8[0x80] != 0) {
            pcVar6 = *(code **)(**(int **)(pbVar8 + 0x7c) + 0x6c);
            if (pcVar6 != (code *)0xc54f461) {
              (*pcVar6)(*(int **)(pbVar8 + 0x7c),auStack_198,auStack_118);
            }
          }
          pbVar9 = *(byte **)(pbVar8 + 0x70);
          if (pbVar8 + 0x74 != pbVar9) {
            piVar4 = *(int **)(pbVar9 + 0x10);
            pcVar6 = *(code **)(*piVar4 + 0x24);
            if (pcVar6 != (code *)0xc54f445) goto LAB_0c5559da;
LAB_0c5559c0:
            pbVar7 = *(byte **)(pbVar9 + 4);
            if (*(byte **)(pbVar9 + 4) == (byte *)0x0) goto LAB_0c5559e8;
            do {
              do {
                pbVar9 = pbVar7;
                pbVar7 = *(byte **)pbVar9;
              } while (pbVar7 != (byte *)0x0);
LAB_0c5559cc:
              if (pbVar8 + 0x74 == pbVar9) goto LAB_0c555970;
              piVar4 = *(int **)(pbVar9 + 0x10);
              pcVar6 = *(code **)(*piVar4 + 0x24);
              if (pcVar6 == (code *)0xc54f445) goto LAB_0c5559c0;
LAB_0c5559da:
              (*pcVar6)(piVar4,auStack_198,auStack_118);
              pbVar7 = *(byte **)(pbVar9 + 4);
            } while (*(byte **)(pbVar9 + 4) != (byte *)0x0);
LAB_0c5559e8:
            do {
              pbVar7 = *(byte **)(pbVar9 + 8);
              bVar10 = pbVar9 == *(byte **)pbVar7;
              pbVar9 = pbVar7;
              if (bVar10) break;
              pbVar9 = *(byte **)(pbVar7 + 8);
            } while (pbVar7 != *(byte **)pbVar9);
            goto LAB_0c5559cc;
          }
          goto LAB_0c555970;
        }
      }
    }
    else {
      pbVar9 = pbVar8 + 1;
      if (uVar3 == bVar1 >> 1) {
        iVar5 = FUN_0ca4ed90(pbVar9,auStack_198,bVar1 >> 1);
        goto joined_r0x0c55599e;
      }
    }
  }
  FUN_0ca4ef40(3,0,0x2cc2f054,0x2cc2ee20,iVar2,pbVar9,auStack_198);
LAB_0c555970:
  if ((*(int *)(pbVar8 + 0x78) == 0) && (pbVar8[0x80] == 0)) {
    FUN_0c555624(*(undefined4 *)(pbVar8 + 0x7c),pbVar8);
    return;
  }
  return;
}


