// FUN_0c092e9c @ 0xc092e9c  (thumb)

void FUN_0c092e9c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int unaff_r5;
  undefined4 *puVar11;
  undefined4 *unaff_r8;
  int iVar12;
  int unaff_r11;
  uint uVar13;
  int iStack_44;
  
  uVar8 = (uint)*(byte *)(param_1 + 0x1d8);
  if (uVar8 != 0) {
    uVar13 = 0xc092f03;
    FUN_0c064b8a(0x2c6246a2,0x85,0);
    goto LAB_0c092f02;
  }
  unaff_r11 = 0x18;
  iStack_44 = param_2 << 3;
  uVar13 = 0;
  while( true ) {
    while( true ) {
      uVar8 = *(uint *)(param_1 + 0x1d0);
      if (uVar8 <= uVar13) {
        return;
      }
      unaff_r5 = *(int *)(param_1 + 0x1cc);
      unaff_r8 = (undefined4 *)(unaff_r5 + unaff_r11 * uVar13);
      if (param_2 == *(int *)(unaff_r5 + unaff_r11 * uVar13)) break;
      uVar13 = uVar13 + 1;
    }
    if ((param_2 != -1) &&
       (*(int *)(param_1 + 0x34) + iStack_44 != *(int *)(*(int *)(param_1 + 0x34) + iStack_44)))
    break;
LAB_0c092f02:
    *(uint *)(param_1 + 0x1d0) = uVar8 - 1;
    uVar1 = *unaff_r8;
    uVar3 = unaff_r8[1];
    uVar6 = unaff_r8[2];
    uVar9 = unaff_r8[3];
    iVar12 = unaff_r11 * (uVar8 - 1);
    uVar2 = unaff_r8[4];
    uVar4 = unaff_r8[5];
    puVar11 = (undefined4 *)(unaff_r5 + iVar12);
    uVar5 = puVar11[1];
    uVar7 = puVar11[2];
    uVar10 = puVar11[3];
    *unaff_r8 = *puVar11;
    unaff_r8[1] = uVar5;
    unaff_r8[2] = uVar7;
    unaff_r8[3] = uVar10;
    uVar5 = puVar11[5];
    unaff_r8[4] = puVar11[4];
    unaff_r8[5] = uVar5;
    puVar11 = (undefined4 *)(*(int *)(param_1 + 0x1cc) + iVar12);
    *puVar11 = uVar1;
    puVar11[1] = uVar3;
    puVar11[2] = uVar6;
    puVar11[3] = uVar9;
    puVar11[4] = uVar2;
    puVar11[5] = uVar4;
    *(undefined4 *)(*(int *)(param_1 + 0x1cc) + unaff_r11 * *(int *)(param_1 + 0x1d0)) = 0xffffffff;
    *(undefined4 *)(unaff_r11 * *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x1cc) + 4) = 0;
    *(undefined4 *)(unaff_r11 * *(int *)(param_1 + 0x1d0) + *(int *)(param_1 + 0x1cc) + 8) = 0;
    if (param_2 != -1) {
      return;
    }
  }
  FUN_0c090134(param_1,param_2,uVar13);
  return;
}


