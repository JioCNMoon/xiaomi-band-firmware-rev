// render_item_content @ 0xc50c4b9  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * render_item_content(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint extraout_r2;
  code *pcVar6;
  undefined4 *puVar7;
  undefined4 extraout_r3;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puStack_44;
  int aiStack_40 [4];
  int *piStack_30;
  
  puVar2 = param_1 + -4;
  *puVar2 = 0x2cdba030;
  *param_1 = 0x2cdba06c;
  puVar7 = param_1 + 0xb;
  puVar8 = (undefined4 *)*puVar7;
  aiStack_40[0] = 0x2cdba0c4;
  piStack_30 = aiStack_40;
  if (puVar8 == puVar7) goto LAB_0c50c36c;
  do {
    while( true ) {
      if (puVar8 == (undefined4 *)0x0) {
        puStack_44 = (undefined4 *)0x0;
      }
      else {
        puStack_44 = puVar8 + -2;
      }
      if (piStack_30 == (int *)0x0) {
        func_0x0ca47fd4();
        uRam0c50c7ac = 0xc50c7ac;
        uVar1 = extraout_r2 >> 0x11;
        uRam0c50c7b0 = extraout_r2;
        uRam0c50c7b4 = extraout_r3;
        puRam0c50c7b8 = puVar8;
        puRam0c50c7bc = puVar7;
        *(uint *)uVar1 = uVar1;
        *(undefined4 **)(uVar1 + 4) = puVar8;
        *(undefined4 **)(uVar1 + 8) = puVar7;
        uVar1 = extraout_r2 >> 0x11;
        *(uint *)uVar1 = uVar1;
        *(uint *)(uVar1 + 4) = extraout_r2;
        *(undefined4 *)(uVar1 + 8) = extraout_r3;
        *(undefined4 **)(uVar1 + 0xc) = puVar2;
        *(undefined4 **)(uVar1 + 0x10) = puVar7;
        param_1[0x24] = extraout_r2 >> 0x11;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (*(code **)(*piStack_30 + 0x18) != (code *)0xc50c06d) break;
      func_0x0ca4ef40(3,0,0x2cc2723c,0x2cbc6670,0x146,puStack_44);
      puVar8 = (undefined4 *)*puVar8;
      if (puVar7 == puVar8) goto joined_r0x0c50c464;
    }
    (**(code **)(*piStack_30 + 0x18))(piStack_30,&puStack_44);
    puVar8 = (undefined4 *)*puVar8;
  } while (puVar7 != puVar8);
joined_r0x0c50c464:
  if (piStack_30 == aiStack_40) {
    pcVar6 = *(code **)(aiStack_40[0] + 0x10);
    if (pcVar6 == (code *)0xc50c051) goto LAB_0c50c36c;
  }
  else {
    if (piStack_30 == (int *)0x0) goto LAB_0c50c36c;
    pcVar6 = *(code **)(*piStack_30 + 0x14);
    if (pcVar6 == (code *)0xc50c05d) {
      func_0x0c9c1eac(piStack_30,8);
      goto LAB_0c50c36c;
    }
  }
  (*pcVar6)();
LAB_0c50c36c:
  piVar9 = (int *)param_1[10];
  if ((piVar9 != (int *)0x0) && (iVar4 = piVar9[1], piVar9[1] = iVar4 + -1, iVar4 == 0)) {
    (**(code **)(*piVar9 + 8))(piVar9);
    func_0x0c9c1c5c(piVar9);
  }
  iVar4 = param_1[6];
  if (iVar4 != 0) {
    iVar10 = param_1[7];
    if (iVar4 != iVar10) {
      do {
        while( true ) {
          piVar9 = *(int **)(iVar10 + -4);
          iVar10 = iVar10 + -8;
          if ((piVar9 != (int *)0x0) && (iVar5 = piVar9[1], piVar9[1] = iVar5 + -1, iVar5 == 0))
          break;
          if (iVar4 == iVar10) goto LAB_0c50c3ca;
        }
        (**(code **)(*piVar9 + 8))(piVar9);
        func_0x0c9c1c5c(piVar9);
      } while (iVar4 != iVar10);
LAB_0c50c3ca:
      iVar10 = param_1[6];
    }
    param_1[7] = iVar4;
    func_0x0c9c1eac(iVar10,param_1[8] - iVar10);
  }
  *param_1 = 0x2cdb4984;
  if ((param_1[1] != 0) && (puVar7 = (undefined4 *)param_1[2], puVar7 != (undefined4 *)0x0)) {
    *(undefined4 **)(param_1[1] + 4) = puVar7;
    *puVar7 = param_1[1];
  }
  pcVar6 = _DAT_0c50c4b4;
  puVar7 = (undefined4 *)param_1[-2];
  puVar8 = (undefined4 *)*puVar7;
  if (param_1 + -2 == puVar7) {
    param_1[-3] = 0x2cdb4984;
  }
  else {
    while( true ) {
      puVar3 = (undefined4 *)puVar7[1];
      puVar8[1] = puVar3;
      *puVar3 = *puVar7;
      *puVar7 = 0;
      puVar7[1] = 0;
      if (*(code **)(puVar7[-1] + 0xc) == pcVar6) {
        puVar3 = (undefined4 *)*puVar8;
      }
      else {
        (**(code **)(puVar7[-1] + 0xc))(puVar7 + -1,param_1 + -3);
        puVar3 = (undefined4 *)*puVar8;
      }
      if (param_1 + -2 == puVar8) break;
      puVar7 = puVar8;
      puVar8 = puVar3;
    }
    puVar7 = (undefined4 *)param_1[-2];
    param_1[-3] = 0x2cdb4984;
    if (puVar7 == (undefined4 *)0x0) {
      return puVar2;
    }
  }
  puVar8 = (undefined4 *)param_1[-1];
  if (puVar8 != (undefined4 *)0x0) {
    puVar7[1] = puVar8;
    *puVar8 = param_1[-2];
  }
  return puVar2;
}


