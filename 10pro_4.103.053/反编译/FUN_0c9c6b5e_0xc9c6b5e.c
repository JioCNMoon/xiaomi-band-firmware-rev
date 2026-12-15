// FUN_0c9c6b5e @ 0xc9c6b5e  (thumb)

void FUN_0c9c6b5e(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_38 = 0x2ccf5178;
  puStack_34 = param_2;
  uStack_30 = param_4;
  uStack_2c = param_4;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_4;
    uVar1 = FUN_0c9c4dc0();
    param_2[1] = uVar1;
  }
  iVar7 = *param_1;
  iStack_4c = 0;
  uStack_48 = FUN_0c9c4dc0();
  do {
    iVar2 = *(int *)(iVar7 + 0x14);
joined_r0x0c9c6b98:
    do {
      if (iVar2 == 0) {
        if (iStack_4c == 0) {
          piVar6 = (int *)param_1[1];
          *param_1 = 0;
          param_1[1] = 0;
          if (piVar6 == (int *)0x0) {
            return;
          }
          iVar7 = piVar6[1];
          piVar6[1] = iVar7 + -1;
          if (iVar7 != 0) {
            return;
          }
          (**(code **)(*piVar6 + 8))(piVar6);
          piVar4 = piVar6 + 2;
          if (*piVar4 == 0) {
                    /* WARNING: Could not recover jumptable at 0x0c9c1c6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (**(code **)(*piVar6 + 0x10))();
            return;
          }
          iVar7 = *piVar4;
          *piVar4 = iVar7 + -1;
          if (iVar7 != 0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x0c9c1c92. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*piVar6 + 0x10))();
          return;
        }
        iVar2 = 0;
LAB_0c9c6cee:
        uVar5 = (*(int *)(iVar7 + 0x10) + iVar2) - 1;
        iVar7 = *(int *)(*(int *)(iVar7 + 4) + (uVar5 / 0x38) * 4) + (uVar5 % 0x38) * 0x48;
        uStack_44 = *(uint *)(iVar7 + 4);
        uStack_40 = *(undefined4 *)(iVar7 + 8);
        iStack_3c = *(int *)(iVar7 + 0xc);
        *(undefined4 *)(iVar7 + 4) = 0;
        *(undefined4 *)(iVar7 + 8) = 0;
        *(undefined4 *)(iVar7 + 0xc) = 0;
        piVar6 = (int *)param_1[1];
        *param_1 = 0;
        param_1[1] = 0;
        if ((piVar6 != (int *)0x0) && (iVar7 = piVar6[1], piVar6[1] = iVar7 + -1, iVar7 == 0)) {
          (**(code **)(*piVar6 + 8))(piVar6);
          FUN_0c9c1c5c(piVar6);
        }
        iVar7 = iStack_3c;
        if (-1 < (int)(uStack_44 << 0x1f)) {
          iVar7 = (int)&uStack_44 + 1;
        }
        FUN_0c9c5010(&uStack_38,&iStack_4c,0x2ccf5168,iVar7);
        if (-1 < (int)(uStack_44 << 0x1f)) {
          return;
        }
        FUN_0c9c1eac(iStack_3c,uStack_44 & 0xfffffffe);
        return;
      }
      uVar5 = *(int *)(iVar7 + 0x10) + -1 + iVar2;
      iVar2 = FUN_0c9c5620(*(int *)(*(int *)(iVar7 + 4) + (uVar5 / 0x38) * 4) +
                           (uVar5 % 0x38) * 0x48);
      if (iVar2 != 0) {
        return;
      }
      if (iStack_4c != 0) {
        iVar2 = *(int *)(iVar7 + 0x14);
        goto LAB_0c9c6cee;
      }
      uVar5 = (*(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x10)) - 1;
      iVar8 = *(int *)(*(int *)(iVar7 + 4) + (uVar5 / 0x38) * 4);
      uVar5 = uVar5 % 0x38;
      iVar2 = iVar8 + uVar5 * 0x48;
      if (*(int *)(iVar8 + uVar5 * 0x48) != 0) {
        FUN_0c9c4dc0();
        iVar3 = FUN_0ca3e3ec(*(undefined4 *)(iVar8 + uVar5 * 0x48));
        if (iVar3 == -1) {
          FUN_0ca40254();
          FUN_0c9c4d78();
        }
        *(undefined4 *)(iVar8 + uVar5 * 0x48) = 0;
      }
      if ((int)((uint)*(byte *)(iVar2 + 0x10) << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)(iVar2 + 0x18),*(uint *)(iVar2 + 0x10) & 0xfffffffe);
      }
      if ((int)((uint)*(byte *)(iVar2 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(*(undefined4 *)(iVar2 + 0xc),*(uint *)(iVar2 + 4) & 0xfffffffe);
      }
      iVar8 = *(int *)(iVar7 + 8);
      iVar2 = *(int *)(iVar7 + 0x14) + -1;
      *(int *)(iVar7 + 0x14) = iVar2;
      if (iVar8 != *(int *)(iVar7 + 4)) {
        if (0x6f < (uint)(((iVar8 - *(int *)(iVar7 + 4) >> 2) * 0x38 + -1) -
                         (*(int *)(iVar7 + 0x10) + iVar2))) break;
        goto joined_r0x0c9c6b98;
      }
      iVar3 = *(int *)(iVar7 + 0x10) + iVar2;
    } while ((uint)-iVar3 < 0x6f || iVar3 == -0x6f);
    FUN_0c9c1eac(*(undefined4 *)(iVar8 + -4),0xfc0);
    *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + -4;
  } while( true );
}


