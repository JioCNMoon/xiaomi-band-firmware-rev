// FUN_0c515350 @ 0xc515350  (thumb)

void FUN_0c515350(int *param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  
  if (param_3 == 0) {
    return;
  }
  uVar3 = (uint)*(ushort *)((int)param_1 + 6);
  if ((int)(uint)*(ushort *)(param_1 + 1) < (int)(uVar3 + param_3)) {
    uVar7 = FUN_0ca9d338();
    FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff80000);
    uVar1 = FUN_0ca9d9bc();
    uVar6 = uVar3 + param_3 & 0xffff;
    uVar3 = (uint)uVar1;
    if (uVar1 < uVar6) {
      uVar3 = uVar6;
    }
    *(short *)(param_1 + 1) = (short)uVar3;
    iVar2 = norflash_calib_magic_word_valid_3(*param_1,uVar3 << 3);
    *param_1 = iVar2;
    func_0x0c596e18(iVar2 + (uint)*(ushort *)((int)param_1 + 6) * 8,0,
                    ((uint)*(ushort *)(param_1 + 1) - (uint)*(ushort *)((int)param_1 + 6)) * 8);
    uVar3 = (uint)*(ushort *)((int)param_1 + 6);
  }
  func_0x0c595e30(*param_1 + uVar3 * 8,param_2,param_3 << 3);
  iVar2 = 0;
  uVar3 = (uint)*(ushort *)((int)param_1 + 6);
  do {
    while ((iVar5 = *param_1 + (uVar3 + iVar2) * 8,
           (int)(uint)*(ushort *)(*param_1 + (uVar3 + iVar2) * 8) >> 0xc == 5 &&
           (piVar4 = *(int **)(iVar5 + 4), piVar4 != (int *)0x0))) {
      if (piVar4 == (int *)0xbebebebe) {
        FUN_0ca4ef40(3,0,0x2cc27aec,0x2cc233f8,0xf2);
        piVar4 = *(int **)(iVar5 + 4);
      }
      iVar2 = iVar2 + 1;
      *piVar4 = *piVar4 + 1;
      uVar3 = (uint)*(ushort *)((int)param_1 + 6);
      if (param_3 <= iVar2) goto LAB_0c514b6c;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < param_3);
LAB_0c514b6c:
  *(short *)((int)param_1 + 6) = (short)param_3 + (short)uVar3;
  return;
}


