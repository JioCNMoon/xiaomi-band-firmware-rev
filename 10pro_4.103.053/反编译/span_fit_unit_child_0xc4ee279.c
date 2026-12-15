// span_fit_unit_child @ 0xc4ee279  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void span_fit_unit_child(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_r4;
  int *piVar7;
  undefined4 unaff_r5;
  uint unaff_r6;
  undefined4 unaff_r7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 unaff_r8;
  undefined4 uVar10;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  code *pcVar11;
  undefined4 unaff_r11;
  undefined1 *puVar12;
  undefined4 unaff_lr;
  
  if (param_3 != 0x12d) {
    if (((param_3 == 0x12e) && (iVar4 = *(int *)(param_1 + 0x4c), iVar4 != 0)) &&
       (*(code **)(iVar4 + 4) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c4ee2aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar4 + 4))(iVar4,0xd,0);
      return;
    }
    return;
  }
  if (*(char *)(param_1 + 0x6d) != '\0') {
    return;
  }
  iVar4 = param_1 + -0x14;
  *(undefined1 *)(param_1 + 0x6d) = 1;
  puVar12 = (undefined1 *)register0x00000054;
  do {
    *(undefined4 *)(puVar12 + -4) = unaff_lr;
    *(undefined4 *)(puVar12 + -8) = unaff_r11;
    *(undefined4 *)(puVar12 + -0xc) = unaff_r10;
    *(undefined4 *)(puVar12 + -0x10) = unaff_r9;
    *(undefined4 *)(puVar12 + -0x14) = unaff_r8;
    *(undefined4 *)(puVar12 + -0x18) = unaff_r7;
    *(uint *)(puVar12 + -0x1c) = unaff_r6;
    *(undefined4 *)(puVar12 + -0x20) = unaff_r5;
    *(undefined4 *)(puVar12 + -0x24) = unaff_r4;
    bVar1 = *(byte *)(iVar4 + 0x3c);
    uVar10 = *(undefined4 *)(iVar4 + 0x60);
    unaff_r5 = 4;
    *(undefined4 *)(puVar12 + -100) = uVar10;
    *(undefined4 *)(puVar12 + -0x60) = 4;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      uVar8 = 4;
      uVar5 = *(undefined4 *)(iVar4 + 0x40);
      uVar6 = *(undefined4 *)(iVar4 + 0x44);
      *(undefined4 *)(puVar12 + -0x5c) = *(undefined4 *)(iVar4 + 0x3c);
      *(undefined4 *)(puVar12 + -0x58) = uVar5;
      *(undefined4 *)(puVar12 + -0x54) = uVar6;
LAB_0c4ee094:
      piVar7 = *(int **)(iVar4 + 0xa4);
      if (*(int **)(iVar4 + 0x9c) == piVar7) {
        *(undefined4 *)(puVar12 + -0x48) = *(undefined4 *)(puVar12 + -0x5c);
        *(undefined4 *)(puVar12 + -0x44) = *(undefined4 *)(puVar12 + -0x58);
        *(undefined4 *)(puVar12 + -0x40) = *(undefined4 *)(puVar12 + -0x54);
        *(undefined4 *)(puVar12 + -0x5c) = 0;
        *(undefined4 *)(puVar12 + -0x58) = 0;
        *(undefined4 *)(puVar12 + -0x54) = 0;
        puVar2 = (undefined4 *)func_0x0c9c1e5c(0x18);
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = uVar10;
          puVar2[2] = uVar8;
          *(undefined4 **)(puVar12 + -0x3c) = puVar2;
          *(undefined4 *)(puVar12 + -0x34) = *(undefined4 *)(puVar12 + -0x48);
          *(undefined4 *)(puVar12 + -0x30) = *(undefined4 *)(puVar12 + -0x44);
          *(undefined4 *)(puVar12 + -0x2c) = *(undefined4 *)(puVar12 + -0x40);
          *puVar2 = 0x2cdb4c54;
          uVar10 = *(undefined4 *)(puVar12 + -0x30);
          uVar5 = *(undefined4 *)(puVar12 + -0x2c);
          puVar2[3] = *(undefined4 *)(puVar12 + -0x34);
          puVar2[4] = uVar10;
          puVar2[5] = uVar5;
          func_0x0c4edd64(iVar4,puVar12 + -0x3c);
          if (*(int **)(puVar12 + -0x3c) == (int *)0x0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x0c4ee106. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(**(int **)(puVar12 + -0x3c) + 4))();
          return;
        }
        bVar1 = puVar12[-0x48];
        *(undefined4 *)(puVar12 + -0x3c) = 0;
        func_0x0c4edd64(iVar4,puVar12 + -0x3c);
        if (*(int **)(puVar12 + -0x3c) != (int *)0x0) {
          (**(code **)(**(int **)(puVar12 + -0x3c) + 4))();
        }
      }
      else {
        pcVar11 = *(code **)(*piVar7 + 8);
        *(undefined4 *)(puVar12 + -0x48) = *(undefined4 *)(puVar12 + -0x5c);
        *(undefined4 *)(puVar12 + -0x44) = *(undefined4 *)(puVar12 + -0x58);
        *(undefined4 *)(puVar12 + -0x40) = *(undefined4 *)(puVar12 + -0x54);
        *(undefined4 *)(puVar12 + -0x5c) = 0;
        *(undefined4 *)(puVar12 + -0x58) = 0;
        *(undefined4 *)(puVar12 + -0x54) = 0;
        puVar2 = (undefined4 *)func_0x0c9c1e5c(0x18);
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = uVar10;
          puVar2[2] = uVar8;
          *(undefined4 **)(puVar12 + -0x3c) = puVar2;
          *puVar2 = 0x2cdb4c54;
          uVar10 = *(undefined4 *)(puVar12 + -0x48);
          uVar5 = *(undefined4 *)(puVar12 + -0x44);
          uVar6 = *(undefined4 *)(puVar12 + -0x40);
          *(undefined4 *)(puVar12 + -0x34) = uVar10;
          *(undefined4 *)(puVar12 + -0x30) = uVar5;
          *(undefined4 *)(puVar12 + -0x2c) = uVar6;
          puVar2[3] = uVar10;
          puVar2[4] = uVar5;
          puVar2[5] = uVar6;
          (*pcVar11)(piVar7,puVar12 + -0x3c);
          piVar7 = *(int **)(puVar12 + -0x3c);
          *(undefined4 *)(puVar12 + -0x3c) = 0;
          if (piVar7 == (int *)0x0) {
            return;
          }
          (**(code **)(*piVar7 + 4))();
          return;
        }
        bVar1 = puVar12[-0x48];
        *(undefined4 *)(puVar12 + -0x3c) = 0;
        (*pcVar11)(piVar7,puVar12 + -0x3c);
        piVar7 = *(int **)(puVar12 + -0x3c);
        *(undefined4 *)(puVar12 + -0x3c) = 0;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))();
        }
      }
      if ((bVar1 & 1) == 0) {
        return;
      }
      *(undefined4 *)(puVar12 + -4) = *(undefined4 *)(puVar12 + -4);
      *(undefined4 *)(puVar12 + -8) = *(undefined4 *)(puVar12 + -0x18);
      func_0x0c9c1e9c(*(undefined4 *)(puVar12 + -0x40),*(uint *)(puVar12 + -0x48) & 0xfffffffe);
      return;
    }
    unaff_r6 = *(uint *)(iVar4 + 0x40);
    unaff_r9 = *(undefined4 *)(iVar4 + 0x44);
    if (unaff_r6 < 0xb) {
      puVar12[-0x5c] = (char)(unaff_r6 << 1);
      puVar3 = puVar12 + -0x5b;
LAB_0c4ee12e:
      func_0x0c595c58(puVar3,unaff_r9,unaff_r6 + 1);
      uVar10 = *(undefined4 *)(puVar12 + -100);
      uVar8 = *(undefined4 *)(puVar12 + -0x60);
      goto LAB_0c4ee094;
    }
    if (unaff_r6 < 0xfffffff0) {
      uVar9 = unaff_r6 + 0x10 & 0xfffffff0;
      puVar3 = (undefined1 *)func_0x0c9c1e5c(uVar9);
      *(uint *)(puVar12 + -0x5c) = uVar9 | 1;
      *(uint *)(puVar12 + -0x58) = unaff_r6;
      *(undefined1 **)(puVar12 + -0x54) = puVar3;
      goto LAB_0c4ee12e;
    }
    unaff_lr = 0xc4ee20f;
    iVar4 = func_0x0ca47fd4();
    unaff_r4 = _DAT_0c4ee364;
    *(undefined1 **)(puVar12 + -0x6c) = puVar12 + -0x68;
    *(undefined1 *)(iVar4 + 0x81) = 1;
    unaff_r7 = *(undefined4 *)(puVar12 + -0x6c);
    puVar12 = puVar12 + -0x68;
  } while( true );
}


