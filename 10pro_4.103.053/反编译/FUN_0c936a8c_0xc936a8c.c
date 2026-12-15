// FUN_0c936a8c @ 0xc936a8c  (thumb)

/* WARNING: Instruction at (ram,0x0c936bc0) overlaps instruction at (ram,0x0c936bbe)
    */
/* WARNING: Removing unreachable block (ram,0x0c936bc0) */

undefined4 FUN_0c936a8c(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  undefined *extraout_r1;
  undefined *puVar5;
  undefined *extraout_r1_00;
  undefined *extraout_r1_01;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint unaff_r8;
  uint *puVar12;
  uint *puVar13;
  undefined8 uVar14;
  undefined1 auStack_490 [8];
  undefined1 auStack_488 [32];
  char acStack_468 [1060];
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *puStack_38;
  uint uStack_34;
  uint uStack_20;
  uint uStack_1c;
  
  puVar8 = (undefined1 *)0x1;
  puVar12 = &uStack_20;
  puVar13 = &uStack_20;
  puVar10 = &stack0xffffffe8;
  *(undefined1 *)(param_1 + 0x24) = 1;
  FUN_0ca6c348(1,param_1 + 0xc);
  if ((int)param_1[0x25] < 1) {
    uVar9 = 0;
LAB_0c936ab0:
    FUN_0c92dc88(uRam2011b380);
    uStack_1c = param_1[0x379];
    uStack_20 = param_1[0x25];
    uVar1 = FUN_0ca4ef40(6,0,0x2cce2080,uVar9);
    param_1[0x379] = 0;
    *(undefined1 *)(param_1 + 0x24) = 0;
    return uVar1;
  }
  uVar1 = 0x2011b388;
  if (iRam2011b388 == 0) {
    iVar3 = iRam2011b388;
    FUN_0ca3dfe4(0x2cce1d14,0xf4);
  }
  else {
    unaff_r8 = (**(code **)(*(int *)(*(int *)(iRam2011b388 + 0x10) + 8) + 0x20))
                         (*(undefined4 *)(*(int *)(iRam2011b388 + 0x10) + 4),0);
    FUN_0c936a08();
    FUN_0c942b1c();
    iVar3 = iRam2011b388;
    if (iRam2011b388 != 0) {
      uVar9 = (*(code *)**(undefined4 **)(*(int *)(iRam2011b388 + 0x10) + 8))
                        (*(undefined4 *)(*(int *)(iRam2011b388 + 0x10) + 4),0);
      FUN_0ca6c348(1,param_1 + 0x18);
      FUN_0ca6c348(1,param_1 + 0x1e);
      FUN_0c92eec0();
      uRam2011b384 = 0;
      uVar9 = uVar9 | unaff_r8;
      param_1[0x25] = 0;
      uRam2011b386 = 0;
      goto LAB_0c936ab0;
    }
  }
  iVar2 = FUN_0ca3dfe4(0x2cce1d14,0x2da);
  if (iVar2 != 0) {
    if (param_1 == (uint *)0x0) {
      puVar5 = &UNK_0c936e20;
      puVar11 = puVar10;
      goto LAB_0c936bc2;
    }
    iStack_44 = iVar3 + 4;
    uStack_3c = 0x2011b388;
    uStack_40 = 1;
    uVar1 = 0;
    puVar12 = (uint *)auStack_490;
    puVar13 = (uint *)auStack_490;
    puVar8 = (undefined1 *)0x2011b385;
    param_1 = (uint *)0x2011b388;
    puVar11 = auStack_488;
    uRam2011b385 = 0;
    puStack_38 = puVar10;
    uStack_34 = unaff_r8;
    FUN_0c942abc(0x11);
    FUN_0c9368e0(1);
    iVar3 = iRam2011b388;
    puVar10 = puVar11;
    if (iRam2011b388 == 0) {
      FUN_0ca3dfe4(0x2cce1d14,0x2d1);
LAB_0c936d18:
      uVar9 = 0x1e;
      goto LAB_0c936c84;
    }
  }
  (*(code *)**(undefined4 **)(*(int *)(iVar3 + 0x10) + 8))
            (*(undefined4 *)(*(int *)(iVar3 + 0x10) + 4),1);
  func_0x0c596e18(puVar10,uVar1,0x20);
  func_0x0c596e18(puVar10 + 0x20,uVar1);
  func_0x0c596e18(puVar10 + 0x40,uVar1,0x400);
  unaff_r8 = 2;
  puVar5 = extraout_r1;
  puVar13 = puVar12;
  puVar11 = puVar10;
LAB_0c936bc2:
  while( true ) {
    FUN_0ca545cc(1000000,puVar5);
    func_0x0c596e18(puVar11 + 0x40,0,0x400);
    iVar3 = FUN_0ca420f4(0x2011b3d0);
    if (iVar3 == 0) {
      FUN_0ca4ef40(6,0,0x2cce20b0,0);
      puVar5 = extraout_r1_00;
    }
    else {
      iVar3 = FUN_0ca42108(0x2011b3d0,iRam2011b3dc,puVar11 + 0x40,0x400);
      iRam2011b3dc = iRam2011b3dc + iVar3;
      FUN_0ca4ef40(6,0,0x2cce20b0,iVar3);
      puVar5 = extraout_r1_01;
      if (0 < iVar3) {
        FUN_0ca4ef40(6,0,0x2cce20d0,puVar11 + 0x40);
        uVar14 = FUN_0ca4ea60(puVar11 + 0x40,0x2cce20e8);
        puVar5 = (undefined *)((ulonglong)uVar14 >> 0x20);
        iVar3 = (int)uVar14;
        if (iVar3 != 0) {
          iVar2 = func_0x0c5975d8(0x2cce20e8);
          uVar9 = (uint)*(byte *)(iVar3 + iVar2);
          pbVar4 = (byte *)(iVar2 + iVar3);
          if (uVar9 == 0) goto LAB_0c936c84;
          uVar7 = 0;
          uVar6 = uVar9;
          puVar10 = puVar11 + 0x20;
          while( true ) {
            uVar9 = uVar7;
            uVar7 = uVar6 - 9 & 0xff;
            if ((uVar7 < 0x18) && ((int)((0x800013U >> uVar7) << 0x1f) < 0)) goto LAB_0c936c84;
            uVar9 = uVar9 + 1;
            if (uVar9 == 0x1f) break;
            *puVar10 = (char)uVar6;
            pbVar4 = pbVar4 + 1;
            uVar6 = (uint)*pbVar4;
            uVar7 = uVar9;
            puVar10 = puVar10 + 1;
            if (uVar6 == 0) goto LAB_0c936c84;
          }
          goto LAB_0c936d18;
        }
      }
    }
    if (unaff_r8 == 1) break;
    unaff_r8 = 1;
  }
  do {
    FUN_0c937c18(puVar11);
    if (puVar11[0x20] == '\0') {
      FUN_0ca4ef40(4,0,0x2cce20f0,puVar11);
LAB_0c936cb4:
      FUN_0c937cd8();
      FUN_0ca545cc(50000);
    }
    else {
      iVar3 = func_0x0c597140(puVar11,puVar11 + 0x20);
      if (iVar3 != 0) {
        *puVar13 = (uint)puVar11;
        FUN_0ca4ef40(6,0,0x2cce2154,puVar11 + 0x20);
        goto LAB_0c936cb4;
      }
      FUN_0ca4ef40(6,0,0x2cce2120,puVar11);
    }
    FUN_0c936a08();
    FUN_0c942b1c();
    uVar9 = *param_1;
    if (uVar9 != 0) {
      (*(code *)**(undefined4 **)(*(int *)(uVar9 + 0x10) + 8))
                (*(undefined4 *)(*(int *)(uVar9 + 0x10) + 4),0);
      FUN_0ca4ef40(6,0,0x2cce2188);
      *puVar8 = 1;
      return 0;
    }
    FUN_0ca3dfe4(0x2cce1d14,0x2da);
LAB_0c936c84:
    puVar11[uVar9 + 0x20] = 0;
  } while( true );
}


