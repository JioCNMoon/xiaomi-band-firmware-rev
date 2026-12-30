// FUN_0c3124d0 @ 0xc3124d0  (thumb)

uint FUN_0c3124d0(int param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  byte *pbVar9;
  undefined4 uStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  undefined1 auStack_128 [260];
  
  if (param_1 != 0) {
LAB_0c3124de:
    iVar6 = *(int *)(param_1 + 8);
    if (-1 < iVar6) {
      iVar4 = (int)*(char *)(param_1 + 4);
      if (iVar4 == 0) {
        uStack_138 = iVar4;
        iStack_134 = iVar4;
        iStack_130 = iVar4;
        iStack_12c = iVar4;
        uVar1 = FUN_0c11129c(iVar6,auStack_128,0xef);
        if ((int)uVar1 < 0) {
          puVar3 = (undefined4 *)FUN_0c1245bc();
          FUN_0c130d20(3,0x2cb5b2b4,0x2cd00974,0x34,iVar6,*puVar3);
          piVar7 = (int *)FUN_0c1245bc();
          uVar1 = -*piVar7;
        }
        else {
          uStack_138._0_2_ = CONCAT11(0x22,(char)uVar1);
        }
      }
      else {
        if (iVar4 != 1) {
          return 0xffffffea;
        }
        uVar1 = FUN_0c11129c(iVar6,&uStack_138,0xff);
        if ((int)uVar1 < 0) {
          FUN_0c130d20(3,0x2cb5b2e0,0x2cd00964,0x42,iVar6,uVar1);
          piVar7 = (int *)FUN_0c1245bc();
          uVar1 = -*piVar7;
        }
      }
      if ((int)uVar1 < 1) {
        if (uVar1 == 0xfffffff5) {
          uVar1 = 0;
        }
      }
      else {
        piVar7 = *(int **)(param_1 + 0xc);
        uVar8 = 0;
        pbVar9 = (byte *)&uStack_138;
        uVar5 = 0;
        if (piVar7 == (int *)0x0) goto LAB_0c31254e;
        do {
          while ((*(char *)(piVar7[1] + 0x19) == '\0' ||
                 (uVar2 = FUN_0c312be4(piVar7[1],pbVar9), -1 < (int)uVar2))) {
            piVar7 = (int *)*piVar7;
            uVar2 = uVar5;
            if (piVar7 == (int *)0x0) {
              while( true ) {
                if ((int)uVar2 < 0) goto LAB_0c312562;
                uVar5 = *pbVar9 + 3 & 0xfffffffc;
                uVar8 = uVar8 + uVar5;
                pbVar9 = pbVar9 + uVar5;
                if (uVar1 <= uVar8) goto LAB_0c3124de;
                piVar7 = *(int **)(param_1 + 0xc);
                uVar5 = 0;
                if (piVar7 != (int *)0x0) break;
LAB_0c31254e:
                uVar2 = gattc_rediscover_timeout(pbVar9);
              }
            }
          }
          piVar7 = (int *)*piVar7;
          uVar5 = uVar2;
        } while (piVar7 != (int *)0x0);
LAB_0c312562:
        FUN_0c130d20(3,0x2cb5b30c,0x2cd0094c,199);
        uVar1 = uVar2;
      }
      return uVar1;
    }
  }
  return 0xffffffea;
}


