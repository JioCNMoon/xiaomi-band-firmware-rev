// FUN_0c4ee2c8 @ 0xc4ee2c8  (thumb)

void FUN_0c4ee2c8(int param_1)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 unaff_r4;
  int *piVar8;
  int unaff_r5;
  uint unaff_r6;
  undefined4 unaff_r7;
  uint uVar9;
  int iVar10;
  undefined4 unaff_r8;
  undefined4 uVar11;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  code *pcVar12;
  undefined4 unaff_r11;
  undefined1 *puVar13;
  undefined4 in_lr;
  
  cVar1 = *(char *)(param_1 + 0xc6);
  *(char *)(param_1 + 0xc6) = '\0';
  if (cVar1 == '\0') {
    return;
  }
  iVar10 = 0xe;
  puVar13 = (undefined1 *)register0x00000054;
  do {
    iVar5 = iVar10;
    *(undefined4 *)(puVar13 + -4) = in_lr;
    *(undefined4 *)(puVar13 + -8) = unaff_r11;
    *(undefined4 *)(puVar13 + -0xc) = unaff_r10;
    *(undefined4 *)(puVar13 + -0x10) = unaff_r9;
    *(undefined4 *)(puVar13 + -0x14) = unaff_r8;
    *(undefined4 *)(puVar13 + -0x18) = unaff_r7;
    *(uint *)(puVar13 + -0x1c) = unaff_r6;
    *(int *)(puVar13 + -0x20) = unaff_r5;
    *(undefined4 *)(puVar13 + -0x24) = unaff_r4;
    bVar2 = *(byte *)(param_1 + 0x3c);
    uVar11 = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(puVar13 + -100) = uVar11;
    *(int *)(puVar13 + -0x60) = iVar5;
    if (-1 < (int)((uint)bVar2 << 0x1f)) {
      uVar6 = *(undefined4 *)(param_1 + 0x40);
      uVar7 = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(puVar13 + -0x5c) = *(undefined4 *)(param_1 + 0x3c);
      *(undefined4 *)(puVar13 + -0x58) = uVar6;
      *(undefined4 *)(puVar13 + -0x54) = uVar7;
      iVar10 = iVar5;
LAB_0c4ee094:
      if ((iVar5 == 4) && (piVar8 = *(int **)(param_1 + 0xa4), *(int **)(param_1 + 0x9c) != piVar8))
      {
        pcVar12 = *(code **)(*piVar8 + 8);
        *(undefined4 *)(puVar13 + -0x48) = *(undefined4 *)(puVar13 + -0x5c);
        *(undefined4 *)(puVar13 + -0x44) = *(undefined4 *)(puVar13 + -0x58);
        *(undefined4 *)(puVar13 + -0x40) = *(undefined4 *)(puVar13 + -0x54);
        *(undefined4 *)(puVar13 + -0x5c) = 0;
        *(undefined4 *)(puVar13 + -0x58) = 0;
        *(undefined4 *)(puVar13 + -0x54) = 0;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(0x18);
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = uVar11;
          puVar3[2] = iVar10;
          *(undefined4 **)(puVar13 + -0x3c) = puVar3;
          *puVar3 = 0x2cdb4c54;
          uVar11 = *(undefined4 *)(puVar13 + -0x48);
          uVar6 = *(undefined4 *)(puVar13 + -0x44);
          uVar7 = *(undefined4 *)(puVar13 + -0x40);
          *(undefined4 *)(puVar13 + -0x34) = uVar11;
          *(undefined4 *)(puVar13 + -0x30) = uVar6;
          *(undefined4 *)(puVar13 + -0x2c) = uVar7;
          puVar3[3] = uVar11;
          puVar3[4] = uVar6;
          puVar3[5] = uVar7;
          (*pcVar12)(piVar8,puVar13 + -0x3c);
          piVar8 = *(int **)(puVar13 + -0x3c);
          *(undefined4 *)(puVar13 + -0x3c) = 0;
          if (piVar8 == (int *)0x0) {
            return;
          }
          (**(code **)(*piVar8 + 4))();
          return;
        }
        bVar2 = puVar13[-0x48];
        *(undefined4 *)(puVar13 + -0x3c) = 0;
        (*pcVar12)(piVar8,puVar13 + -0x3c);
        piVar8 = *(int **)(puVar13 + -0x3c);
        *(undefined4 *)(puVar13 + -0x3c) = 0;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))();
        }
      }
      else {
        *(undefined4 *)(puVar13 + -0x48) = *(undefined4 *)(puVar13 + -0x5c);
        *(undefined4 *)(puVar13 + -0x44) = *(undefined4 *)(puVar13 + -0x58);
        *(undefined4 *)(puVar13 + -0x40) = *(undefined4 *)(puVar13 + -0x54);
        *(undefined4 *)(puVar13 + -0x5c) = 0;
        *(undefined4 *)(puVar13 + -0x58) = 0;
        *(undefined4 *)(puVar13 + -0x54) = 0;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(0x18);
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = uVar11;
          puVar3[2] = iVar10;
          *(undefined4 **)(puVar13 + -0x3c) = puVar3;
          *(undefined4 *)(puVar13 + -0x34) = *(undefined4 *)(puVar13 + -0x48);
          *(undefined4 *)(puVar13 + -0x30) = *(undefined4 *)(puVar13 + -0x44);
          *(undefined4 *)(puVar13 + -0x2c) = *(undefined4 *)(puVar13 + -0x40);
          *puVar3 = 0x2cdb4c54;
          uVar11 = *(undefined4 *)(puVar13 + -0x30);
          uVar6 = *(undefined4 *)(puVar13 + -0x2c);
          puVar3[3] = *(undefined4 *)(puVar13 + -0x34);
          puVar3[4] = uVar11;
          puVar3[5] = uVar6;
          FUN_0c4edd64(param_1,puVar13 + -0x3c);
          if (*(int **)(puVar13 + -0x3c) == (int *)0x0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x0c4ee106. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(**(int **)(puVar13 + -0x3c) + 4))();
          return;
        }
        bVar2 = puVar13[-0x48];
        *(undefined4 *)(puVar13 + -0x3c) = 0;
        FUN_0c4edd64(param_1,puVar13 + -0x3c);
        if (*(int **)(puVar13 + -0x3c) != (int *)0x0) {
          (**(code **)(**(int **)(puVar13 + -0x3c) + 4))();
        }
      }
      if ((bVar2 & 1) == 0) {
        return;
      }
      *(undefined4 *)(puVar13 + -4) = *(undefined4 *)(puVar13 + -4);
      *(undefined4 *)(puVar13 + -8) = *(undefined4 *)(puVar13 + -0x18);
      FUN_0c9c1e9c(*(undefined4 *)(puVar13 + -0x40),*(uint *)(puVar13 + -0x48) & 0xfffffffe);
      return;
    }
    unaff_r6 = *(uint *)(param_1 + 0x40);
    unaff_r9 = *(undefined4 *)(param_1 + 0x44);
    if (unaff_r6 < 0xb) {
      puVar13[-0x5c] = (char)(unaff_r6 << 1);
      puVar4 = puVar13 + -0x5b;
LAB_0c4ee12e:
      func_0x0c595c58(puVar4,unaff_r9,unaff_r6 + 1);
      uVar11 = *(undefined4 *)(puVar13 + -100);
      iVar10 = *(int *)(puVar13 + -0x60);
      goto LAB_0c4ee094;
    }
    if (unaff_r6 < 0xfffffff0) {
      uVar9 = unaff_r6 + 0x10 & 0xfffffff0;
      puVar4 = (undefined1 *)FUN_0c9c1e5c(uVar9);
      *(uint *)(puVar13 + -0x5c) = uVar9 | 1;
      *(uint *)(puVar13 + -0x58) = unaff_r6;
      *(undefined1 **)(puVar13 + -0x54) = puVar4;
      goto LAB_0c4ee12e;
    }
    in_lr = 0xc4ee20f;
    param_1 = FUN_0ca47fd4();
    unaff_r4 = 0xf8d82020;
    *(undefined1 **)(puVar13 + -0x6c) = puVar13 + -0x68;
    *(undefined1 *)(param_1 + 0x81) = 1;
    unaff_r7 = *(undefined4 *)(puVar13 + -0x6c);
    iVar10 = 4;
    unaff_r5 = iVar5;
    puVar13 = puVar13 + -0x68;
  } while( true );
}


