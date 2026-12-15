// FUN_0c203de8 @ 0xc203de8  (thumb)

undefined4 FUN_0c203de8(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  int *piVar12;
  
  piVar12 = param_1 + 0x30;
  iVar3 = FUN_0ca29d0c(piVar12,param_1 + 4);
  if (-1 < iVar3) {
    if ((param_1[6] & 0xf000U) == 0x4000) {
      iVar3 = FUN_0ca3e3b0(piVar12);
      if (iVar3 != 0) {
        iVar10 = func_0x0c5975d8(piVar12);
        if ((iVar10 != 0) && (*(char *)((int)param_1 + iVar10 + 0xbf) == '/')) {
          *(undefined1 *)((int)param_1 + iVar10 + 0xbf) = 0;
          iVar10 = iVar10 + -1;
        }
        bVar1 = false;
        cVar2 = '\0';
LAB_0c203e48:
        do {
          do {
            iVar4 = norflash_calib_magic_word_valid_2(iVar3);
            if (iVar4 == 0) {
              *(undefined1 *)((int)param_1 + iVar10 + 0xc0) = 0;
              iVar3 = FUN_0ca3e3ec(iVar3);
              if (cVar2 != '\0') {
                return 0xffffffff;
              }
              if (iVar3 < 0) goto LAB_0c203efa;
              if (bVar1) {
                return 1;
              }
              iVar3 = FUN_0ca292d0(piVar12);
              goto joined_r0x0c203ef8;
            }
            iVar4 = iVar4 + 1;
            iVar5 = func_0x0c597140(iVar4,0x2cc774f8);
          } while ((iVar5 == 0) || (iVar5 = func_0x0c597140(iVar4,0x2cbc9d20), iVar5 == 0));
          uVar6 = FUN_0ca46938(iVar10 + 0xc0 + (int)param_1,0x100U - iVar10,0x2cbee124,iVar4);
          if (uVar6 < 0x100U - iVar10) {
            iVar4 = param_1[0x1e];
            if (0 < param_1[0x1f]) {
              iVar5 = 0;
              piVar7 = param_1 + 0x1f;
              do {
                piVar7 = piVar7 + 1;
                iVar9 = func_0x0c597140(*piVar7,(int)piVar12 + iVar4 + 1);
                iVar5 = iVar5 + 1;
                if (iVar9 == 0) {
                  bVar1 = true;
                  goto LAB_0c203e48;
                }
              } while (iVar5 < param_1[0x1f]);
            }
            iVar4 = FUN_0c203de8(param_1);
            if (-1 < iVar4) {
              if (iVar4 == 1) {
                bVar1 = true;
              }
              goto LAB_0c203e48;
            }
          }
          else {
            *(undefined1 *)((int)param_1 + iVar10 + 0xc0) = 0;
            puVar8 = (undefined4 *)FUN_0ca40254();
            *puVar8 = 0x24;
            iVar4 = *param_1;
            if (((char)param_1[2] != '\0') && (piVar7 = (int *)FUN_0ca40254(), *piVar7 == 2))
            goto LAB_0c203e48;
            iVar5 = param_1[1];
            pcVar11 = *(code **)(iVar4 + 0x18);
            puVar8 = (undefined4 *)FUN_0ca40254();
            (*pcVar11)(iVar4,0x2cd8065c,iVar5,piVar12,*puVar8);
          }
          cVar2 = (char)param_1[2];
          if (cVar2 == '\0') {
            *(undefined1 *)((int)param_1 + iVar10 + 0xc0) = 0;
            FUN_0ca3e3ec(iVar3);
            return 0xffffffff;
          }
        } while( true );
      }
    }
    else {
      iVar3 = FUN_0ca2a488();
joined_r0x0c203ef8:
      if (-1 < iVar3) {
        return 0;
      }
    }
  }
LAB_0c203efa:
  iVar3 = *param_1;
  if (((char)param_1[2] != '\0') && (piVar7 = (int *)FUN_0ca40254(), *piVar7 == 2)) {
    return 0;
  }
  iVar10 = param_1[1];
  pcVar11 = *(code **)(iVar3 + 0x18);
  puVar8 = (undefined4 *)FUN_0ca40254();
  (*pcVar11)(iVar3,0x2cd8065c,iVar10,piVar12,*puVar8);
  return 0xffffffff;
}


