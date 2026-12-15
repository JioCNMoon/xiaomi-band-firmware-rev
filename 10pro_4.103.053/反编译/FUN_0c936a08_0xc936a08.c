// FUN_0c936a08 @ 0xc936a08  (thumb)

/* WARNING: Instruction at (ram,0x0c936bc0) overlaps instruction at (ram,0x0c936bbe)
    */
/* WARNING: Removing unreachable block (ram,0x0c936a76) */
/* WARNING: Removing unreachable block (ram,0x0c936ae0) */
/* WARNING: Removing unreachable block (ram,0x0c936ae6) */
/* WARNING: Removing unreachable block (ram,0x0c936b3a) */
/* WARNING: Removing unreachable block (ram,0x0c936aae) */
/* WARNING: Removing unreachable block (ram,0x0c936b5a) */
/* WARNING: Removing unreachable block (ram,0x0c936bc0) */
/* WARNING: Removing unreachable block (ram,0x0c936b5e) */
/* WARNING: Removing unreachable block (ram,0x0c936d0e) */

int FUN_0c936a08(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  undefined *extraout_r1;
  undefined *puVar5;
  undefined *extraout_r1_00;
  undefined *extraout_r1_01;
  uint uVar6;
  int iVar7;
  undefined1 *unaff_r5;
  int *unaff_r6;
  undefined1 *puVar8;
  undefined8 uVar9;
  char in_stack_00000008;
  
  iVar1 = iRam2011b388;
  iVar7 = 0x2011b388;
  if (iRam2011b388 != 0) {
    if (iRam2011b3cc != 0) {
      FUN_0ca6c348(1,0x2011b3a8);
      FUN_0ca6c348(1,0x2011b390);
      if (cRam2011b3c0 == '\0') {
        iVar7 = *(int *)(iVar1 + 0x10);
        (**(code **)(*(int *)(iVar7 + 8) + 8))(*(undefined4 *)(iVar7 + 4));
      }
      cRam2011b3c0 = '\0';
      FUN_0ca6c3d8(1,iVar1 + 0x18);
      FUN_0ca420b8(0x2011b3d0);
      param_1 = iRam2011b3cc;
      if (iRam2011b3cc != 0) {
        param_1 = FUN_0ca57f88();
        iRam2011b3cc = 0;
      }
    }
    return param_1;
  }
  iVar1 = FUN_0ca3dfe4(0x2cce1d14,0x379);
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*(int *)(iVar7 + 8) + 0x20))(*(undefined4 *)(iVar7 + 4),0);
    FUN_0c936a08();
    FUN_0c942b1c();
    iVar1 = *unaff_r6;
    if (iVar1 == 0) {
      iVar7 = FUN_0ca3dfe4(0x2cce1d14,0x2da);
      if (iVar7 == 0) {
        (*(code *)**(undefined4 **)(*(int *)(iVar1 + 0x10) + 8))
                  (*(undefined4 *)(*(int *)(iVar1 + 0x10) + 4),1);
        func_0x0c596e18(&stack0xffffffe8,unaff_r6,0x20);
        func_0x0c596e18(&stack0x00000008,unaff_r6);
        func_0x0c596e18(&stack0x00000028,unaff_r6,0x400);
        uVar2 = 2;
        puVar5 = extraout_r1;
      }
      else {
        puVar5 = &UNK_0c936e20;
      }
      while( true ) {
        FUN_0ca545cc(1000000,puVar5);
        func_0x0c596e18(&stack0x00000028,0,0x400);
        iVar1 = FUN_0ca420f4(0x2011b3d0);
        if (iVar1 == 0) {
          FUN_0ca4ef40(6,0,0x2cce20b0,0);
          puVar5 = extraout_r1_00;
        }
        else {
          iVar1 = FUN_0ca42108(0x2011b3d0,iRam2011b3dc,&stack0x00000028,0x400);
          iRam2011b3dc = iRam2011b3dc + iVar1;
          FUN_0ca4ef40(6,0,0x2cce20b0,iVar1);
          puVar5 = extraout_r1_01;
          if (0 < iVar1) {
            FUN_0ca4ef40(6,0,0x2cce20d0,&stack0x00000028);
            uVar9 = FUN_0ca4ea60(&stack0x00000028,0x2cce20e8);
            puVar5 = (undefined *)((ulonglong)uVar9 >> 0x20);
            iVar1 = (int)uVar9;
            if (iVar1 != 0) {
              iVar7 = func_0x0c5975d8(0x2cce20e8);
              uVar2 = (uint)*(byte *)(iVar1 + iVar7);
              pbVar4 = (byte *)(iVar7 + iVar1);
              if (uVar2 == 0) goto LAB_0c936c84;
              uVar3 = 0;
              uVar6 = uVar2;
              puVar8 = &stack0x00000008;
              while( true ) {
                uVar2 = uVar3;
                uVar3 = uVar6 - 9 & 0xff;
                if ((uVar3 < 0x18) && ((int)((0x800013U >> uVar3) << 0x1f) < 0)) goto LAB_0c936c84;
                uVar2 = uVar2 + 1;
                if (uVar2 == 0x1f) break;
                *puVar8 = (char)uVar6;
                pbVar4 = pbVar4 + 1;
                uVar6 = (uint)*pbVar4;
                uVar3 = uVar2;
                puVar8 = puVar8 + 1;
                if (uVar6 == 0) goto LAB_0c936c84;
              }
              uVar2 = 0x1e;
              goto LAB_0c936c84;
            }
          }
        }
        if (uVar2 == 1) break;
        uVar2 = 1;
      }
      do {
        FUN_0c937c18(&stack0xffffffe8);
        if (in_stack_00000008 == '\0') {
          FUN_0ca4ef40(4,0,0x2cce20f0,&stack0xffffffe8);
LAB_0c936cb4:
          FUN_0c937cd8();
          FUN_0ca545cc(50000);
        }
        else {
          iVar1 = func_0x0c597140(&stack0xffffffe8,&stack0x00000008);
          if (iVar1 != 0) {
            FUN_0ca4ef40(6,0,0x2cce2154,&stack0x00000008);
            goto LAB_0c936cb4;
          }
          FUN_0ca4ef40(6,0,0x2cce2120,&stack0xffffffe8);
        }
        FUN_0c936a08();
        FUN_0c942b1c();
        if (uRam00000000 != 0) {
          (*(code *)**(undefined4 **)(*(int *)(uRam00000000 + 0x10) + 8))
                    (*(undefined4 *)(*(int *)(uRam00000000 + 0x10) + 4),0);
          FUN_0ca4ef40(6,0,0x2cce2188);
          *unaff_r5 = 1;
          return 0;
        }
        uVar2 = uRam00000000;
        FUN_0ca3dfe4(0x2cce1d14,0x2da);
LAB_0c936c84:
        (&stack0x00000008)[uVar2] = 0;
      } while( true );
    }
    uVar3 = (*(code *)**(undefined4 **)(*(int *)(iVar1 + 0x10) + 8))
                      (*(undefined4 *)(*(int *)(iVar1 + 0x10) + 4),0);
    FUN_0ca6c348(unaff_r5,0x60);
    FUN_0ca6c348(unaff_r5,0x78);
    FUN_0c92eec0();
    uRam2011b384 = 0;
    uRam00000094 = 0;
    uRam2011b386 = 0;
    FUN_0c92dc88(uRam2011b380);
    iVar1 = FUN_0ca4ef40(6,0,0x2cce2080,uVar3 | uVar2);
    iVar7 = 0;
    uRam00000de4 = 0;
  }
  uRam00000090 = (char)iVar7;
  return iVar1;
}


