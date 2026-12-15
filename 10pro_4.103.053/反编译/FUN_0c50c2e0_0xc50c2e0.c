// FUN_0c50c2e0 @ 0xc50c2e0  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0c50c2e0(undefined4 *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puStack_44;
  int aiStack_40 [4];
  int *piStack_30;
  
  pcVar7 = (code *)0x2cdba030;
  uVar4 = 0x2cdba06c;
  *param_1 = 0x2cdba030;
  param_1[4] = 0x2cdba06c;
  puVar8 = param_1 + 0xf;
  puVar9 = (undefined4 *)*puVar8;
  aiStack_40[0] = 0x2cdba0c4;
  piStack_30 = aiStack_40;
  if (puVar9 == puVar8) goto LAB_0c50c36c;
  do {
    while( true ) {
      if (puVar9 == (undefined4 *)0x0) {
        puStack_44 = (undefined4 *)0x0;
      }
      else {
        puStack_44 = puVar9 + -2;
      }
      if (piStack_30 == (int *)0x0) {
        FUN_0ca47fd4();
                    /* WARNING: Read-only address (ram,0x0c50c7ac) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b0) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b4) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b8) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7bc) is written */
        _UNK_0c50c7ac = &UNK_0c50c7ac;
        uVar2 = uVar4 >> 0x11;
        _UNK_0c50c7b0 = uVar4;
        _UNK_0c50c7b4 = pcVar7;
        _UNK_0c50c7b8 = puVar9;
        _UNK_0c50c7bc = puVar8;
        *(uint *)uVar2 = uVar2;
        *(undefined4 **)(uVar2 + 4) = puVar9;
        *(undefined4 **)(uVar2 + 8) = puVar8;
        uVar2 = uVar4 >> 0x11;
        *(uint *)uVar2 = uVar2;
        *(uint *)(uVar2 + 4) = uVar4;
        *(code **)(uVar2 + 8) = pcVar7;
        *(undefined4 **)(uVar2 + 0xc) = param_1;
        *(undefined4 **)(uVar2 + 0x10) = puVar8;
        param_1[0x28] = uVar4 >> 0x11;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pcVar7 = *(code **)(*piStack_30 + 0x18);
      if (pcVar7 != (code *)0xc50c06d) break;
      pcVar7 = (code *)0x2cbc6670;
      uVar4 = 0x2cc2723c;
      FUN_0ca4ef40(3,0,0x2cc2723c,0x2cbc6670,0x146,puStack_44);
      puVar9 = (undefined4 *)*puVar9;
      if (puVar8 == puVar9) goto joined_r0x0c50c464;
    }
    (*pcVar7)(piStack_30,&puStack_44);
    puVar9 = (undefined4 *)*puVar9;
  } while (puVar8 != puVar9);
joined_r0x0c50c464:
  if (piStack_30 == aiStack_40) {
    pcVar7 = *(code **)(aiStack_40[0] + 0x10);
    if (pcVar7 == (code *)0xc50c051) goto LAB_0c50c36c;
  }
  else {
    if (piStack_30 == (int *)0x0) goto LAB_0c50c36c;
    pcVar7 = *(code **)(*piStack_30 + 0x14);
    if (pcVar7 == (code *)0xc50c05d) {
      FUN_0c9c1eac(piStack_30,8);
      goto LAB_0c50c36c;
    }
  }
  (*pcVar7)();
LAB_0c50c36c:
  piVar10 = (int *)param_1[0xe];
  if ((piVar10 != (int *)0x0) && (iVar5 = piVar10[1], piVar10[1] = iVar5 + -1, iVar5 == 0)) {
    (**(code **)(*piVar10 + 8))(piVar10);
    FUN_0c9c1c5c(piVar10);
  }
  iVar5 = param_1[10];
  if (iVar5 != 0) {
    iVar11 = param_1[0xb];
    if (iVar5 != iVar11) {
      do {
        while( true ) {
          piVar10 = *(int **)(iVar11 + -4);
          iVar11 = iVar11 + -8;
          if ((piVar10 != (int *)0x0) && (iVar6 = piVar10[1], piVar10[1] = iVar6 + -1, iVar6 == 0))
          break;
          if (iVar5 == iVar11) goto LAB_0c50c3ca;
        }
        (**(code **)(*piVar10 + 8))(piVar10);
        FUN_0c9c1c5c(piVar10);
      } while (iVar5 != iVar11);
LAB_0c50c3ca:
      iVar11 = param_1[10];
    }
    param_1[0xb] = iVar5;
    FUN_0c9c1eac(iVar11,param_1[0xc] - iVar11);
  }
  param_1[4] = 0x2cdb4984;
  if ((param_1[5] != 0) && (puVar8 = (undefined4 *)param_1[6], puVar8 != (undefined4 *)0x0)) {
    *(undefined4 **)(param_1[5] + 4) = puVar8;
    *puVar8 = param_1[5];
  }
  puVar8 = (undefined4 *)param_1[2];
  puVar9 = (undefined4 *)*puVar8;
  if (param_1 + 2 == puVar8) {
    param_1[1] = 0x2cdb4984;
  }
  else {
    do {
      puVar3 = (undefined4 *)puVar8[1];
      puVar9[1] = puVar3;
      *puVar3 = *puVar8;
      *puVar8 = 0;
      puVar8[1] = 0;
      if (*(code **)(puVar8[-1] + 0xc) == (code *)&UNK_0c4dbffd) {
        puVar3 = (undefined4 *)*puVar9;
      }
      else {
        (**(code **)(puVar8[-1] + 0xc))(puVar8 + -1,param_1 + 1);
        puVar3 = (undefined4 *)*puVar9;
      }
      bVar1 = param_1 + 2 != puVar9;
      puVar8 = puVar9;
      puVar9 = puVar3;
    } while (bVar1);
                    /* WARNING: Read-only address (ram,0x0c50c7ac) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b0) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b4) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b8) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7bc) is written */
    puVar8 = (undefined4 *)param_1[2];
    param_1[1] = 0x2cdb4984;
    if (puVar8 == (undefined4 *)0x0) {
      return param_1;
    }
  }
  puVar9 = (undefined4 *)param_1[3];
  if (puVar9 != (undefined4 *)0x0) {
    puVar8[1] = puVar9;
    *puVar9 = param_1[2];
  }
                    /* WARNING: Read-only address (ram,0x0c50c7ac) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b0) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b4) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b8) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7bc) is written */
  return param_1;
}


