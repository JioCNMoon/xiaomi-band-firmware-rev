// FUN_0c3ab280 @ 0xc3ab280  (thumb)

void FUN_0c3ab280(undefined4 *param_1,undefined4 *param_2,code *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  code *pcVar8;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *puVar9;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar10;
  int unaff_r11;
  int iVar11;
  
  do {
    iVar1 = (*param_3)(param_1,param_2);
    puVar9 = unaff_r5;
    iVar4 = unaff_r11;
    if (iVar1 != 0) {
      uVar2 = unaff_r4[1];
      uVar6 = unaff_r4[2];
      iVar1 = *(int *)(unaff_r7 + 0x18);
      puVar10 = (undefined4 *)(unaff_r7 + 0x2c);
      *puVar10 = *unaff_r4;
      *(undefined4 *)(unaff_r7 + 0x30) = uVar2;
      *(undefined4 *)(unaff_r7 + 0x34) = uVar6;
      do {
        puVar5 = unaff_r6;
        uVar2 = puVar5[1];
        uVar6 = puVar5[2];
        iVar11 = iVar1 + -1;
        *unaff_r4 = *puVar5;
        unaff_r4[1] = uVar2;
        unaff_r4[2] = uVar6;
        if (iVar1 == 0) break;
        iVar1 = iVar11 / 2;
        pcVar8 = (code *)*unaff_r8;
        *(undefined4 **)(unaff_r7 + 0x18) =
             unaff_r9 + (iVar11 - (iVar11 >> 0x1f) & 0xfffffffeU) + iVar1;
        iVar11 = (*pcVar8)(unaff_r9 + (iVar11 - (iVar11 >> 0x1f) & 0xfffffffeU) + iVar1,puVar10);
        unaff_r4 = puVar5;
        unaff_r6 = *(undefined4 **)(unaff_r7 + 0x18);
      } while (iVar11 != 0);
      uVar2 = *(undefined4 *)(unaff_r7 + 0x30);
      uVar6 = *(undefined4 *)(unaff_r7 + 0x34);
      *puVar5 = *puVar10;
      puVar5[1] = uVar2;
      puVar5[2] = uVar6;
    }
LAB_0c3ab2fe:
    do {
      unaff_r11 = iVar4 + -1;
      if (unaff_r11 == 1) {
        return;
      }
      iVar1 = 0;
      uVar2 = *unaff_r9;
      uVar6 = unaff_r9[1];
      uVar3 = unaff_r9[2];
      *(int *)(unaff_r7 + 0x18) = iVar4 + -3 >> 1;
      puVar10 = *(undefined4 **)(unaff_r7 + 0x1c);
      *puVar10 = uVar2;
      puVar10[1] = uVar6;
      puVar10[2] = uVar3;
      puVar10 = unaff_r9;
      do {
        iVar4 = iVar1 + 1;
        iVar11 = iVar1 * 2;
        iVar1 = iVar11 + 2;
        puVar5 = puVar10 + iVar4 * 3;
        param_2 = puVar5 + 3;
        if (iVar1 < unaff_r11) {
          *(int *)(unaff_r7 + 0x10) = iVar11;
          pcVar8 = (code *)*unaff_r8;
          *(undefined4 **)(unaff_r7 + 0x14) = puVar5;
          iVar4 = (*pcVar8)(puVar5,param_2);
          iVar11 = *(int *)(unaff_r7 + 0x10);
          puVar5 = *(undefined4 **)(unaff_r7 + 0x14);
          if (iVar4 == 0) goto LAB_0c3ab1da;
        }
        else {
LAB_0c3ab1da:
          iVar1 = iVar11 + 1;
          param_2 = puVar5;
        }
        uVar2 = param_2[1];
        uVar6 = param_2[2];
        iVar4 = *(int *)(unaff_r7 + 0x18);
        *puVar10 = *param_2;
        puVar10[1] = uVar2;
        puVar10[2] = uVar6;
        puVar10 = param_2;
      } while (iVar1 <= iVar4);
      unaff_r5 = puVar9 + -3;
      iVar4 = unaff_r11;
      if (param_2 == unaff_r5) {
        puVar10 = *(undefined4 **)(unaff_r7 + 0x1c);
        uVar2 = puVar10[1];
        uVar6 = puVar10[2];
        *unaff_r5 = *puVar10;
        puVar9[-2] = uVar2;
        puVar9[-1] = uVar6;
        puVar9 = unaff_r5;
        goto LAB_0c3ab2fe;
      }
      uVar2 = puVar9[-2];
      uVar6 = puVar9[-1];
      *param_2 = *unaff_r5;
      param_2[1] = uVar2;
      param_2[2] = uVar6;
      iVar1 = (int)param_2 + (0xc - (int)unaff_r9);
      puVar10 = *(undefined4 **)(unaff_r7 + 0x1c);
      uVar2 = puVar10[1];
      uVar6 = puVar10[2];
      *unaff_r5 = *puVar10;
      puVar9[-2] = uVar2;
      puVar9[-1] = uVar6;
      puVar9 = unaff_r5;
    } while (iVar1 < 0xd);
    uVar7 = (iVar1 >> 2) * -0x55555555 - 2;
    iVar4 = (int)uVar7 >> 1;
    param_1 = unaff_r9 + (uVar7 & 0xfffffffe) + iVar4;
    param_3 = (code *)*unaff_r8;
    *(int *)(unaff_r7 + 0x18) = iVar4;
    unaff_r4 = param_2;
    unaff_r6 = param_1;
  } while( true );
}


