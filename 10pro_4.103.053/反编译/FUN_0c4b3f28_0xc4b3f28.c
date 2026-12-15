// FUN_0c4b3f28 @ 0xc4b3f28  (thumb)

void FUN_0c4b3f28(void)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int *piVar7;
  uint unaff_r6;
  undefined1 *unaff_r7;
  undefined4 uVar8;
  undefined4 unaff_r8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  code *pcVar11;
  undefined1 *puVar12;
  undefined4 in_lr;
  
  iVar2 = FUN_0c3a09a0();
  puVar12 = (undefined1 *)register0x00000054;
  do {
    *(undefined1 **)(puVar12 + -4) = unaff_r7;
    *(undefined1 *)(iVar2 + 0x81) = 1;
    uVar8 = *(undefined4 *)(puVar12 + -4);
    *(undefined4 *)(puVar12 + -4) = in_lr;
    *(undefined4 *)(puVar12 + -8) = unaff_r11;
    *(undefined4 *)(puVar12 + -0xc) = unaff_r10;
    *(undefined4 *)(puVar12 + -0x10) = unaff_r9;
    *(undefined4 *)(puVar12 + -0x14) = unaff_r8;
    *(undefined4 *)(puVar12 + -0x18) = uVar8;
    *(uint *)(puVar12 + -0x1c) = unaff_r6;
    *(undefined4 *)(puVar12 + -0x20) = unaff_r5;
    *(undefined4 *)(puVar12 + -0x24) = unaff_r4;
    unaff_r7 = puVar12 + -0x68;
    bVar1 = *(byte *)(iVar2 + 0x3c);
    uVar8 = *(undefined4 *)(iVar2 + 0x60);
    unaff_r5 = 4;
    *(undefined4 *)(puVar12 + -100) = uVar8;
    *(undefined4 *)(puVar12 + -0x60) = 4;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      uVar9 = 4;
      uVar5 = *(undefined4 *)(iVar2 + 0x40);
      uVar6 = *(undefined4 *)(iVar2 + 0x44);
      *(undefined4 *)(puVar12 + -0x5c) = *(undefined4 *)(iVar2 + 0x3c);
      *(undefined4 *)(puVar12 + -0x58) = uVar5;
      *(undefined4 *)(puVar12 + -0x54) = uVar6;
LAB_0c4ee094:
      piVar7 = *(int **)(iVar2 + 0xa4);
      if (*(int **)(iVar2 + 0x9c) == piVar7) {
        *(undefined4 *)(puVar12 + -0x48) = *(undefined4 *)(puVar12 + -0x5c);
        *(undefined4 *)(puVar12 + -0x44) = *(undefined4 *)(puVar12 + -0x58);
        *(undefined4 *)(puVar12 + -0x40) = *(undefined4 *)(puVar12 + -0x54);
        *(undefined4 *)(puVar12 + -0x5c) = 0;
        *(undefined4 *)(puVar12 + -0x58) = 0;
        *(undefined4 *)(puVar12 + -0x54) = 0;
        puVar3 = (undefined4 *)FUN_0c9c1e5c(0x18);
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = uVar8;
          puVar3[2] = uVar9;
          *(undefined4 **)(puVar12 + -0x3c) = puVar3;
          *(undefined4 *)(puVar12 + -0x34) = *(undefined4 *)(puVar12 + -0x48);
          *(undefined4 *)(puVar12 + -0x30) = *(undefined4 *)(puVar12 + -0x44);
          *(undefined4 *)(puVar12 + -0x2c) = *(undefined4 *)(puVar12 + -0x40);
          *puVar3 = 0x2cdb4c54;
          uVar8 = *(undefined4 *)(puVar12 + -0x30);
          uVar5 = *(undefined4 *)(puVar12 + -0x2c);
          puVar3[3] = *(undefined4 *)(puVar12 + -0x34);
          puVar3[4] = uVar8;
          puVar3[5] = uVar5;
          FUN_0c4edd64(iVar2,puVar12 + -0x3c);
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
        FUN_0c4edd64(iVar2,puVar12 + -0x3c);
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
        puVar3 = (undefined4 *)FUN_0c9c1e5c(0x18);
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[1] = uVar8;
          puVar3[2] = uVar9;
          *(undefined4 **)(puVar12 + -0x3c) = puVar3;
          *puVar3 = 0x2cdb4c54;
          uVar8 = *(undefined4 *)(puVar12 + -0x48);
          uVar5 = *(undefined4 *)(puVar12 + -0x44);
          uVar6 = *(undefined4 *)(puVar12 + -0x40);
          *(undefined4 *)(puVar12 + -0x34) = uVar8;
          *(undefined4 *)(puVar12 + -0x30) = uVar5;
          *(undefined4 *)(puVar12 + -0x2c) = uVar6;
          puVar3[3] = uVar8;
          puVar3[4] = uVar5;
          puVar3[5] = uVar6;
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
      FUN_0c9c1e9c(*(undefined4 *)(puVar12 + -0x40),*(uint *)(puVar12 + -0x48) & 0xfffffffe);
      return;
    }
    unaff_r6 = *(uint *)(iVar2 + 0x40);
    unaff_r9 = *(undefined4 *)(iVar2 + 0x44);
    if (unaff_r6 < 0xb) {
      puVar12[-0x5c] = (char)(unaff_r6 << 1);
      puVar4 = puVar12 + -0x5b;
LAB_0c4ee12e:
      func_0x0c595c58(puVar4,unaff_r9,unaff_r6 + 1);
      uVar8 = *(undefined4 *)(puVar12 + -100);
      uVar9 = *(undefined4 *)(puVar12 + -0x60);
      goto LAB_0c4ee094;
    }
    if (unaff_r6 < 0xfffffff0) {
      uVar10 = unaff_r6 + 0x10 & 0xfffffff0;
      puVar4 = (undefined1 *)FUN_0c9c1e5c(uVar10);
      *(uint *)(puVar12 + -0x5c) = uVar10 | 1;
      *(uint *)(puVar12 + -0x58) = unaff_r6;
      *(undefined1 **)(puVar12 + -0x54) = puVar4;
      goto LAB_0c4ee12e;
    }
    in_lr = 0xc4ee20f;
    iVar2 = FUN_0ca47fd4();
    unaff_r4 = 0xf8d82020;
    puVar12 = puVar12 + -0x68;
  } while( true );
}


