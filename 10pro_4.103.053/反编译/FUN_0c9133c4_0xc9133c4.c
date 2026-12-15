// FUN_0c9133c4 @ 0xc9133c4  (thumb)

undefined4 FUN_0c9133c4(int *param_1,byte *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  byte *extraout_r1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint unaff_r6;
  byte *unaff_r9;
  byte *pbVar7;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccda8f4,0x92,0,param_4,param_4);
    param_2 = extraout_r1;
LAB_0c913486:
    FUN_0ca3dfe4(0x2ccda8f4,0x93,param_2);
  }
  else {
    unaff_r9 = param_2;
    if (param_2 == (byte *)0x0) goto LAB_0c913486;
    uVar2 = (uint)*param_2;
    unaff_r6 = param_3;
    if (uVar2 != 0) {
      uVar6 = 0x1505;
      iVar3 = 0;
      pbVar7 = param_2 + 1;
      do {
        iVar4 = iVar3;
        uVar6 = uVar6 * 0x21 + uVar2;
        uVar2 = (uint)*pbVar7;
        iVar3 = iVar4 + 1;
        pbVar7 = pbVar7 + 1;
      } while (uVar2 != 0);
      uVar2 = iVar4 + 2;
      goto LAB_0c9133fe;
    }
  }
  uVar2 = 1;
  uVar6 = 0x1505;
LAB_0c9133fe:
  puVar5 = (uint *)param_1[(*param_1 - 1U & uVar6) + 1];
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)FUN_0ca57fd4(0x14);
      if (puVar5 != (uint *)0x0) {
        uVar1 = FUN_0ca57fd4(uVar2);
        if (uVar1 != 0) {
          func_0x0c596378(uVar1,unaff_r9);
          puVar5[3] = unaff_r6;
          puVar5[4] = 0;
          iVar3 = *param_1;
          puVar5[1] = uVar1;
          uVar1 = iVar3 - 1U & uVar6;
          iVar3 = param_1[uVar1 + 1];
          puVar5[2] = uVar2;
          *puVar5 = uVar6;
          if (iVar3 == 0) {
            param_1[uVar1 + 1] = (int)puVar5;
          }
          else {
            do {
              iVar4 = iVar3;
              iVar3 = *(int *)(iVar4 + 0x10);
            } while (iVar3 != 0);
            *(uint **)(iVar4 + 0x10) = puVar5;
          }
          return 0;
        }
        FUN_0ca57f88(puVar5);
      }
      return 0xfffffff4;
    }
    if (((*puVar5 == uVar6) && (puVar5[2] == uVar2)) &&
       (iVar3 = func_0x0c597140(puVar5[1],unaff_r9), iVar3 == 0)) break;
    puVar5 = (uint *)puVar5[4];
  }
  puVar5[3] = unaff_r6;
  return 0;
}


