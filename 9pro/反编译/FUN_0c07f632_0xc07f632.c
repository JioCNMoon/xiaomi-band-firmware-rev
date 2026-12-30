// FUN_0c07f632 @ 0xc07f632  (thumb)

int FUN_0c07f632(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  code *pcVar8;
  uint uVar9;
  undefined1 auStack_88 [8];
  uint uStack_80;
  
  uVar9 = param_4;
  do {
    while( true ) {
      while( true ) {
        iVar1 = FUN_0c06e7d6(param_2,param_3,0x2c5e8580);
        if (iVar1 == -1) {
          iVar1 = -1;
          if (param_4 == 0) {
            iVar2 = FUN_0c06f508();
            if (*(int *)(iVar2 + 8) + 1 < param_2) {
              pcVar8 = *(code **)(param_1 + 0x14);
              uVar7 = *param_3;
              uVar6 = 0x2c5ea3d2;
            }
            else {
              iVar2 = FUN_0c06f508();
              if (*(int *)(iVar2 + 8) < param_2) {
                iVar2 = FUN_0c06f508();
                uVar6 = param_3[*(int *)(iVar2 + 8)];
              }
              else {
                uVar6 = FUN_0c07c004();
              }
              iVar2 = FUN_0c07c894(param_1,uVar6);
              if (iVar2 != 0) {
                iVar3 = func_0x0c434888();
                puVar4 = (undefined1 *)(iVar3 + iVar2);
                while ((0 < (int)(puVar4 + (-1 - iVar2)) && (puVar4[-1] == '/'))) {
                  puVar4 = puVar4 + -1;
                  *puVar4 = 0;
                }
                iVar3 = maxSize(iVar2,auStack_88);
                if (iVar3 < 0) {
                  uVar6 = *param_3;
                  pcVar8 = *(code **)(param_1 + 0x14);
                  puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
                  (*pcVar8)(param_1,0x2c5ea2c5,uVar6,0x2c5e8544,*puVar5);
                }
                else if ((uStack_80 & 0xf000) == 0x4000) {
                  (**(code **)(param_1 + 0x18))(param_1,0x2c5e851f,iVar2);
                  iVar1 = FUN_0c07f520(param_1,0x2c712ac0,iVar2,&UNK_0c0fd21d,uVar9);
                  if ((iVar1 == 0) && ((int)(uVar9 << 0x1d) < 0)) {
                    iVar1 = FUN_0c07f520(param_1,0x2c712ac0,iVar2,&UNK_0c0ff5ad,uVar9);
                  }
                }
                else {
                  iVar1 = FUN_0c07d21c(param_1,iVar2,0,uVar9);
                }
                FUN_0c07bbb2(iVar2);
                return iVar1;
              }
              pcVar8 = *(code **)(param_1 + 0x14);
              uVar7 = *param_3;
              uVar6 = 0x2c5ea2f9;
            }
            (*pcVar8)(param_1,uVar6,uVar7);
          }
          return -1;
        }
        if (iVar1 != 0x6c) break;
        uVar9 = uVar9 | 0xb;
      }
      if (0x6c < iVar1) break;
      if (iVar1 == 0x52) {
        uVar9 = uVar9 | 4;
      }
      else if (iVar1 == 0x68) {
        uVar9 = uVar9 | 0x10;
      }
      else {
LAB_0c07f690:
        (**(code **)(param_1 + 0x14))(param_1,0x2c5ea266,*param_3);
        param_4 = 1;
      }
    }
    if (iVar1 != 0x73) goto LAB_0c07f690;
    uVar9 = uVar9 | 1;
  } while( true );
}


