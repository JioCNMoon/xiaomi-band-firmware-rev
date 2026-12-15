// render_item_content @ 0xc50c4b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * render_item_content(undefined4 *param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  undefined4 *puStack_44;
  int aiStack_40 [4];
  int *piStack_30;
  
  puVar3 = param_1 + -4;
  pcVar8 = (code *)0x2cdba030;
  uVar5 = 0x2cdba06c;
  *puVar3 = 0x2cdba030;
  *param_1 = 0x2cdba06c;
  puVar9 = param_1 + 0xb;
  puVar10 = (undefined4 *)*puVar9;
  aiStack_40[0] = 0x2cdba0c4;
  piStack_30 = aiStack_40;
  if (puVar10 == puVar9) goto LAB_0c50c36c;
  do {
    while( true ) {
      if (puVar10 == (undefined4 *)0x0) {
        puStack_44 = (undefined4 *)0x0;
      }
      else {
        puStack_44 = puVar10 + -2;
      }
      if (piStack_30 == (int *)0x0) {
        FUN_0ca47fd4();
                    /* WARNING: Read-only address (ram,0x0c50c7ac) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b0) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b4) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b8) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7bc) is written */
        _UNK_0c50c7ac = &UNK_0c50c7ac;
        uVar2 = uVar5 >> 0x11;
        _UNK_0c50c7b0 = uVar5;
        _UNK_0c50c7b4 = pcVar8;
        _UNK_0c50c7b8 = puVar10;
        _UNK_0c50c7bc = puVar9;
        *(uint *)uVar2 = uVar2;
        *(undefined4 **)(uVar2 + 4) = puVar10;
        *(undefined4 **)(uVar2 + 8) = puVar9;
        uVar2 = uVar5 >> 0x11;
        *(uint *)uVar2 = uVar2;
        *(uint *)(uVar2 + 4) = uVar5;
        *(code **)(uVar2 + 8) = pcVar8;
        *(undefined4 **)(uVar2 + 0xc) = puVar3;
        *(undefined4 **)(uVar2 + 0x10) = puVar9;
        param_1[0x24] = uVar5 >> 0x11;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      pcVar8 = *(code **)(*piStack_30 + 0x18);
      if (pcVar8 != (code *)0xc50c06d) break;
      pcVar8 = (code *)0x2cbc6670;
      uVar5 = 0x2cc2723c;
      FUN_0ca4ef40(3,0,0x2cc2723c,0x2cbc6670,0x146,puStack_44);
      puVar10 = (undefined4 *)*puVar10;
      if (puVar9 == puVar10) goto joined_r0x0c50c464;
    }
    (*pcVar8)(piStack_30,&puStack_44);
    puVar10 = (undefined4 *)*puVar10;
  } while (puVar9 != puVar10);
joined_r0x0c50c464:
  if (piStack_30 == aiStack_40) {
    pcVar8 = *(code **)(aiStack_40[0] + 0x10);
    if (pcVar8 == (code *)0xc50c051) goto LAB_0c50c36c;
  }
  else {
    if (piStack_30 == (int *)0x0) goto LAB_0c50c36c;
    pcVar8 = *(code **)(*piStack_30 + 0x14);
    if (pcVar8 == (code *)0xc50c05d) {
      FUN_0c9c1eac(piStack_30,8);
      goto LAB_0c50c36c;
    }
  }
  (*pcVar8)();
LAB_0c50c36c:
  piVar11 = (int *)param_1[10];
  if ((piVar11 != (int *)0x0) && (iVar6 = piVar11[1], piVar11[1] = iVar6 + -1, iVar6 == 0)) {
    (**(code **)(*piVar11 + 8))(piVar11);
    FUN_0c9c1c5c(piVar11);
  }
  iVar6 = param_1[6];
  if (iVar6 != 0) {
    iVar12 = param_1[7];
    if (iVar6 != iVar12) {
      do {
        while( true ) {
          piVar11 = *(int **)(iVar12 + -4);
          iVar12 = iVar12 + -8;
          if ((piVar11 != (int *)0x0) && (iVar7 = piVar11[1], piVar11[1] = iVar7 + -1, iVar7 == 0))
          break;
          if (iVar6 == iVar12) goto LAB_0c50c3ca;
        }
        (**(code **)(*piVar11 + 8))(piVar11);
        FUN_0c9c1c5c(piVar11);
      } while (iVar6 != iVar12);
LAB_0c50c3ca:
      iVar12 = param_1[6];
    }
    param_1[7] = iVar6;
    FUN_0c9c1eac(iVar12,param_1[8] - iVar12);
  }
  *param_1 = 0x2cdb4984;
  if ((param_1[1] != 0) && (puVar9 = (undefined4 *)param_1[2], puVar9 != (undefined4 *)0x0)) {
    *(undefined4 **)(param_1[1] + 4) = puVar9;
    *puVar9 = param_1[1];
  }
  puVar9 = (undefined4 *)param_1[-2];
  puVar10 = (undefined4 *)*puVar9;
  if (param_1 + -2 == puVar9) {
    param_1[-3] = 0x2cdb4984;
  }
  else {
    do {
      puVar4 = (undefined4 *)puVar9[1];
      puVar10[1] = puVar4;
      *puVar4 = *puVar9;
      *puVar9 = 0;
      puVar9[1] = 0;
      if (*(code **)(puVar9[-1] + 0xc) == (code *)&UNK_0c4dbffd) {
        puVar4 = (undefined4 *)*puVar10;
      }
      else {
        (**(code **)(puVar9[-1] + 0xc))(puVar9 + -1,param_1 + -3);
        puVar4 = (undefined4 *)*puVar10;
      }
      bVar1 = param_1 + -2 != puVar10;
      puVar9 = puVar10;
      puVar10 = puVar4;
    } while (bVar1);
                    /* WARNING: Read-only address (ram,0x0c50c7ac) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b0) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b4) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b8) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7bc) is written */
    puVar9 = (undefined4 *)param_1[-2];
    param_1[-3] = 0x2cdb4984;
    if (puVar9 == (undefined4 *)0x0) {
      return puVar3;
    }
  }
  puVar10 = (undefined4 *)param_1[-1];
  if (puVar10 != (undefined4 *)0x0) {
    puVar9[1] = puVar10;
    *puVar10 = param_1[-2];
  }
                    /* WARNING: Read-only address (ram,0x0c50c7ac) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b0) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b4) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7b8) is written */
                    /* WARNING: Read-only address (ram,0x0c50c7bc) is written */
  return puVar3;
}


