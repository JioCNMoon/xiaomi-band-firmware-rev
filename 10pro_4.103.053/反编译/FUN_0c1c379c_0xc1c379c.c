// FUN_0c1c379c @ 0xc1c379c  (thumb)

void FUN_0c1c379c(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int iVar8;
  
  puVar4 = param_2;
  if (0 < param_3) {
    do {
      FUN_0ca47ba0(param_1,0x2cbbfe48,(int)puVar4 - (int)param_2);
      iVar8 = param_3;
      if (0xf < param_3) {
        iVar8 = 0x10;
      }
      uVar2 = 0;
      puVar7 = puVar4 + iVar8;
      puVar6 = puVar4;
      do {
        while ((uVar2 & 7) != 0) {
          puVar5 = puVar6 + 1;
          FUN_0ca47ba0(param_1,0x2cbbfd4c,*puVar6);
          uVar2 = uVar2 + 1;
          puVar6 = puVar5;
          if (puVar5 == puVar7) goto joined_r0x0c1c38a0;
        }
        FUN_0ca47a88(0x20,param_1);
        puVar5 = puVar6 + 1;
        FUN_0ca47ba0(param_1,0x2cbbfd4c,*puVar6);
        uVar2 = uVar2 + 1;
        puVar6 = puVar5;
      } while (puVar7 != puVar5);
joined_r0x0c1c38a0:
      iVar3 = iVar8;
      if (param_3 < 9) {
        FUN_0ca47a88(0x20,param_1);
LAB_0c1c3800:
        do {
          iVar3 = iVar3 + 1;
          FUN_0ca47704(0x2cbd8b08,1,3,param_1);
        } while (iVar3 != 0x10);
      }
      else if (param_3 < 0x10) goto LAB_0c1c3800;
      FUN_0ca47704(0x2cbdd830,1,2,param_1);
      puVar4 = puVar4 + -1;
      puVar6 = puVar4 + iVar8;
      do {
        while( true ) {
          puVar4 = puVar4 + 1;
          uVar1 = *puVar4;
          iVar3 = FUN_0ca3e118(uVar1);
          if (iVar3 != 0) break;
          FUN_0ca47a88(0x2e,param_1);
          if (puVar4 == puVar6) goto LAB_0c1c3840;
        }
        FUN_0ca47a88(uVar1,param_1);
      } while (puVar4 != puVar6);
LAB_0c1c3840:
      iVar3 = iVar8;
      if (param_3 < 0x10) {
        do {
          iVar3 = iVar3 + 1;
          FUN_0ca47a88(0x20,param_1);
        } while (iVar3 != 0x10);
      }
      param_3 = param_3 - iVar8;
      FUN_0ca47704(0x2cbc9100,1,2,param_1);
      puVar4 = puVar7;
    } while (0 < param_3);
  }
  return;
}


