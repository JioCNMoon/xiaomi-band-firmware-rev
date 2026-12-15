// FUN_0c3c5704 @ 0xc3c5704  (thumb)

void FUN_0c3c5704(int *param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  int iStack_120;
  undefined4 uStack_11c;
  undefined1 auStack_118 [260];
  
  iVar9 = *param_1;
  if (iVar9 != 0) {
    iVar4 = FUN_0c27b8fc(param_1[8]);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar9 + 0x40) = 0xffffff83;
      return;
    }
    iVar8 = *(int *)(iVar9 + 0x68);
    *(undefined4 *)(iVar9 + 0x40) = 0;
    *(undefined4 *)(iVar9 + 0x48) = 0;
    if (iVar8 == 6) {
      iVar8 = *(int *)(iVar9 + 0x4c);
      iVar4 = func_0x0c597140(iVar8,0x2cc774f8);
      if (((iVar4 != 0) && (iVar4 = func_0x0c597140(iVar8,0x2cbef188), iVar4 != 0)) &&
         (iVar4 = FUN_0ca53f70(iVar8,0), iVar4 != 0)) {
        if (*(int *)(iVar9 + 0x58) == 1) {
          FUN_0ca4ee20(auStack_118,iVar8,0xff);
          puVar2 = (undefined1 *)FUN_0ca4eed4(auStack_118,0x2f);
          if (puVar2 == (undefined1 *)0x0) {
            return;
          }
          *puVar2 = 0;
          FUN_0c3c5024(auStack_118,iVar9);
        }
        iVar4 = FUN_0ca27f7c(iVar8,0x1ff);
        if (iVar4 != 0) {
          puVar1 = (undefined4 *)FUN_0ca40254();
          uStack_11c = *puVar1;
          iStack_120 = iVar8;
          FUN_0c3c5000(3,0x2cc11e78,0x2cc11e68,0x1cd);
          piVar3 = (int *)FUN_0ca40254();
          *(int *)(iVar9 + 0x40) = -*piVar3;
        }
      }
      return;
    }
    if (iVar8 < 7) {
      if (iVar8 - 4U < 2) {
        pcVar5 = (char *)FUN_0c3c5444(*(undefined4 *)(iVar9 + 0x4c),iVar9);
        *(char **)(iVar9 + 0x54) = pcVar5;
        if ((pcVar5 != (char *)0x0) && (*pcVar5 == '\x01')) {
          uVar7 = FUN_0ca46938(auStack_118,0x100,0x2cbe8de4,*(undefined4 *)(iVar9 + 0x4c));
          if ((int)uVar7 < 0) {
            iStack_120 = *(int *)(iVar9 + 0x4c);
            *(undefined4 *)(iVar9 + 0x40) = 0xffffffea;
            FUN_0c3c5000(3,0x2cc122c4,0x2cc122b0,999);
          }
          else if (uVar7 < 0x100) {
            iStack_120 = iVar4;
            FUN_0c3c5544(auStack_118,uVar7,iVar9,*(int *)(iVar9 + 0x54) + 0x28);
          }
          else {
            iStack_120 = *(int *)(iVar9 + 0x4c);
            *(undefined4 *)(iVar9 + 0x40) = 0xffffffdc;
            FUN_0c3c5000(3,0x2cc12304,0x2cc122b0,0x3ed);
          }
        }
      }
    }
    else if (iVar8 == 7) {
      uVar6 = *(undefined4 *)(iVar9 + 0x4c);
      iVar4 = FUN_0ca3e3b0();
      if (iVar4 == 0) {
        piVar3 = (int *)FUN_0ca40254();
        *(int *)(iVar9 + 0x40) = -*piVar3;
        FUN_0c3c5000(3,0x2cc11ecc,0x2cc11ebc,0x1f2,&iStack_120);
      }
      else {
        if (*(int *)(iVar9 + 0x58) == 1) {
          while (pcVar5 = (char *)norflash_calib_magic_word_valid_2(iVar4), pcVar5 != (char *)0x0) {
            pcVar10 = pcVar5 + 1;
            iVar8 = func_0x0c597140(pcVar10,0x2cc774f8);
            if ((iVar8 != 0) && (iVar8 = func_0x0c597140(pcVar10,0x2cbc9d20), iVar8 != 0)) {
              FUN_0ca46938(&iStack_120,0x100,0x2cc2c19c,uVar6,pcVar10);
              if ((*pcVar5 == '\x04') && (*(int *)(iVar9 + 0x58) == 1)) {
                FUN_0c3c50c8(&iStack_120,iVar9);
              }
              else {
                FUN_0ca2a488(&iStack_120);
              }
            }
          }
        }
        FUN_0ca3e3ec(iVar4);
        iVar4 = FUN_0ca292d0(uVar6);
        if (iVar4 != 0) {
          FUN_0c3c5000(3,0x2cc11f0c,0x2cc11ebc,0x205,uVar6);
          piVar3 = (int *)FUN_0ca40254();
          *(int *)(iVar9 + 0x40) = -*piVar3;
          return;
        }
      }
      return;
    }
  }
  return;
}


