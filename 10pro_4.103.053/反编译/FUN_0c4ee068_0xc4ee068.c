// FUN_0c4ee068 @ 0xc4ee068  (thumb)

void FUN_0c4ee068(int param_1,int param_2)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 unaff_r4;
  int unaff_r5;
  int *piVar7;
  uint unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  uint uVar8;
  int iVar9;
  undefined4 unaff_r9;
  undefined4 uVar10;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  code *pcVar11;
  undefined4 in_lr;
  
  do {
    iVar4 = param_2;
    *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
    *(undefined4 *)((int)register0x00000054 + -8) = unaff_r11;
    *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r10;
    *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r9;
    *(undefined4 *)((int)register0x00000054 + -0x14) = unaff_r8;
    *(undefined4 *)((int)register0x00000054 + -0x18) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0x1c) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x20) = unaff_r5;
    *(undefined4 *)((int)register0x00000054 + -0x24) = unaff_r4;
    bVar1 = *(byte *)(param_1 + 0x3c);
    uVar10 = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)((int)register0x00000054 + -100) = uVar10;
    *(int *)((int)register0x00000054 + -0x60) = iVar4;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      uVar5 = *(undefined4 *)(param_1 + 0x40);
      uVar6 = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)((int)register0x00000054 + -0x5c) = *(undefined4 *)(param_1 + 0x3c);
      *(undefined4 *)((int)register0x00000054 + -0x58) = uVar5;
      *(undefined4 *)((int)register0x00000054 + -0x54) = uVar6;
      iVar9 = iVar4;
LAB_0c4ee094:
      if ((iVar4 == 4) && (piVar7 = *(int **)(param_1 + 0xa4), *(int **)(param_1 + 0x9c) != piVar7))
      {
        pcVar11 = *(code **)(*piVar7 + 8);
        *(undefined4 *)((int)register0x00000054 + -0x48) =
             *(undefined4 *)((int)register0x00000054 + -0x5c);
        *(undefined4 *)((int)register0x00000054 + -0x44) =
             *(undefined4 *)((int)register0x00000054 + -0x58);
        *(undefined4 *)((int)register0x00000054 + -0x40) =
             *(undefined4 *)((int)register0x00000054 + -0x54);
        *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(0x18);
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = uVar10;
          puVar2[2] = iVar9;
          *(undefined4 **)((int)register0x00000054 + -0x3c) = puVar2;
          *puVar2 = 0x2cdb4c54;
          uVar10 = *(undefined4 *)((int)register0x00000054 + -0x48);
          uVar5 = *(undefined4 *)((int)register0x00000054 + -0x44);
          uVar6 = *(undefined4 *)((int)register0x00000054 + -0x40);
          *(undefined4 *)((int)register0x00000054 + -0x34) = uVar10;
          *(undefined4 *)((int)register0x00000054 + -0x30) = uVar5;
          *(undefined4 *)((int)register0x00000054 + -0x2c) = uVar6;
          puVar2[3] = uVar10;
          puVar2[4] = uVar5;
          puVar2[5] = uVar6;
          (*pcVar11)(piVar7,(undefined1 *)((int)register0x00000054 + -0x3c));
          piVar7 = *(int **)((int)register0x00000054 + -0x3c);
          *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
          if (piVar7 == (int *)0x0) {
            return;
          }
          (**(code **)(*piVar7 + 4))();
          return;
        }
        bVar1 = *(byte *)((int)register0x00000054 + -0x48);
        *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
        (*pcVar11)(piVar7,(undefined1 *)((int)register0x00000054 + -0x3c));
        piVar7 = *(int **)((int)register0x00000054 + -0x3c);
        *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))();
        }
      }
      else {
        *(undefined4 *)((int)register0x00000054 + -0x48) =
             *(undefined4 *)((int)register0x00000054 + -0x5c);
        *(undefined4 *)((int)register0x00000054 + -0x44) =
             *(undefined4 *)((int)register0x00000054 + -0x58);
        *(undefined4 *)((int)register0x00000054 + -0x40) =
             *(undefined4 *)((int)register0x00000054 + -0x54);
        *(undefined4 *)((int)register0x00000054 + -0x5c) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x58) = 0;
        *(undefined4 *)((int)register0x00000054 + -0x54) = 0;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(0x18);
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = uVar10;
          puVar2[2] = iVar9;
          *(undefined4 **)((int)register0x00000054 + -0x3c) = puVar2;
          *(undefined4 *)((int)register0x00000054 + -0x34) =
               *(undefined4 *)((int)register0x00000054 + -0x48);
          *(undefined4 *)((int)register0x00000054 + -0x30) =
               *(undefined4 *)((int)register0x00000054 + -0x44);
          *(undefined4 *)((int)register0x00000054 + -0x2c) =
               *(undefined4 *)((int)register0x00000054 + -0x40);
          *puVar2 = 0x2cdb4c54;
          uVar10 = *(undefined4 *)((int)register0x00000054 + -0x30);
          uVar5 = *(undefined4 *)((int)register0x00000054 + -0x2c);
          puVar2[3] = *(undefined4 *)((int)register0x00000054 + -0x34);
          puVar2[4] = uVar10;
          puVar2[5] = uVar5;
          FUN_0c4edd64(param_1,(undefined1 *)((int)register0x00000054 + -0x3c));
          if (*(int **)((int)register0x00000054 + -0x3c) == (int *)0x0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x0c4ee106. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(**(int **)((int)register0x00000054 + -0x3c) + 4))();
          return;
        }
        bVar1 = *(byte *)((int)register0x00000054 + -0x48);
        *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
        FUN_0c4edd64(param_1,(undefined1 *)((int)register0x00000054 + -0x3c));
        if (*(int **)((int)register0x00000054 + -0x3c) != (int *)0x0) {
          (**(code **)(**(int **)((int)register0x00000054 + -0x3c) + 4))();
        }
      }
      if ((bVar1 & 1) == 0) {
        return;
      }
      *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
      *(undefined4 *)((int)register0x00000054 + -8) =
           *(undefined4 *)((int)register0x00000054 + -0x18);
      FUN_0c9c1e9c(*(undefined4 *)((int)register0x00000054 + -0x40),
                   *(uint *)((int)register0x00000054 + -0x48) & 0xfffffffe);
      return;
    }
    unaff_r6 = *(uint *)(param_1 + 0x40);
    unaff_r9 = *(undefined4 *)(param_1 + 0x44);
    if (unaff_r6 < 0xb) {
      *(char *)((int)register0x00000054 + -0x5c) = (char)(unaff_r6 << 1);
      puVar3 = (undefined1 *)((int)register0x00000054 + -0x5b);
LAB_0c4ee12e:
      func_0x0c595c58(puVar3,unaff_r9,unaff_r6 + 1);
      uVar10 = *(undefined4 *)((int)register0x00000054 + -100);
      iVar9 = *(int *)((int)register0x00000054 + -0x60);
      goto LAB_0c4ee094;
    }
    if (unaff_r6 < 0xfffffff0) {
      uVar8 = unaff_r6 + 0x10 & 0xfffffff0;
      puVar3 = (undefined1 *)FUN_0c9c1e5c(uVar8);
      *(uint *)((int)register0x00000054 + -0x5c) = uVar8 | 1;
      *(uint *)((int)register0x00000054 + -0x58) = unaff_r6;
      *(undefined1 **)((int)register0x00000054 + -0x54) = puVar3;
      goto LAB_0c4ee12e;
    }
    in_lr = 0xc4ee20f;
    param_1 = FUN_0ca47fd4();
    unaff_r4 = 0xf8d82020;
    *(undefined4 *)((int)register0x00000054 + -0x6c) =
         (undefined1 *)((int)register0x00000054 + -0x68);
    *(undefined1 *)(param_1 + 0x81) = 1;
    unaff_r7 = *(undefined4 *)((int)register0x00000054 + -0x6c);
    param_2 = 4;
    unaff_r5 = iVar4;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x68);
  } while( true );
}


