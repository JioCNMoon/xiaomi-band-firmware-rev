// is_integer @ 0xc5283b9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void is_integer(undefined4 param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 unaff_r4;
  int *piVar10;
  int unaff_r5;
  uint unaff_r6;
  undefined4 unaff_r7;
  uint uVar11;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  code *pcVar12;
  undefined4 unaff_r11;
  undefined1 *puVar13;
  undefined4 unaff_lr;
  
  uVar6 = _DAT_0c528430;
  func_0x0ca4ef40(3,0,_DAT_0c528434,_DAT_0c528430,0xb0,_DAT_0c528430);
  iVar4 = func_0x0c4c0eac(param_1);
  if (iVar4 == 0) {
    return;
  }
  iVar5 = func_0x0c4ed878();
  if (iVar5 != 0) {
    if ((int)((uint)*(byte *)(iVar4 + 0x3c) << 0x1f) < 0) {
      iVar4 = *(int *)(iVar4 + 0x44);
    }
    else {
      iVar4 = iVar4 + 0x3d;
    }
    func_0x0ca4ef40(4,0,_DAT_0c528438,_DAT_0c528430,0xb7,uVar6,iVar4);
    return;
  }
  func_0x0c4ed888(iVar4);
  uVar6 = func_0x0c4c1b2c(param_1);
  func_0x0c4c1124(uVar6,0xffffffff);
  iVar5 = 5;
  puVar13 = (undefined1 *)register0x00000054;
  do {
    iVar7 = iVar5;
    *(undefined4 *)(puVar13 + -4) = unaff_lr;
    *(undefined4 *)(puVar13 + -8) = unaff_r11;
    *(undefined4 *)(puVar13 + -0xc) = unaff_r10;
    *(undefined4 *)(puVar13 + -0x10) = unaff_r9;
    *(undefined4 *)(puVar13 + -0x14) = unaff_r8;
    *(undefined4 *)(puVar13 + -0x18) = unaff_r7;
    *(uint *)(puVar13 + -0x1c) = unaff_r6;
    *(int *)(puVar13 + -0x20) = unaff_r5;
    *(undefined4 *)(puVar13 + -0x24) = unaff_r4;
    bVar1 = *(byte *)(iVar4 + 0x3c);
    uVar6 = *(undefined4 *)(iVar4 + 0x60);
    *(undefined4 *)(puVar13 + -100) = uVar6;
    *(int *)(puVar13 + -0x60) = iVar7;
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      uVar8 = *(undefined4 *)(iVar4 + 0x40);
      uVar9 = *(undefined4 *)(iVar4 + 0x44);
      *(undefined4 *)(puVar13 + -0x5c) = *(undefined4 *)(iVar4 + 0x3c);
      *(undefined4 *)(puVar13 + -0x58) = uVar8;
      *(undefined4 *)(puVar13 + -0x54) = uVar9;
      iVar5 = iVar7;
LAB_0c4ee094:
      if ((iVar7 == 4) && (piVar10 = *(int **)(iVar4 + 0xa4), *(int **)(iVar4 + 0x9c) != piVar10)) {
        pcVar12 = *(code **)(*piVar10 + 8);
        *(undefined4 *)(puVar13 + -0x48) = *(undefined4 *)(puVar13 + -0x5c);
        *(undefined4 *)(puVar13 + -0x44) = *(undefined4 *)(puVar13 + -0x58);
        *(undefined4 *)(puVar13 + -0x40) = *(undefined4 *)(puVar13 + -0x54);
        *(undefined4 *)(puVar13 + -0x5c) = 0;
        *(undefined4 *)(puVar13 + -0x58) = 0;
        *(undefined4 *)(puVar13 + -0x54) = 0;
        puVar2 = (undefined4 *)func_0x0c9c1e5c(0x18);
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = uVar6;
          puVar2[2] = iVar5;
          *(undefined4 **)(puVar13 + -0x3c) = puVar2;
          *puVar2 = 0x2cdb4c54;
          uVar6 = *(undefined4 *)(puVar13 + -0x48);
          uVar8 = *(undefined4 *)(puVar13 + -0x44);
          uVar9 = *(undefined4 *)(puVar13 + -0x40);
          *(undefined4 *)(puVar13 + -0x34) = uVar6;
          *(undefined4 *)(puVar13 + -0x30) = uVar8;
          *(undefined4 *)(puVar13 + -0x2c) = uVar9;
          puVar2[3] = uVar6;
          puVar2[4] = uVar8;
          puVar2[5] = uVar9;
          (*pcVar12)(piVar10,puVar13 + -0x3c);
          piVar10 = *(int **)(puVar13 + -0x3c);
          *(undefined4 *)(puVar13 + -0x3c) = 0;
          if (piVar10 == (int *)0x0) {
            return;
          }
          (**(code **)(*piVar10 + 4))();
          return;
        }
        bVar1 = puVar13[-0x48];
        *(undefined4 *)(puVar13 + -0x3c) = 0;
        (*pcVar12)(piVar10,puVar13 + -0x3c);
        piVar10 = *(int **)(puVar13 + -0x3c);
        *(undefined4 *)(puVar13 + -0x3c) = 0;
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 4))();
        }
      }
      else {
        *(undefined4 *)(puVar13 + -0x48) = *(undefined4 *)(puVar13 + -0x5c);
        *(undefined4 *)(puVar13 + -0x44) = *(undefined4 *)(puVar13 + -0x58);
        *(undefined4 *)(puVar13 + -0x40) = *(undefined4 *)(puVar13 + -0x54);
        *(undefined4 *)(puVar13 + -0x5c) = 0;
        *(undefined4 *)(puVar13 + -0x58) = 0;
        *(undefined4 *)(puVar13 + -0x54) = 0;
        puVar2 = (undefined4 *)func_0x0c9c1e5c(0x18);
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = uVar6;
          puVar2[2] = iVar5;
          *(undefined4 **)(puVar13 + -0x3c) = puVar2;
          *(undefined4 *)(puVar13 + -0x34) = *(undefined4 *)(puVar13 + -0x48);
          *(undefined4 *)(puVar13 + -0x30) = *(undefined4 *)(puVar13 + -0x44);
          *(undefined4 *)(puVar13 + -0x2c) = *(undefined4 *)(puVar13 + -0x40);
          *puVar2 = 0x2cdb4c54;
          uVar6 = *(undefined4 *)(puVar13 + -0x30);
          uVar8 = *(undefined4 *)(puVar13 + -0x2c);
          puVar2[3] = *(undefined4 *)(puVar13 + -0x34);
          puVar2[4] = uVar6;
          puVar2[5] = uVar8;
          func_0x0c4edd64(iVar4,puVar13 + -0x3c);
          if (*(int **)(puVar13 + -0x3c) == (int *)0x0) {
            return;
          }
                    /* WARNING: Could not recover jumptable at 0x0c4ee106. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(**(int **)(puVar13 + -0x3c) + 4))();
          return;
        }
        bVar1 = puVar13[-0x48];
        *(undefined4 *)(puVar13 + -0x3c) = 0;
        func_0x0c4edd64(iVar4,puVar13 + -0x3c);
        if (*(int **)(puVar13 + -0x3c) != (int *)0x0) {
          (**(code **)(**(int **)(puVar13 + -0x3c) + 4))();
        }
      }
      if ((bVar1 & 1) == 0) {
        return;
      }
      *(undefined4 *)(puVar13 + -4) = *(undefined4 *)(puVar13 + -4);
      *(undefined4 *)(puVar13 + -8) = *(undefined4 *)(puVar13 + -0x18);
      func_0x0c9c1e9c(*(undefined4 *)(puVar13 + -0x40),*(uint *)(puVar13 + -0x48) & 0xfffffffe);
      return;
    }
    unaff_r6 = *(uint *)(iVar4 + 0x40);
    unaff_r9 = *(undefined4 *)(iVar4 + 0x44);
    if (unaff_r6 < 0xb) {
      puVar13[-0x5c] = (char)(unaff_r6 << 1);
      puVar3 = puVar13 + -0x5b;
LAB_0c4ee12e:
      func_0x0c595c58(puVar3,unaff_r9,unaff_r6 + 1);
      uVar6 = *(undefined4 *)(puVar13 + -100);
      iVar5 = *(int *)(puVar13 + -0x60);
      goto LAB_0c4ee094;
    }
    if (unaff_r6 < 0xfffffff0) {
      uVar11 = unaff_r6 + 0x10 & 0xfffffff0;
      puVar3 = (undefined1 *)func_0x0c9c1e5c(uVar11);
      *(uint *)(puVar13 + -0x5c) = uVar11 | 1;
      *(uint *)(puVar13 + -0x58) = unaff_r6;
      *(undefined1 **)(puVar13 + -0x54) = puVar3;
      goto LAB_0c4ee12e;
    }
    unaff_lr = 0xc4ee20f;
    iVar4 = func_0x0ca47fd4();
    unaff_r4 = _DAT_0c4ee364;
    *(undefined1 **)(puVar13 + -0x6c) = puVar13 + -0x68;
    *(undefined1 *)(iVar4 + 0x81) = 1;
    unaff_r7 = *(undefined4 *)(puVar13 + -0x6c);
    iVar5 = 4;
    unaff_r5 = iVar7;
    puVar13 = puVar13 + -0x68;
  } while( true );
}


