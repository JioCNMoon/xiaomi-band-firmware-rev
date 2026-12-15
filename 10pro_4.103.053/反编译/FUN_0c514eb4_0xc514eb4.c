// FUN_0c514eb4 @ 0xc514eb4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c514eb4(int *param_1,uint param_2,ushort *param_3)

{
  ushort uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  ushort *puVar7;
  undefined4 in_r12;
  undefined4 in_cr2;
  undefined8 uVar8;
  
  uVar3 = (uint)*(ushort *)((int)param_1 + 6);
  if (uVar3 < param_2) {
    FUN_0ca4ef40(3,0,0x2cc27c54,0x2cbbecdc,0xfa,param_2,uVar3);
    return 0;
  }
  if (*(ushort *)(param_1 + 1) <= uVar3) {
    uVar8 = FUN_0ca9d338();
    uVar5 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x3ff80000);
    uVar8 = FUN_0caa46d8(uVar5);
    uVar1 = FUN_0ca9d9bc((int)uVar8,(int)((ulonglong)uVar8 >> 0x20));
    *(ushort *)(param_1 + 1) = uVar1;
    iVar6 = norflash_calib_magic_word_valid_3(*param_1,(uint)uVar1 << 3);
    *param_1 = iVar6;
    func_0x0c596e18(iVar6 + (uint)*(ushort *)((int)param_1 + 6) * 8,0,
                    ((uint)*(ushort *)(param_1 + 1) - (uint)*(ushort *)((int)param_1 + 6)) * 8);
    uVar3 = (uint)*(ushort *)((int)param_1 + 6);
  }
  iVar6 = param_2 * 8;
  if (uVar3 - param_2 != 0) {
    func_0x0c595c58(iVar6 + 8 + *param_1,*param_1 + iVar6,(uVar3 - param_2) * 8);
  }
  iVar4 = *param_1;
  *(undefined4 *)(iVar4 + param_2 * 8) = 0;
  *(undefined4 *)(iVar4 + iVar6 + 4) = 0;
  iVar4 = *param_1;
  puVar7 = (ushort *)(iVar6 + iVar4);
  if (puVar7 != param_3) {
    if (((int)(uint)*param_3 >> 0xc == 5) && (piVar2 = *(int **)(param_3 + 2), piVar2 != (int *)0x0)
       ) {
      if (piVar2 == (int *)0xbebebebe) {
        FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8,0xf2);
        piVar2 = *(int **)(param_3 + 2);
      }
      *piVar2 = *piVar2 + 1;
      uVar1 = *(ushort *)(iVar4 + param_2 * 8);
    }
    else {
      uVar1 = *(ushort *)(iVar4 + param_2 * 8);
    }
    if (((int)(uint)uVar1 >> 0xc == 5) && (piVar2 = *(int **)(puVar7 + 2), piVar2 != (int *)0x0)) {
      if (*piVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc1f4c0,0x60,0x2cc1f508,0x2cc1f4dc,0x2cd054b0,0x2cc1f4c8);
        FUN_0ca3dfe4(0x2cc1f544,0x60);
        coprocessor_loadlong(0xc,in_cr2,in_r12);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      iVar6 = *piVar2 + -1;
      *piVar2 = iVar6;
      if (iVar6 < 1) {
        FUN_0ca57f88();
        puVar7[2] = 0;
        puVar7[3] = 0;
      }
    }
    uVar5 = *(undefined4 *)(param_3 + 2);
    *(undefined4 *)(iVar4 + param_2 * 8) = *(undefined4 *)param_3;
    *(undefined4 *)(puVar7 + 2) = uVar5;
  }
  *(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + 1;
  return 1;
}


