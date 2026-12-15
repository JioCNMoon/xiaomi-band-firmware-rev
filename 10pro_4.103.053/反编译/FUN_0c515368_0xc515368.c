// FUN_0c515368 @ 0xc515368  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0c515368(int *param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  uint in_r12;
  undefined4 in_cr2;
  undefined8 uVar11;
  
  uVar2 = (uint)*(ushort *)((int)param_1 + 6);
  if (uVar2 != 0) {
    uVar9 = 0;
    iVar8 = *param_1;
    uVar4 = *param_2 & 0xfff | (uint)param_2[1] << 0x10;
    iVar3 = uVar2 - 1;
    do {
      while( true ) {
        uVar2 = (int)(iVar3 + uVar9) / 2;
        in_r12 = *(ushort *)(iVar8 + uVar2 * 8) & 0xfff |
                 (uint)*(ushort *)(iVar8 + uVar2 * 8 + 2) << 0x10;
        if (in_r12 == uVar4) goto LAB_0c5153ba;
        if (uVar4 <= in_r12) break;
        uVar9 = uVar2 + 1;
        if (iVar3 < (int)uVar9) goto LAB_0c5153b6;
      }
      iVar3 = uVar2 - 1;
    } while ((int)uVar9 <= iVar3);
LAB_0c5153b6:
    uVar2 = ~uVar9;
LAB_0c5153ba:
    if (-1 < (int)uVar2) {
      puVar10 = (ushort *)(iVar8 + uVar2 * 8);
      iVar3 = uVar2 * 8;
      if (puVar10 != param_2) {
        if (((int)(uint)*param_2 >> 0xc == 5) &&
           (piVar6 = *(int **)(param_2 + 2), piVar6 != (int *)0x0)) {
          if (piVar6 == (int *)0xbebebebe) {
            param_1 = (int *)FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8,0xf2);
            piVar6 = *(int **)(param_2 + 2);
          }
          *piVar6 = *piVar6 + 1;
          uVar1 = *(ushort *)(iVar8 + iVar3);
        }
        else {
          uVar1 = *(ushort *)(iVar8 + iVar3);
        }
        if (((int)(uint)uVar1 >> 0xc == 5) &&
           (param_1 = *(int **)(puVar10 + 2), param_1 != (int *)0x0)) {
          if (*param_1 == 0) {
            FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8)
            ;
            FUN_0ca3dfe4(0x2cc1f544,0x60,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          iVar7 = *param_1 + -1;
          *param_1 = iVar7;
          if (iVar7 < 1) {
            param_1 = (int *)FUN_0ca57f88();
            puVar10[2] = 0;
            puVar10[3] = 0;
          }
        }
        uVar5 = *(undefined4 *)(param_2 + 2);
        *(undefined4 *)(iVar8 + iVar3) = *(undefined4 *)param_2;
        *(undefined4 *)(puVar10 + 2) = uVar5;
      }
      return param_1;
    }
    uVar2 = ~uVar2 & 0xffff;
  }
  uVar4 = (uint)*(ushort *)((int)param_1 + 6);
  if (uVar4 < uVar2) {
    FUN_0ca4ef40(3,0,0x2cc27c54,0x2cbbecdc,0xfa,uVar2,uVar4);
    return (int *)0x0;
  }
  if (*(ushort *)(param_1 + 1) <= uVar4) {
    uVar11 = FUN_0ca9d338();
    uVar5 = FUN_0ca9d40c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0x3ff80000);
    uVar11 = FUN_0caa46d8(uVar5);
    uVar1 = FUN_0ca9d9bc((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
    *(ushort *)(param_1 + 1) = uVar1;
    iVar3 = norflash_calib_magic_word_valid_3(*param_1,(uint)uVar1 << 3);
    *param_1 = iVar3;
    func_0x0c596e18(iVar3 + (uint)*(ushort *)((int)param_1 + 6) * 8,0,
                    ((uint)*(ushort *)(param_1 + 1) - (uint)*(ushort *)((int)param_1 + 6)) * 8);
    uVar4 = (uint)*(ushort *)((int)param_1 + 6);
  }
  iVar3 = uVar2 * 8;
  if (uVar4 - uVar2 != 0) {
    func_0x0c595c58(iVar3 + 8 + *param_1,*param_1 + iVar3,(uVar4 - uVar2) * 8);
  }
  iVar8 = *param_1;
  *(undefined4 *)(iVar8 + uVar2 * 8) = 0;
  *(undefined4 *)(iVar8 + iVar3 + 4) = 0;
  iVar8 = *param_1;
  puVar10 = (ushort *)(iVar3 + iVar8);
  if (puVar10 != param_2) {
    if (((int)(uint)*param_2 >> 0xc == 5) && (piVar6 = *(int **)(param_2 + 2), piVar6 != (int *)0x0)
       ) {
      if (piVar6 == (int *)0xbebebebe) {
        FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8,0xf2);
        piVar6 = *(int **)(param_2 + 2);
      }
      *piVar6 = *piVar6 + 1;
      uVar1 = *(ushort *)(iVar8 + uVar2 * 8);
    }
    else {
      uVar1 = *(ushort *)(iVar8 + uVar2 * 8);
    }
    if (((int)(uint)uVar1 >> 0xc == 5) && (piVar6 = *(int **)(puVar10 + 2), piVar6 != (int *)0x0)) {
      if (*piVar6 == 0) {
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
        FUN_0ca3dfe4(0x2cc1f544,0x60);
        coprocessor_loadlong(0xc,in_cr2,in_r12);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar3 = *piVar6 + -1;
      *piVar6 = iVar3;
      if (iVar3 < 1) {
        FUN_0ca57f88();
        puVar10[2] = 0;
        puVar10[3] = 0;
      }
    }
    uVar5 = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(iVar8 + uVar2 * 8) = *(undefined4 *)param_2;
    *(undefined4 *)(puVar10 + 2) = uVar5;
  }
  *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
  return (int *)0x1;
}


