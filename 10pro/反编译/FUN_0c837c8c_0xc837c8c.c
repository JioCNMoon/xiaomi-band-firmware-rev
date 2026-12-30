// FUN_0c837c8c @ 0xc837c8c  (thumb)

undefined4 FUN_0c837c8c(int param_1,byte *param_2)

{
  int *piVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  byte *pbVar12;
  undefined8 uVar13;
  int iStack_38;
  
  pcVar7 = *(code **)(**(int **)(param_1 + 0xc) + 0x28);
  if (pcVar7 == (code *)&UNK_0c898879) {
    iStack_38 = (*(int **)(param_1 + 0xc))[0x19];
  }
  else {
    iStack_38 = (*pcVar7)();
  }
  piVar1 = (int *)(param_1 + 4);
  if ((int *)*piVar1 != (int *)0x0) {
    bVar2 = *param_2;
    piVar3 = (int *)*piVar1;
    piVar10 = piVar1;
    do {
      while( true ) {
        piVar9 = piVar3;
        uVar11 = ((uint)bVar2 << 0x18) >> 0x19;
        pbVar12 = param_2 + 1;
        if ((bVar2 & 1) != 0) {
          uVar11 = *(uint *)(param_2 + 4);
          pbVar12 = *(byte **)(param_2 + 8);
        }
        if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
          uVar8 = piVar9[5];
          iVar4 = piVar9[6];
        }
        else {
          uVar8 = (uint)(*(byte *)(piVar9 + 4) >> 1);
          iVar4 = (int)piVar9 + 0x11;
        }
        uVar6 = uVar11;
        if (uVar8 <= uVar11) {
          uVar6 = uVar8;
        }
        iVar4 = FUN_0c130b48(iVar4,pbVar12,uVar6);
        if (iVar4 == 0) break;
        if (iVar4 < 0) goto LAB_0c837d50;
LAB_0c837cfa:
        piVar3 = (int *)*piVar9;
        piVar10 = piVar9;
        if ((int *)*piVar9 == (int *)0x0) goto LAB_0c837d02;
      }
      if (uVar11 <= uVar8) goto LAB_0c837cfa;
LAB_0c837d50:
      piVar3 = (int *)piVar9[1];
    } while ((int *)piVar9[1] != (int *)0x0);
LAB_0c837d02:
    if (piVar1 != piVar10) {
      if ((int)((uint)*(byte *)(piVar10 + 4) << 0x1f) < 0) {
        uVar8 = piVar10[5];
        iVar4 = piVar10[6];
      }
      else {
        uVar8 = (uint)(*(byte *)(piVar10 + 4) >> 1);
        iVar4 = (int)piVar10 + 0x11;
      }
      uVar6 = uVar11;
      if (uVar8 <= uVar11) {
        uVar6 = uVar8;
      }
      uVar13 = FUN_0c130b48(pbVar12,iVar4,uVar6);
      if ((int)uVar13 == 0) {
        if (uVar8 <= uVar11) {
LAB_0c837d34:
          uVar5 = common_settings_ecb(*(undefined4 *)(iStack_38 + 0x14),
                                      (int)((ulonglong)uVar13 >> 0x20),piVar10[8],piVar10[9]);
          return uVar5;
        }
      }
      else if (-1 < (int)uVar13) goto LAB_0c837d34;
    }
  }
  return 0;
}


