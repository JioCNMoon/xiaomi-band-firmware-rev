// get_sport_category_name @ 0xc43c4d9  (thumb)

/* WARNING: Possible PIC construction at 0x0c43c5ee: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_sport_category_name(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 **ppuStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  
  uVar5 = param_1[0x12];
  if (uVar5 == 0) {
    return;
  }
  uVar4 = uVar5 - 1;
  if ((uVar5 & uVar4) == 0) {
    uVar8 = _DAT_0c43c634 & uVar4;
    iVar1 = uVar8 << 2;
  }
  else if (_DAT_0c43c634 < uVar5) {
    iVar1 = _DAT_0c43c638;
    uVar8 = _DAT_0c43c634;
  }
  else {
    uVar8 = _DAT_0c43c634 - uVar5 * (_DAT_0c43c634 / uVar5);
    iVar1 = uVar8 * 4;
  }
  if ((*(int **)(param_1[0x11] + iVar1) != (int *)0x0) &&
     (piVar6 = (int *)**(int **)(param_1[0x11] + iVar1), piVar6 != (int *)0x0)) {
    if ((uVar5 & uVar4) == 0) {
      do {
        if (piVar6[1] == _DAT_0c43c634) {
          if (piVar6[2] == 8 && piVar6[3] == 0) {
LAB_0c43c54a:
            func_0x0c597658(param_2);
            puVar2 = (undefined4 *)func_0x0c9c1e5c(0x38);
            if (puVar2 != (undefined4 *)0x0) {
              *puVar2 = 0;
              puVar2[1] = 0;
              puVar2[2] = 0;
              puVar2[3] = 0;
              puVar2[4] = 0;
              puVar2[5] = 0;
              puVar2[6] = 0;
            }
            puVar2[7] = 0;
            puVar2[8] = 0;
            puVar2[9] = 0;
            puVar2[10] = 0;
            puVar2[0xb] = 0;
            puVar2[0xc] = 0;
            puVar2[0xd] = 0;
            iVar1 = func_0x0c597770();
            if (iVar1 != 0) {
              uVar3 = func_0x0c41eb64(param_1[1],*(undefined4 *)(iVar1 + 0x50),0);
              puVar2[0xc] = uVar3;
              iVar1 = func_0x0c41eb64(param_1[1],*(undefined4 *)(iVar1 + 0x54),0);
              iVar7 = puVar2[0xc];
              puVar2[0xd] = iVar1;
              if (iVar1 != 0 || iVar7 != 0) {
                puVar2[9] = iVar1;
                puVar2[10] = iVar7;
                puVar2[8] = iVar7;
                puVar2[0xb] = iVar1;
                func_0x0c43c064(param_1,puVar2,param_2);
                uStack_2c = 1;
                uStack_24 = 1;
                puStack_30 = puVar2;
                puStack_28 = puVar2;
                (**(code **)(*param_1 + 0x178))(param_1,&puStack_30);
                uStack_40 = 8;
                uStack_3c = 0;
                uStack_34 = 0;
                ppuStack_38 = &puStack_30;
                (*(code *)piVar6[6])(param_1,&uStack_40);
                unaff_lr = 0xc43c5f3;
                unaff_r7 = &uStack_40;
                register0x00000054 = (BADSPACEBASE *)&uStack_40;
              }
            }
            *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
            *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
            func_0x0c9c1e9c(puVar2,0x38);
            return;
          }
        }
        else if (uVar8 != (uVar4 & piVar6[1])) {
          return;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
    else {
      uVar4 = piVar6[1];
      if (uVar4 == _DAT_0c43c634) goto LAB_0c43c53c;
      while( true ) {
        if (uVar5 <= uVar4) {
          uVar4 = uVar4 - uVar5 * (uVar4 / uVar5);
        }
        if (uVar4 != uVar8) break;
        while( true ) {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) {
            return;
          }
          uVar4 = piVar6[1];
          if (uVar4 != _DAT_0c43c634) break;
LAB_0c43c53c:
          if (piVar6[2] == 8 && piVar6[3] == 0) goto LAB_0c43c54a;
        }
      }
    }
  }
  return;
}


