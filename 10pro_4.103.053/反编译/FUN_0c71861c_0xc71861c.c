// FUN_0c71861c @ 0xc71861c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7186f0) */
/* WARNING: Removing unreachable block (ram,0x0c7186fc) */

undefined4 * FUN_0c71861c(void)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *extraout_r1;
  int *extraout_r1_00;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  code *pcVar11;
  int iVar12;
  char in_OV;
  char cVar13;
  
  uVar6 = 0x2010a738;
  if (piRam2010a738 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c718626. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar2 = (undefined4 *)(**(code **)(*piRam2010a738 + 0x20))();
    return puVar2;
  }
  FUN_0ca3dfe4(0x2cc7d76c,0x70,0);
  if (in_OV != '\0') {
    iVar12 = extraout_r1[8];
    if (((iVar12 == 0) || (*(int *)(iVar12 + 0x130) == 0)) ||
       (iVar7 = *(int *)(iVar12 + 0x134), iVar7 == 0)) {
      puVar2 = (undefined4 *)0x2cc7d82c;
    }
    else {
      if ((extraout_r1[7] == -1) ||
         (iVar3 = FUN_0ca4eea8(0x10,iVar7 + extraout_r1[7] * 0x50,0x10), iVar3 != 0)) {
        if (0 < *(int *)(iVar12 + 0x130)) {
          iVar3 = 0;
          do {
            iVar4 = FUN_0ca4eea8(iVar7,0x10,0x10);
            if (iVar4 == 0) {
              extraout_r1[7] = iVar3;
              return (undefined4 *)(iVar7 + 0x10);
            }
            iVar3 = iVar3 + 1;
            iVar7 = iVar7 + 0x50;
          } while (iVar3 < *(int *)(iVar12 + 0x130));
        }
        FUN_0ca4ef40(3,0,0x2cc7d83c,0x2cc452d0,0x2cc7d86c,*extraout_r1,0x10);
        return (undefined4 *)(*(int *)(iVar12 + 0x134) + 0x10);
      }
      puVar2 = (undefined4 *)extraout_r1[1];
    }
    return puVar2;
  }
  cVar13 = '\0';
  if (piRam2010a738 != (int *)0x0) {
    piVar8 = (int *)0x10;
    puVar5 = (undefined4 *)(**(code **)(*piRam2010a738 + 0x20))(piRam2010a738);
    puVar2 = extraout_r1;
    if (puVar5 <= extraout_r1) {
      puVar2 = puVar5;
    }
    if (puVar2 != (undefined4 *)0x0) {
      puVar9 = (undefined4 *)0x0;
      do {
        puVar10 = (undefined4 *)((int)puVar9 + 1);
        iVar12 = (**(code **)(*piRam2010a738 + 0x24))(piRam2010a738,puVar9);
        piVar8[2] = iVar12 + 0x80;
        piVar8[7] = -1;
        piVar8[8] = iVar12;
        *piVar8 = iVar12;
        piVar8[3] = iVar12 + 0xc0;
        piVar8[5] = *(int *)(iVar12 + 0x100);
        *(undefined1 *)(piVar8 + 6) = *(undefined1 *)(iVar12 + 0x124);
        *(undefined1 *)((int)piVar8 + 0x19) = *(undefined1 *)(iVar12 + 0x125);
        uVar1 = *(undefined1 *)(iVar12 + 0x126);
        piVar8[4] = iVar12 + 0x10c;
        *(undefined1 *)((int)piVar8 + 0x1a) = uVar1;
        puVar5 = (undefined4 *)FUN_0c718640(0,piVar8);
        piVar8[1] = (int)puVar5;
        piVar8 = piVar8 + 9;
        puVar9 = puVar10;
      } while (puVar2 != puVar10);
    }
    return puVar5;
  }
  FUN_0ca3dfe4(0x2cc7d76c,0xb0);
  piVar8 = piRam2010a738;
  if (cVar13 != '\0') {
    if (piRam2010a738 == (int *)0x0) {
      FUN_0ca3dfe4(0x2cc7d76c,0xbb,0,0x2010a738,uVar6);
    }
    else {
      pcVar11 = *(code **)(*piRam2010a738 + 0x24);
      uVar6 = (**(code **)(*piRam2010a738 + 0x18))(piRam2010a738,0x10);
      iVar12 = (*pcVar11)(piVar8,uVar6);
      if (iVar12 != 0) {
        extraout_r1_00[8] = iVar12;
        extraout_r1_00[2] = iVar12 + 0x80;
        *extraout_r1_00 = iVar12;
        extraout_r1_00[3] = iVar12 + 0xc0;
        extraout_r1_00[7] = -1;
        extraout_r1_00[5] = *(int *)(iVar12 + 0x100);
        *(undefined1 *)(extraout_r1_00 + 6) = *(undefined1 *)(iVar12 + 0x124);
        *(undefined1 *)((int)extraout_r1_00 + 0x19) = *(undefined1 *)(iVar12 + 0x125);
        uVar1 = *(undefined1 *)(iVar12 + 0x126);
        extraout_r1_00[4] = iVar12 + 0x10c;
        *(undefined1 *)((int)extraout_r1_00 + 0x1a) = uVar1;
        iVar12 = FUN_0c718640(0,extraout_r1_00);
        extraout_r1_00[1] = iVar12;
        return (undefined4 *)0x0;
      }
    }
    return (undefined4 *)0xffffffff;
  }
  puVar2 = (undefined4 *)FUN_0ca4ef40(3,0,0x2cc7d888,0x2cc452d0);
  return puVar2;
}


