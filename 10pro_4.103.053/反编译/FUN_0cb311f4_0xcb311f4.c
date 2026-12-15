// FUN_0cb311f4 @ 0xcb311f4  (thumb)

undefined4
FUN_0cb311f4(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int *param_4,
            undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  code *pcVar5;
  code *pcVar6;
  code *pcVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  int iStack_70;
  int iStack_6c;
  undefined1 auStack_68 [68];
  
  puVar10 = (undefined4 *)*param_1;
  uVar4 = *puVar10;
  pcVar5 = (code *)puVar10[1];
  (*pcVar5)(uVar4,1,0x2ce98a84,0x2cd196d4,param_1,*param_2,param_2[1],*param_3,param_3[1],*param_4,
            param_4[1],*param_5,param_5[1]);
  if (*(char *)(param_1 + 0x1e) == '\0') {
    if (*(char *)((int)param_1 + 0x9a) == '\0') {
      pcVar6 = (code *)puVar10[2];
      pcVar7 = (code *)puVar10[4];
      iVar1 = FUN_0cb30960(param_5[1],auStack_68);
      iVar8 = param_2[1] + param_3[1] + param_5[1] + iVar1 + 0x20;
      for (uVar3 = 0; uVar3 < (uint)param_4[1]; uVar3 = uVar3 + 1) {
        iVar2 = *param_4 + uVar3 * 0x10;
        iVar8 = *(int *)(iVar2 + 0xc) + *(int *)(iVar2 + 4) + iVar8 + 4;
      }
      iVar2 = (*pcVar6)(uVar4,0);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0x1e) = 1;
      }
      else {
        (*pcVar7)(uVar4,iVar2,*param_2,param_2[1]);
        iVar11 = iVar2 + param_2[1] + 1;
        *(undefined1 *)(iVar2 + param_2[1]) = 0x20;
        (*pcVar7)(uVar4,iVar11,*param_3,param_3[1]);
        iVar11 = iVar11 + param_3[1];
        (*pcVar7)(uVar4,iVar11,0x2ce98ac0,0xb);
        (*pcVar7)(uVar4,iVar11 + 0xb,0x2ce98ab0,0xe);
        *(undefined1 *)(iVar11 + 0x19) = 0x3a;
        iVar12 = iVar11 + 0x1b;
        *(undefined1 *)(iVar11 + 0x1a) = 0x20;
        (*pcVar7)(uVar4,iVar12,auStack_68,iVar1);
        puVar9 = (undefined1 *)(iVar12 + iVar1);
        *(undefined1 *)(iVar12 + iVar1) = 0xd;
        puVar9[1] = 10;
        for (uVar3 = 0; puVar13 = puVar9 + 2, uVar3 < (uint)param_4[1]; uVar3 = uVar3 + 1) {
          iVar11 = *param_4 + uVar3 * 0x10;
          (*pcVar7)(uVar4,puVar13,*(undefined4 *)(*param_4 + uVar3 * 0x10),
                    *(undefined4 *)(iVar11 + 4));
          iVar1 = *(int *)(iVar11 + 4);
          puVar13[iVar1] = 0x3a;
          puVar14 = puVar13 + iVar1 + 2;
          puVar13[iVar1 + 1] = 0x20;
          (*pcVar7)(uVar4,puVar14,*(undefined4 *)(iVar11 + 8),*(undefined4 *)(iVar11 + 0xc));
          puVar9 = puVar14 + *(int *)(iVar11 + 0xc);
          puVar14[*(int *)(iVar11 + 0xc)] = 0xd;
          puVar9[1] = 10;
        }
        *puVar13 = 0xd;
        puVar9[3] = 10;
        (*pcVar7)(uVar4,puVar9 + 4,*param_5,param_5[1]);
        iStack_70 = iVar2;
        iStack_6c = iVar8;
        iVar1 = (*(code *)param_1[4])(param_1[1],&iStack_70);
        (*pcVar6)(uVar4,iVar2,iVar8,0);
        if (iVar1 != 0) {
          (*pcVar5)(uVar4,1,0x2ce98a84,0x2cd19734,param_1,*param_2,param_2[1],*param_3,param_3[1],
                    *param_4,param_4[1],*param_5,param_5[1]);
          return 1;
        }
        *(undefined1 *)(param_1 + 0x1e) = 3;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x1e) = 2;
    }
  }
  (*pcVar5)(uVar4,1,0x2ce98a84,0x2cd19798,param_1,*param_2,param_2[1],*param_3,param_3[1],*param_4,
            param_4[1],*param_5,param_5[1]);
  return 0;
}


