// FUN_0c980b94 @ 0xc980b94  (thumb)

undefined4 FUN_0c980b94(int param_1,int param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *unaff_r4;
  int *piVar6;
  int unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r11;
  undefined4 in_lr;
  bool in_NG;
  bool in_OV;
  
  piVar6 = unaff_r4;
  if (in_NG) {
    piVar6 = (int *)((int)unaff_r4 - (param_2 >> 0x16));
    *unaff_r4 = (int)piVar6;
  }
  if (in_OV) {
    *(int *)(param_4 + 4) = param_1;
    *(undefined4 *)(param_4 + 8) = param_3;
    *(int *)(param_4 + 0xc) = param_4;
    *(int **)(param_4 + 0x10) = piVar6;
    *(undefined4 *)(param_4 + 0x14) = unaff_r6;
    *(undefined4 *)(param_4 + 0x18) = unaff_r11;
    *(undefined1 **)(param_4 + 0x1c) = &stack0xffffffdc;
    *(undefined4 *)(param_4 + 0x20) = in_lr;
  }
  if ((param_4 == 0) || (param_4 == 6)) {
    if (unaff_r5 != 0x2013dbc0) {
      do {
        if (*(int *)(unaff_r5 + 0x14) != 0) {
          iVar4 = 0;
          puVar1 = (uint *)(*(int *)(unaff_r5 + 0x18) + -4);
          do {
            puVar1 = puVar1 + 1;
            uVar2 = *puVar1;
            iVar4 = iVar4 + 1;
            if (((piVar6[5] + 0x76cU == uVar2 / 10000) &&
                (piVar6[4] + 1U == (uVar2 + (piVar6[5] + 0x76cU) * -10000) / 100)) &&
               (uVar2 % 100 == piVar6[3])) {
              return 0;
            }
          } while (*(int *)(unaff_r5 + 0x14) != iVar4);
        }
        unaff_r5 = *(int *)(unaff_r5 + 4);
      } while (unaff_r5 != 0x2013dbc0);
    }
    return 1;
  }
  if (unaff_r5 != 0x2013dbc0) {
    do {
      iVar4 = *(int *)(unaff_r5 + 0xc);
      if (iVar4 != 0) {
        iVar5 = 0;
        uVar2 = *(int *)(param_1 + 0x14) + 0x76c;
        puVar1 = (uint *)(*(int *)(unaff_r5 + 0x10) + -4);
        do {
          while( true ) {
            puVar1 = puVar1 + 1;
            uVar3 = *puVar1;
            iVar5 = iVar5 + 1;
            if ((uVar2 != uVar3 / 10000) ||
               (*(int *)(param_1 + 0x10) + 1U != (uVar3 + uVar2 * -10000) / 100)) break;
            if (uVar3 % 100 == *(uint *)(param_1 + 0xc)) {
              return 1;
            }
            if (iVar4 == iVar5) goto code_r0x0c980c96;
          }
        } while (iVar4 != iVar5);
      }
code_r0x0c980c96:
      unaff_r5 = *(int *)(unaff_r5 + 4);
    } while (unaff_r5 != 0x2013dbc0);
  }
  return 0;
}


