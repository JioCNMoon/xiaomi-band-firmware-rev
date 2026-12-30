// FUN_0c17c5cc @ 0xc17c5cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c17c5cc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *unaff_r4;
  undefined4 uVar11;
  int *piVar12;
  uint uVar13;
  undefined4 unaff_r8;
  undefined1 unaff_r9;
  int unaff_r11;
  int iVar14;
  int iVar15;
  
  uVar1 = *unaff_r4;
  uVar8 = unaff_r4[6];
  piVar12 = (int *)unaff_r4[8];
  puVar10 = unaff_r4 + 9;
  uVar11 = unaff_r4[7];
  do {
    iVar2 = FUN_0c13098c(uVar1,param_2,piVar12 + 0xd,uVar8,param_1,param_3);
    if (iVar2 == 0) {
      piVar12[2] = (int)puVar10;
LAB_0c17c40a:
      if (-1 < (int)puVar10) {
        do {
          func_0x0c4c81d0(piVar12[0xe],piVar12[0x11],4,_FUN_0c17c5cc);
          uVar13 = piVar12[0x11];
          if ((uint)piVar12[5] <= (uint)piVar12[0x11]) {
            uVar13 = piVar12[5];
          }
          if (uVar13 != 0) {
            uVar13 = 0;
            do {
              while( true ) {
                piVar9 = *(int **)(piVar12[0xe] + uVar13 * 4);
                uVar4 = piVar9[0xd];
                piVar12[0xb] = *(int *)(unaff_r11 + 0x1c);
                iVar14 = piVar9[2];
                iVar15 = piVar9[3];
                piVar12[10] = piVar9[5];
                piVar12[9] = piVar9[6];
                piVar12[8] = *piVar9;
                piVar12[7] = piVar9[4];
                iVar2 = piVar9[7];
                piVar12[6] = uVar4 % 10;
                iVar5 = piVar9[9];
                iVar7 = piVar9[1];
                piVar12[4] = iVar2;
                if (uVar4 < 800) break;
                uVar13 = uVar13 + 1;
                (*(code *)piVar12[0xb])
                          (unaff_r11,0x2cb2e01c,iVar5,iVar7,piVar12[10],piVar12[9],piVar12[8],
                           piVar12[7],iVar14,iVar15);
                uVar4 = piVar12[0x11];
                if ((uint)piVar12[5] <= (uint)piVar12[0x11]) {
                  uVar4 = piVar12[5];
                }
                if (uVar4 <= uVar13) goto LAB_0c17c4c4;
              }
              uVar13 = uVar13 + 1;
              (*(code *)piVar12[0xb])
                        (unaff_r11,0x2cb2e01c,iVar5,iVar7,piVar12[10],piVar12[9],piVar12[8],
                         piVar12[7],iVar14,iVar15);
              uVar4 = piVar12[0x11];
              if ((uint)piVar12[5] <= (uint)piVar12[0x11]) {
                uVar4 = piVar12[5];
              }
            } while (uVar13 < uVar4);
          }
LAB_0c17c4c4:
          if ((*(char *)(unaff_r11 + 0x4a8) != '\0') && (*piVar12 == 0)) {
            (**(code **)(unaff_r11 + 0x1c))(unaff_r11,0x2cb2e2ac);
          }
          FUN_0c135c14(piVar12[3]);
          uVar11 = snoop_path;
          if (*(char *)((int)piVar12 + 0x33) != '\0') {
            puVar10 = (undefined4 *)piVar12[2];
            goto LAB_0c17c63c;
          }
          pcVar6 = *(code **)(unaff_r11 + 0x1c);
          piVar12[0x11] = 0;
          (*pcVar6)(unaff_r11,uVar11);
          param_3 = 0x2cb2e0ec;
          param_1 = 0x2cb2e0f4;
          (**(code **)(unaff_r11 + 0x1c))
                    (unaff_r11,0x2cb2e07c,0x2cbfc370,0x2cb2e074,0x2cb2e0f4,0x2cb2e0ec,0x2cb8497c,
                     0x2cb2e0e8,0x2cbfc348,0x2cb2e0e0);
          if (piVar12[1] == 0) goto code_r0x0c17c3f4;
          piVar12[0xd] = 0;
          iVar2 = FUN_0c13098c(piVar12[1],0x2cc2b850,piVar12 + 0xd);
          if (iVar2 != 0) {
            unaff_r9 = 4;
            unaff_r8 = 0x2cb2df44;
            param_2 = 0x2cc2b850;
            goto LAB_0c17c5e4;
          }
        } while( true );
      }
      goto LAB_0c17c626;
    }
    param_2 = uVar11;
    if ((int)puVar10 < 0) goto LAB_0c17c626;
LAB_0c17c5e4:
    *(undefined1 *)(piVar12 + 0x17) = unaff_r9;
    FUN_0c130ab8((int)piVar12 + 0x5d,iVar2,0x61);
    puVar10 = (undefined4 *)FUN_0c17b978(unaff_r11,unaff_r8,piVar12 + 0x17,piVar12 + 0xe);
    uVar8 = 0x2c;
    *(undefined1 *)(iVar2 + -1) = 0x2c;
    uVar1 = 0;
    uVar11 = param_2;
  } while( true );
code_r0x0c17c3f4:
  puVar10 = (undefined4 *)FUN_0c17e1a8(unaff_r11,0x2cca5970,0x2cb2df44,&UNK_0c23b979,piVar12 + 0xe);
  piVar12[2] = (int)puVar10;
  goto LAB_0c17c40a;
LAB_0c17c626:
  pcVar6 = *(code **)(unaff_r11 + 0x18);
  puVar3 = (undefined4 *)FUN_0c1245bc();
  (*pcVar6)(unaff_r11,0x2ccdb138,0x2cca5970,0x2cb2e294,*puVar3);
LAB_0c17c63c:
  iVar2 = piVar12[0xe];
  if (iVar2 != 0) {
    uVar13 = piVar12[0x10];
    if (uVar13 != 0) {
      uVar4 = 0;
      do {
        while (iVar5 = *(int *)(iVar2 + uVar4 * 4), iVar5 == 0) {
          uVar4 = uVar4 + 1;
          if (uVar13 <= uVar4) goto LAB_0c17c666;
        }
        aod_alarm_cb(*(undefined4 *)(iVar5 + 0x38));
        aod_alarm_cb(*(undefined4 *)(piVar12[0xe] + uVar4 * 4));
        uVar13 = piVar12[0x10];
        uVar4 = uVar4 + 1;
        iVar2 = piVar12[0xe];
      } while (uVar4 < uVar13);
    }
LAB_0c17c666:
    aod_alarm_cb();
  }
  if ((*(char *)(unaff_r11 + 0x4a8) != '\0') && (*piVar12 == 0)) {
    (**(code **)(unaff_r11 + 0x14))(unaff_r11,0x119,0);
  }
  return puVar10;
}


