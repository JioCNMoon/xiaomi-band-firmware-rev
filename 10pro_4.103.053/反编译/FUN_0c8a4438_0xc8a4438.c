// FUN_0c8a4438 @ 0xc8a4438  (thumb)

void FUN_0c8a4438(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0xc) == 0)) {
    return;
  }
  iVar1 = (**(code **)(iRam200eb21c + 0xc))();
  if (iVar1 == 0) {
    return;
  }
  puVar8 = *(ushort **)(iVar1 + 0x3c);
  if (puVar8 == (ushort *)0x0) {
    iVar4 = FUN_0ca58054(param_3 * 4 + 8);
    *(int *)(iVar1 + 0x3c) = iVar4;
    if (iVar4 == 0) {
      return;
    }
    uVar3 = FUN_0c913344(10);
    *(undefined4 *)(iVar4 + 4) = uVar3;
    puVar2 = *(undefined2 **)(iVar1 + 0x3c);
    if (*(int *)(puVar2 + 2) == 0) {
      return;
    }
    uVar7 = 0;
    uVar9 = param_3;
  }
  else {
    uVar7 = (uint)*puVar8;
    uVar9 = uVar7 + param_3 & 0xffff;
    puVar2 = (undefined2 *)norflash_calib_magic_word_valid_3(puVar8,uVar9 * 4 + 8);
    if (puVar2 == (undefined2 *)0x0) {
      return;
    }
    *(undefined2 **)(iVar1 + 0x3c) = puVar2;
  }
  *puVar2 = (short)uVar9;
  if (param_3 != 0) {
    piVar5 = param_2;
    do {
      (*pcRam200eadec)(*piVar5);
      piVar6 = piVar5 + 1;
      iVar4 = *piVar5;
      *(int *)(*(int *)(iVar1 + 0x3c) + (uVar7 + 2) * 4) = iVar4;
      FUN_0c9133c4(*(undefined4 *)(*(int *)(iVar1 + 0x3c) + 4),*(undefined4 *)(iVar4 + 0x10));
      uVar7 = uVar7 + 1;
      piVar5 = piVar6;
    } while (piVar6 != param_2 + param_3);
  }
  sRam200eb20c = (short)param_3 + sRam200eb20c;
  return;
}


