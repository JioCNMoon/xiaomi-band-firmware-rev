//  @ 0xc1c1018  (thumb)

void FUN_0c1c1018(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int unaff_r4;
  uint uVar6;
  undefined4 *puVar7;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  
  do {
    FUN_0c1ba178(unaff_r4);
    do {
      if (unaff_r5 == *(int *)(unaff_r4 + 0x30)) {
        *(undefined4 *)(unaff_r4 + 0x30) = unaff_r6;
      }
      if ((unaff_r8 == *(int *)(unaff_r4 + 0x54)) && (unaff_r5 == *unaff_r9)) {
        if (*(char *)(unaff_r4 + 4) != '\0') {
          FUN_0c1b9fb8(unaff_r4);
        }
        FUN_0c1ba178(unaff_r4);
      }
      unaff_r4 = func_0x0c1d797c(unaff_r4);
      if (unaff_r4 == 0) {
        FUN_0c1ba720();
        if (*(int *)(unaff_r5 + 4) == 0) {
          iVar1 = send_search_devices_cmd();
          for (uVar6 = 0;
              (uVar6 != *(uint *)(iVar1 + 0x24) &&
              (unaff_r5 != *(int *)(*(int *)(iVar1 + 0xc) + uVar6 * 4))); uVar6 = uVar6 + 1) {
          }
          while( true ) {
            iVar2 = *(int *)(iVar1 + 0xc);
            uVar4 = *(int *)(iVar1 + 0x24) - 1;
            if (uVar4 <= uVar6) break;
            uVar6 = uVar6 + 1;
            *(undefined4 *)(iVar2 + uVar6 * 4 + -4) = *(undefined4 *)(iVar2 + uVar6 * 4);
          }
          *(uint *)(iVar1 + 0x24) = uVar4;
          uVar3 = func_0x0c1d998c(iVar2,uVar4 * 4);
          *(undefined4 *)(iVar1 + 0xc) = uVar3;
        }
        else {
          uVar6 = FUN_0c1c08d0();
          while( true ) {
            piVar5 = *(int **)(*(int *)(unaff_r5 + 4) + 8);
            if (piVar5[1] - 1U <= uVar6) break;
            uVar6 = uVar6 + 1;
            *(undefined4 *)(*piVar5 + uVar6 * 4 + -4) = *(undefined4 *)(*piVar5 + uVar6 * 4);
          }
          piVar5[1] = piVar5[1] - 1U;
          puVar7 = *(undefined4 **)(*(int *)(unaff_r5 + 4) + 8);
          uVar3 = func_0x0c1d998c(*puVar7,puVar7[1] << 2);
          *puVar7 = uVar3;
        }
        func_0x0c1d8498();
        return;
      }
    } while (((unaff_r5 != *(int *)(unaff_r4 + 0x24)) && (unaff_r5 != *(int *)(unaff_r4 + 0x28))) &&
            (unaff_r5 != *(int *)(unaff_r4 + 0x2c)));
    if (*(char *)(unaff_r4 + 4) != '\0') {
      FUN_0c1b9fb8(unaff_r4);
    }
  } while( true );
}


