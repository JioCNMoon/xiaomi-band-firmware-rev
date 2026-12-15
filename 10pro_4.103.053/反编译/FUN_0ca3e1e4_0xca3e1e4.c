// FUN_0ca3e1e4 @ 0xca3e1e4  (thumb)

int FUN_0ca3e1e4(undefined4 param_1,int *param_2,code *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  puVar1 = (undefined4 *)FUN_0ca40254();
  uVar7 = *puVar1;
  iVar2 = FUN_0ca3e3b0(param_1);
  if (iVar2 == 0) {
LAB_0ca3e304:
    iVar10 = -1;
  }
  else {
    puVar1 = (undefined4 *)FUN_0ca40254();
    iVar8 = 0;
    *puVar1 = 0;
    iVar3 = norflash_calib_magic_word_valid_2(iVar2);
    if (iVar3 == 0) {
      piVar6 = (int *)FUN_0ca40254();
      if (*piVar6 != 0) {
        iVar8 = 0;
        goto LAB_0ca3e2f8;
      }
      iVar10 = 0;
      if (param_4 != 0) {
        iVar8 = 0;
        goto LAB_0ca3e2b2;
      }
      *param_2 = 0;
      FUN_0ca3e3ec(iVar2);
    }
    else {
      if (param_3 == (code *)0x0) {
        iVar8 = 0;
        iVar9 = 0;
        iVar10 = 0;
        do {
          puVar1 = (undefined4 *)FUN_0ca40254();
          *puVar1 = 0;
          iVar5 = iVar8;
          if (iVar9 == iVar10) {
            if (iVar9 == 0) {
              iVar5 = 0x10;
              iVar9 = 4;
            }
            else {
              iVar5 = iVar9 << 3;
              iVar9 = iVar9 << 1;
            }
            iVar5 = norflash_calib_magic_word_valid_3(iVar8,iVar5);
            if (iVar5 == 0) break;
          }
          iVar8 = iVar5;
          iVar5 = func_0x0cbbb1f8(iVar3 + 1);
          iVar4 = FUN_0ca57fd4(iVar5 + 2);
          if (iVar4 == 0) break;
          func_0x0cbbb388(iVar4,iVar3,iVar5 + 2);
          *(int *)(iVar8 + iVar10 * 4) = iVar4;
          puVar1 = (undefined4 *)FUN_0ca40254();
          *puVar1 = 0;
          iVar3 = norflash_calib_magic_word_valid_2(iVar2);
          iVar10 = iVar10 + 1;
        } while (iVar3 != 0);
      }
      else {
        iVar10 = 0;
        iVar9 = 0;
        do {
          iVar5 = (*param_3)(iVar3);
          if (iVar5 != 0) {
            puVar1 = (undefined4 *)FUN_0ca40254();
            *puVar1 = 0;
            iVar5 = iVar8;
            if (iVar9 == iVar10) {
              if (iVar9 == 0) {
                iVar5 = 0x10;
                iVar9 = 4;
              }
              else {
                iVar5 = iVar9 << 3;
                iVar9 = iVar9 << 1;
              }
              iVar5 = norflash_calib_magic_word_valid_3(iVar8,iVar5);
              if (iVar5 == 0) break;
            }
            iVar8 = iVar5;
            iVar5 = func_0x0cbbb1f8(iVar3 + 1);
            iVar4 = FUN_0ca57fd4(iVar5 + 2);
            if (iVar4 == 0) break;
            func_0x0cbbb388(iVar4,iVar3,iVar5 + 2);
            *(int *)(iVar8 + iVar10 * 4) = iVar4;
            puVar1 = (undefined4 *)FUN_0ca40254();
            iVar10 = iVar10 + 1;
            *puVar1 = 0;
          }
          iVar3 = norflash_calib_magic_word_valid_2(iVar2);
        } while (iVar3 != 0);
      }
      piVar6 = (int *)FUN_0ca40254();
      if (*piVar6 != 0) {
        if (iVar10 != 0) {
          puVar1 = (undefined4 *)(iVar8 + -4);
          do {
            puVar1 = puVar1 + 1;
            FUN_0ca57f88(*puVar1);
          } while (puVar1 != (undefined4 *)(iVar8 + iVar10 * 4 + -4));
        }
LAB_0ca3e2f8:
        FUN_0ca57f88(iVar8);
        FUN_0ca3e3ec(iVar2);
        goto LAB_0ca3e304;
      }
      if (param_4 != 0) {
LAB_0ca3e2b2:
        func_0x0cbbb478(iVar8,iVar10,4,param_4);
      }
      *param_2 = iVar8;
      FUN_0ca3e3ec(iVar2);
      if (iVar10 < 0) {
        return iVar10;
      }
    }
    puVar1 = (undefined4 *)FUN_0ca40254();
    *puVar1 = uVar7;
  }
  return iVar10;
}


