// FUN_0c913370 @ 0xc913370  (thumb)

undefined4 FUN_0c913370(uint *param_1)

{
  int iVar1;
  uint uVar2;
  byte *extraout_r1;
  byte *extraout_r1_00;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *unaff_r6;
  uint uVar6;
  byte *unaff_r9;
  byte *pbVar7;
  bool bVar8;
  int in_stack_000003b8;
  
  if (param_1 != (uint *)0x0) {
    uVar3 = *param_1;
    uVar6 = 1;
    if (uVar3 != 0) {
      do {
        uVar2 = param_1[uVar6];
        if (param_1[uVar6] != 0) {
          do {
            uVar3 = *(uint *)(uVar2 + 0x10);
            FUN_0ca57f88(*(undefined4 *)(uVar2 + 4));
            FUN_0ca57f88(uVar2);
            uVar2 = uVar3;
          } while (uVar3 != 0);
          uVar3 = *param_1;
        }
        bVar8 = uVar6 < uVar3;
        uVar6 = uVar6 + 1;
      } while (bVar8);
    }
    FUN_0ca57f88(param_1);
    return 0;
  }
  FUN_0ca3dfe4(0x2ccda8f4,0x7e);
  if (&stack0x00000000 == (undefined1 *)0xfffffc48) {
    FUN_0ca3dfe4(0x2ccda8f4,0x92,0);
    pbVar7 = extraout_r1_00;
LAB_0c913486:
    FUN_0ca3dfe4(0x2ccda8f4,0x93,pbVar7);
  }
  else {
    pbVar7 = extraout_r1;
    unaff_r9 = extraout_r1;
    if (extraout_r1 == (byte *)0x0) goto LAB_0c913486;
    uVar6 = (uint)*extraout_r1;
    unaff_r6 = param_1;
    if (uVar6 != 0) {
      uVar3 = 0x1505;
      iVar1 = 0;
      do {
        iVar4 = iVar1;
        pbVar7 = pbVar7 + 1;
        uVar3 = uVar3 * 0x21 + uVar6;
        uVar6 = (uint)*pbVar7;
        iVar1 = iVar4 + 1;
      } while (uVar6 != 0);
      uVar6 = iVar4 + 2;
      goto LAB_0c9133fe;
    }
  }
  uVar6 = 1;
  uVar3 = 0x1505;
LAB_0c9133fe:
  puVar5 = *(uint **)(&stack0x000003bc + (in_stack_000003b8 - 1U & uVar3) * 4);
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      puVar5 = (uint *)FUN_0ca57fd4(0x14);
      if (puVar5 != (uint *)0x0) {
        uVar2 = FUN_0ca57fd4(uVar6);
        if (uVar2 != 0) {
          func_0x0c596378(uVar2,unaff_r9);
          puVar5[3] = (uint)unaff_r6;
          puVar5[4] = 0;
          puVar5[1] = uVar2;
          iVar1 = (in_stack_000003b8 - 1U & uVar3) * 4;
          iVar4 = *(int *)(&stack0x000003bc + iVar1);
          puVar5[2] = uVar6;
          *puVar5 = uVar3;
          if (iVar4 == 0) {
            *(uint **)(&stack0x000003bc + iVar1) = puVar5;
          }
          else {
            do {
              iVar1 = iVar4;
              iVar4 = *(int *)(iVar1 + 0x10);
            } while (iVar4 != 0);
            *(uint **)(iVar1 + 0x10) = puVar5;
          }
          return 0;
        }
        FUN_0ca57f88(puVar5);
      }
      return 0xfffffff4;
    }
    if (((*puVar5 == uVar3) && (puVar5[2] == uVar6)) &&
       (iVar1 = func_0x0c597140(puVar5[1],unaff_r9), iVar1 == 0)) break;
    puVar5 = (uint *)puVar5[4];
  }
  puVar5[3] = (uint)unaff_r6;
  return 0;
}


