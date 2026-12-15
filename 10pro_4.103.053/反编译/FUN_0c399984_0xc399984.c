// FUN_0c399984 @ 0xc399984  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c399984(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  int iStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  int *piStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  
  FUN_0c39a26c(&uStack_38);
  FUN_0c39a2a4(&uStack_50,&uStack_38,param_3);
  FUN_0c39a260(&uStack_38);
  piVar7 = param_1 + 8;
  FUN_0c9c1db4(piVar7);
  piVar8 = (int *)*param_2;
  *param_2 = 0;
  puVar12 = (undefined4 *)param_1[2];
  uStack_48 = uStack_50;
  uStack_44 = uStack_4c;
  piStack_40 = piVar8;
  if (puVar12 < (undefined4 *)param_1[3]) {
    puVar14 = puVar12 + 4;
    if (puVar12 != (undefined4 *)0x0) {
      *puVar12 = uStack_50;
      puVar12[1] = uStack_4c;
      piStack_40 = (int *)0x0;
      puVar12[2] = piVar8;
    }
    iVar15 = param_1[1];
    param_1[2] = (int)puVar14;
    iVar10 = (int)puVar14 - iVar15;
    goto joined_r0x0c399b3c;
  }
  puVar14 = (undefined4 *)param_1[1];
  iVar15 = (int)puVar12 - (int)puVar14;
  uVar6 = (iVar15 >> 4) + 1;
  if (0xfffffff < uVar6) {
    FUN_0ca47fd4();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar9 = param_1[3] - (int)puVar14;
  uVar1 = (int)uVar9 >> 4;
  if (uVar9 < 0x7fffffe1) {
    if (uVar1 * 2 < uVar6) {
      iVar10 = iVar15 + 0x10;
      goto LAB_0c399bb6;
    }
    if ((uVar1 & 0x7fffffff) != 0) {
      iVar10 = uVar1 << 5;
      goto LAB_0c399bb6;
    }
    iVar11 = 0;
    iVar10 = 0;
  }
  else {
    iVar10 = -0x10;
LAB_0c399bb6:
    iVar11 = FUN_0c9c1e5c(iVar10);
    puVar14 = (undefined4 *)param_1[1];
    puVar12 = (undefined4 *)param_1[2];
    iVar10 = iVar10 + iVar11;
  }
  piVar8 = piStack_40;
  puVar16 = (undefined4 *)(iVar11 + iVar15);
  if (puVar16 != (undefined4 *)0x0) {
    piStack_40 = (int *)0x0;
    *puVar16 = uStack_48;
    puVar16[1] = uStack_44;
    puVar16[2] = piVar8;
  }
  puVar13 = puVar12;
  puVar2 = puVar16;
  if (puVar12 == puVar14) {
    iStack_58 = param_1[3];
    param_1[1] = (int)puVar16;
    param_1[2] = (int)(puVar16 + 4);
    param_1[3] = iVar10;
LAB_0c399c14:
    if (puVar14 != (undefined4 *)0x0) goto LAB_0c399b24;
  }
  else {
    do {
      puVar4 = puVar13;
      puVar13 = puVar4 + -4;
      uVar5 = puVar4[-3];
      puVar2[-4] = *puVar13;
      puVar2[-3] = uVar5;
      uVar5 = puVar4[-2];
      puVar4[-2] = 0;
      puVar2[-2] = uVar5;
      puVar2 = puVar2 + -4;
    } while (puVar14 != puVar13);
    puVar14 = (undefined4 *)param_1[1];
    param_1[1] = ~((int)puVar12 - (int)puVar4 & 0xfffffff0U ^ 0xf) + (int)puVar16;
    puVar12 = (undefined4 *)param_1[2];
    iStack_58 = param_1[3];
    param_1[2] = (int)(puVar16 + 4);
    param_1[3] = iVar10;
    if (puVar14 == puVar12) goto LAB_0c399c14;
    do {
      while( true ) {
        piVar8 = (int *)puVar12[-2];
        puVar16 = puVar12 + -4;
        puVar12[-2] = 0;
        puVar12 = puVar16;
        if (piVar8 == (int *)0x0) break;
        (**(code **)(*piVar8 + 4))();
        FUN_0c39a260(puVar16);
        if (puVar16 == puVar14) goto LAB_0c399b24;
      }
      FUN_0c39a260(puVar16);
    } while (puVar16 != puVar14);
LAB_0c399b24:
    FUN_0c9c1eac(puVar14,iStack_58 - (int)puVar14);
  }
  puVar14 = (undefined4 *)param_1[2];
  iVar15 = param_1[1];
  iVar10 = (int)puVar14 - iVar15;
joined_r0x0c399b3c:
  if (0x10 < iVar10) {
    iVar11 = (iVar10 >> 4) + -2 >> 1;
    puVar16 = puVar14 + -4;
    puVar12 = (undefined4 *)(iVar15 + iVar11 * 0x10);
    iVar10 = FUN_0c39a31c(puVar12,puVar16);
    if (iVar10 != 0) {
      uStack_38 = *puVar16;
      uStack_34 = puVar14[-3];
      piStack_30 = (int *)puVar14[-2];
      puVar14[-2] = 0;
      do {
        puVar14 = puVar12;
        uVar5 = puVar14[1];
        *puVar16 = *puVar14;
        puVar16[1] = uVar5;
        uVar5 = puVar14[2];
        puVar14[2] = 0;
        piVar8 = (int *)puVar16[2];
        puVar16[2] = uVar5;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))();
        }
        if (iVar11 == 0) break;
        iVar11 = (iVar11 + -1) / 2;
        puVar12 = (undefined4 *)(iVar15 + iVar11 * 0x10);
        iVar10 = FUN_0c39a31c(puVar12,&uStack_38);
        puVar16 = puVar14;
      } while (iVar10 != 0);
      piVar8 = piStack_30;
      *puVar14 = uStack_38;
      puVar14[1] = uStack_34;
      piStack_30 = (int *)0x0;
      piVar3 = (int *)puVar14[2];
      puVar14[2] = piVar8;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
      piVar8 = piStack_30;
      piStack_30 = (int *)0x0;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))();
      }
      FUN_0c39a260(&uStack_38);
    }
  }
  piVar8 = piStack_40;
  piStack_40 = (int *)0x0;
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))();
  }
  FUN_0c39a260(&uStack_48);
  iVar15 = FUN_0c39a2e4(param_1[1],&uStack_50);
  if (iVar15 == 0) {
    FUN_0c9c1dcc(piVar7);
    FUN_0c9c1db4(piVar7);
    if (((int *)*param_1 != (int *)0x0) && (param_1[1] != param_1[2])) {
      (**(code **)(*(int *)*param_1 + 8))();
    }
  }
  FUN_0c9c1dcc(piVar7);
  FUN_0c39a260(&uStack_50);
  return;
}


