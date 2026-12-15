// FUN_0c349a3c @ 0xc349a3c  (thumb)

undefined4 FUN_0c349a3c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  
  FUN_0ca4584c(0x20101dec);
  uVar6 = uRam20101d94;
  iVar1 = FUN_0c347f3c(uRam20101d94);
  do {
    if (iVar1 == 0) {
LAB_0c357252:
      FUN_0ca458a8(0x20101dec);
      return 0;
    }
    iVar2 = FUN_0c347f80(iVar1);
    uVar3 = FUN_0c3595b4();
    iVar4 = FUN_0ca4ed90(uVar3,param_2,6);
    if ((iVar4 == 0) && (iVar4 = FUN_0c3595a4(iVar2), iVar4 == 1)) {
      if (iVar2 != 0) {
        puVar5 = (undefined4 *)FUN_0c359690(iVar2);
        puVar9 = puVar5 + 0x10;
        do {
          uVar8 = *puVar5;
          uVar6 = puVar5[1];
          uVar3 = puVar5[2];
          uVar7 = puVar5[3];
          puVar5 = puVar5 + 4;
          *param_3 = uVar8;
          param_3[1] = uVar6;
          param_3[2] = uVar3;
          param_3[3] = uVar7;
          param_3 = param_3 + 4;
        } while (puVar5 != puVar9);
        FUN_0ca458a8(0x20101dec);
        return 1;
      }
      goto LAB_0c357252;
    }
    iVar1 = FUN_0c347f5c(uVar6,iVar1);
  } while( true );
}


