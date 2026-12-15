// FUN_0c7185f8 @ 0xc7185f8  (thumb)

/* WARNING: Instruction at (ram,0x0c7186f4) overlaps instruction at (ram,0x0c7186f2)
    */
/* WARNING: Removing unreachable block (ram,0x0c7186f0) */
/* WARNING: Removing unreachable block (ram,0x0c7186fc) */

undefined4 * FUN_0c7185f8(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *extraout_r1;
  int *extraout_r1_00;
  int unaff_r4;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 unaff_r6;
  code *pcVar10;
  int unaff_r8;
  undefined4 *unaff_r9;
  undefined4 *puVar11;
  char in_OV;
  char cVar12;
  undefined4 in_cr4;
  undefined1 auStack_40 [20];
  
  if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718602. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar2 = (undefined4 *)(**(code **)(*piRam2010a738 + 0x2c))();
    return puVar2;
  }
  FUN_0ca3dfe4(0x2cc7d76c,0x53,0);
  if (in_OV == '\0') {
    puVar11 = (undefined4 *)&stack0xffffffe0;
    coprocessor_storelong(6,in_cr4,&stack0xfffffff8);
  }
  else {
    cVar12 = SBORROW4(unaff_r4,199);
    if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718626. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar2 = (undefined4 *)(**(code **)(*piRam2010a738 + 0x20))();
      return puVar2;
    }
    FUN_0ca3dfe4(0x2cc7d76c,0x70,0);
    if (cVar12 == '\0') {
      cVar12 = '\0';
      if (piRam2010a738 != (int *)0x0) {
        piVar7 = (int *)0x10;
        puVar5 = (undefined4 *)(**(code **)(*piRam2010a738 + 0x20))(piRam2010a738);
        puVar2 = extraout_r1;
        if (puVar5 <= extraout_r1) {
          puVar2 = puVar5;
        }
        if (puVar2 != (undefined4 *)0x0) {
          puVar8 = (undefined4 *)0x0;
          do {
            puVar9 = (undefined4 *)((int)puVar8 + 1);
            iVar3 = (**(code **)(*piRam2010a738 + 0x24))(piRam2010a738,puVar8);
            piVar7[2] = iVar3 + 0x80;
            piVar7[7] = -1;
            piVar7[8] = iVar3;
            *piVar7 = iVar3;
            piVar7[3] = iVar3 + 0xc0;
            piVar7[5] = *(int *)(iVar3 + 0x100);
            *(undefined1 *)(piVar7 + 6) = *(undefined1 *)(iVar3 + 0x124);
            *(undefined1 *)((int)piVar7 + 0x19) = *(undefined1 *)(iVar3 + 0x125);
            uVar1 = *(undefined1 *)(iVar3 + 0x126);
            piVar7[4] = iVar3 + 0x10c;
            *(undefined1 *)((int)piVar7 + 0x1a) = uVar1;
            puVar5 = (undefined4 *)FUN_0c718640(0,piVar7);
            piVar7[1] = (int)puVar5;
            piVar7 = piVar7 + 9;
            puVar8 = puVar9;
          } while (puVar2 != puVar9);
        }
        return puVar5;
      }
      FUN_0ca3dfe4(0x2cc7d76c,0xb0);
      piVar7 = piRam2010a738;
      if (cVar12 != '\0') {
        if (piRam2010a738 == (int *)0x0) {
          FUN_0ca3dfe4(0x2cc7d76c,0xbb,0);
        }
        else {
          pcVar10 = *(code **)(*piRam2010a738 + 0x24);
          uVar6 = (**(code **)(*piRam2010a738 + 0x18))(piRam2010a738,0x10);
          iVar3 = (*pcVar10)(piVar7,uVar6);
          if (iVar3 != 0) {
            extraout_r1_00[8] = iVar3;
            extraout_r1_00[2] = iVar3 + 0x80;
            *extraout_r1_00 = iVar3;
            extraout_r1_00[3] = iVar3 + 0xc0;
            extraout_r1_00[7] = -1;
            extraout_r1_00[5] = *(int *)(iVar3 + 0x100);
            *(undefined1 *)(extraout_r1_00 + 6) = *(undefined1 *)(iVar3 + 0x124);
            *(undefined1 *)((int)extraout_r1_00 + 0x19) = *(undefined1 *)(iVar3 + 0x125);
            uVar1 = *(undefined1 *)(iVar3 + 0x126);
            extraout_r1_00[4] = iVar3 + 0x10c;
            *(undefined1 *)((int)extraout_r1_00 + 0x1a) = uVar1;
            iVar3 = FUN_0c718640(0,extraout_r1_00);
            extraout_r1_00[1] = iVar3;
            return (undefined4 *)0x0;
          }
        }
        return (undefined4 *)0xffffffff;
      }
      puVar2 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc7d888,0x2cc452d0);
      return puVar2;
    }
    puVar11 = (undefined4 *)auStack_40;
    unaff_r8 = extraout_r1[8];
    if (((unaff_r8 == 0) || (*(int *)(unaff_r8 + 0x130) == 0)) ||
       (unaff_r4 = *(int *)(unaff_r8 + 0x134), unaff_r4 == 0)) {
      return (undefined4 *)0x2cc7d82c;
    }
    unaff_r6 = 0x10;
    unaff_r9 = extraout_r1;
  }
  if ((unaff_r9[7] != -1) &&
     (iVar3 = FUN_0ca4eea8(unaff_r6,unaff_r4 + unaff_r9[7] * 0x50,0x10), iVar3 == 0)) {
    return (undefined4 *)unaff_r9[1];
  }
  if (0 < *(int *)(unaff_r8 + 0x130)) {
    iVar3 = 0;
    do {
      iVar4 = FUN_0ca4eea8(unaff_r4,unaff_r6,0x10);
      if (iVar4 == 0) {
        unaff_r9[7] = iVar3;
        return (undefined4 *)(unaff_r4 + 0x10);
      }
      iVar3 = iVar3 + 1;
      unaff_r4 = unaff_r4 + 0x50;
    } while (iVar3 < *(int *)(unaff_r8 + 0x130));
  }
  puVar11[1] = *unaff_r9;
  puVar11[2] = unaff_r6;
  *puVar11 = 0x2cc7d86c;
  FUN_0ca4ef40(3,0,0x2cc7d83c,0x2cc452d0);
  return (undefined4 *)(*(int *)(unaff_r8 + 0x134) + 0x10);
}


