// FUN_0c81b320 @ 0xc81b320  (thumb)

void FUN_0c81b320(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *unaff_r10;
  int *piVar8;
  bool bVar9;
  uint uStack_48;
  int iStack_44;
  int *piStack_40;
  char cStack_3c;
  int **ppiStack_30;
  
  FUN_0c81ab64();
  if (param_1[0x30] != param_1[0x31]) {
    if (*(code **)(*param_1 + 0x8c) == (code *)&UNK_0c898899) {
      uVar1 = (uint)*(byte *)((int)param_1 + 0x7e);
    }
    else {
      uVar1 = (**(code **)(*param_1 + 0x8c))(param_1);
    }
    if (uVar1 == 0) {
      *(undefined1 *)(param_1 + 0x36) = 1;
      piVar6 = (int *)param_1[0x30];
      piVar5 = (int *)param_1[0x31];
      bVar9 = piVar6 != piVar5;
      iVar4 = param_1[0x32];
      if (bVar9) {
        unaff_r10 = piVar6;
      }
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      param_1[0x30] = 0;
      while (bVar9) {
        iVar2 = *unaff_r10;
        FUN_0c7f96c0(iVar2);
        if (4 < *(byte *)(iVar2 + 0x30)) {
          FUN_0c81aa40(param_1,iVar2);
        }
        bVar9 = piVar5 != unaff_r10 + 1;
        unaff_r10 = unaff_r10 + 1;
      }
      FUN_0c81abd0(param_1);
      if (piVar6 != (int *)0x0) {
        FUN_0c688864(piVar6,iVar4 - (int)piVar6);
        return;
      }
    }
    else {
      piVar5 = param_1 + 0x36;
      *(char *)piVar5 = '\x01';
      piVar6 = (int *)param_1[0x30];
      piVar8 = (int *)param_1[0x31];
      piVar7 = (int *)param_1[0x32];
      param_1[0x30] = 0;
      param_1[0x31] = 0;
      param_1[0x32] = 0;
      iVar4 = param_1[0x1b];
      ppiStack_30 = (int **)0x0;
      ppiStack_30 = (int **)FUN_0c689664(0x14);
      if (ppiStack_30 != (int **)0x0) {
        ppiStack_30[4] = piVar7;
        ppiStack_30[2] = piVar6;
        piVar7 = (int *)0x0;
        piVar6 = (int *)0x0;
        ppiStack_30[1] = param_1;
        ppiStack_30[3] = piVar8;
        *ppiStack_30 = (int *)0x2cda7fd0;
      }
      FUN_0c8632a8(iVar4,&piStack_40);
      if (ppiStack_30 == &piStack_40) {
        (*(code *)piStack_40[4])(&piStack_40);
      }
      else if (ppiStack_30 != (int **)0x0) {
        (*(code *)(*ppiStack_30)[5])();
      }
      if (piVar6 != (int *)0x0) {
        FUN_0c688864(piVar6,(int)piVar7 - (int)piVar6);
      }
LAB_0c81b3d2:
      if ((char)*piVar5 != '\0') {
        do {
          piStack_40 = param_1 + 0x37;
          cStack_3c = '\x01';
          FUN_0c15cb9c();
          FUN_0c14b60c(&uStack_48);
          FUN_0c14b588(&uStack_48);
          if (iStack_44 == 0 && uStack_48 == 0) {
            iVar4 = 0;
            iVar2 = 10000000;
LAB_0c81b456:
            FUN_0c14b660(param_1 + 0x49,&piStack_40,iVar2,iVar4);
          }
          else {
            if (iStack_44 < (int)(uint)(uStack_48 == 0)) {
              if ((int)((iStack_44 + 0x20c49c) - (uint)(uStack_48 < 0x5a1cac09)) < 0 ==
                  (SBORROW4(iStack_44,-0x20c49c) !=
                  SBORROW4(iStack_44 + 0x20c49c,(uint)(uStack_48 < 0x5a1cac09)))) {
                iVar2 = uStack_48 * 1000 + 10000000;
                iVar4 = ((((((iStack_44 << 5 | uStack_48 >> 0x1b) - iStack_44) -
                           (uint)(uStack_48 * 0x20 < uStack_48)) * 4 | uStack_48 * 0x1f >> 0x1e) +
                         iStack_44 + (uint)CARRY4(uStack_48 * 0x7c,uStack_48)) * 8 |
                        uStack_48 * 0x7d >> 0x1d) + (uint)(0xff67697f < uStack_48 * 1000);
              }
              else {
                iVar4 = -0x80000000;
                iVar2 = 10000000;
              }
              goto LAB_0c81b456;
            }
            if ((int)((0x20c49b - iStack_44) - (uint)(0xa5e353f7 < uStack_48)) < 0 ==
                (SBORROW4(0x20c49b,iStack_44) !=
                SBORROW4(0x20c49b - iStack_44,(uint)(0xa5e353f7 < uStack_48)))) {
              uVar3 = (((((iStack_44 << 5 | uStack_48 >> 0x1b) - iStack_44) -
                        (uint)(uStack_48 * 0x20 < uStack_48)) * 4 | uStack_48 * 0x1f >> 0x1e) +
                      iStack_44 + (uint)CARRY4(uStack_48 * 0x7c,uStack_48)) * 8 |
                      uStack_48 * 0x7d >> 0x1d;
              uVar1 = uStack_48 * 1000;
              if ((int)((0x7fffffff - uVar3) - (uint)(0xff67697f < uVar1)) < 0 ==
                  (SBORROW4(0x7fffffff,uVar3) !=
                  SBORROW4(0x7fffffff - uVar3,(uint)(0xff67697f < uVar1)))) {
                iVar2 = uVar1 + 10000000;
                iVar4 = uVar3 + (0xff67697f < uVar1);
                goto LAB_0c81b456;
              }
            }
            FUN_0c14b660(param_1 + 0x49,&piStack_40,0xffffffff,0x7fffffff);
          }
          FUN_0c14b60c(&uStack_48);
          if (cStack_3c == '\0') goto LAB_0c81b3d2;
          FUN_0c15cbb4(piStack_40);
          if ((char)*piVar5 == '\0') {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}


