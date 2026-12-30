// FUN_0c62e5dc @ 0xc62e5dc  (thumb)

void FUN_0c62e5dc(undefined4 param_1,undefined1 *param_2,int param_3)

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
      FUN_0c12b9ac(param_1,0x2cc0730c,(int)puVar4 - (int)param_2);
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
          FUN_0c12b9ac(param_1,0x2cb24b50,*puVar6);
          uVar2 = uVar2 + 1;
          puVar6 = puVar5;
          if (puVar5 == puVar7) goto joined_r0x0c62e6e0;
        }
        FUN_0c12b8a4(0x20,param_1);
        puVar5 = puVar6 + 1;
        FUN_0c12b9ac(param_1,0x2cb24b50,*puVar6);
        uVar2 = uVar2 + 1;
        puVar6 = puVar5;
      } while (puVar7 != puVar5);
joined_r0x0c62e6e0:
      iVar3 = iVar8;
      if (param_3 < 9) {
        FUN_0c12b8a4(0x20,param_1);
LAB_0c62e640:
        do {
          iVar3 = iVar3 + 1;
          FUN_0c12b54c(0x2cb5104c,1,3,param_1);
        } while (iVar3 != 0x10);
      }
      else if (param_3 < 0x10) goto LAB_0c62e640;
      FUN_0c12b54c(0x2cb36f3c,1,2,param_1);
      puVar4 = puVar4 + -1;
      puVar6 = puVar4 + iVar8;
      do {
        while( true ) {
          puVar4 = puVar4 + 1;
          uVar1 = *puVar4;
          iVar3 = FUN_0c124290(uVar1);
          if (iVar3 != 0) break;
          FUN_0c12b8a4(0x2e,param_1);
          if (puVar4 == puVar6) goto LAB_0c62e680;
        }
        FUN_0c12b8a4(uVar1,param_1);
      } while (puVar4 != puVar6);
LAB_0c62e680:
      iVar3 = iVar8;
      if (param_3 < 0x10) {
        do {
          iVar3 = iVar3 + 1;
          FUN_0c12b8a4(0x20,param_1);
        } while (iVar3 != 0x10);
      }
      param_3 = param_3 - iVar8;
      FUN_0c12b54c(0x2cc0d718,1,2,param_1);
      puVar4 = puVar7;
    } while (0 < param_3);
  }
  return;
}


