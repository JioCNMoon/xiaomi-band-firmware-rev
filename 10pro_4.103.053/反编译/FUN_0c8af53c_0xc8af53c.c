// FUN_0c8af53c @ 0xc8af53c  (thumb)

void FUN_0c8af53c(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  
  iVar5 = *(int *)(iRam20116fbc + 0x48);
  if ((((iVar5 != 0) && (*(char *)(iVar5 + 0x91) == '\0')) && (*(int *)(iVar5 + 0xc4) == 0)) &&
     ((iVar7 = *(int *)(iVar5 + 0xa0), iVar7 != 0 && (uVar6 = *(uint *)(iVar5 + 0x9c), uVar6 != 0)))
     ) {
    uVar4 = 0;
    uVar2 = uVar6;
    iVar3 = iVar7;
    do {
      pcVar8 = (char *)(iVar3 + 0x40);
      iVar3 = iVar3 + 0x41;
      if ((*pcVar8 == '\0') && (uVar6 == uVar2)) {
        uVar2 = uVar4;
      }
      uVar4 = uVar4 + 1;
    } while (uVar6 != uVar4);
    if ((uVar2 < uVar6) && (pcVar8 = (char *)(iVar7 + uVar2 * 0x41), pcVar8[0x40] == '\0')) {
      uVar4 = 0;
      uVar2 = uVar6;
      do {
        if (*(char *)(iVar7 + 0x40) == '\x02') {
          if (uVar6 == uVar2) {
            uVar2 = uVar4;
          }
          if ((*pcVar8 != '\0') &&
             (iVar3 = func_0x0c597140(iVar7,pcVar8), uVar9 = uVar4, iVar3 == 0)) break;
        }
        uVar4 = uVar4 + 1;
        iVar7 = iVar7 + 0x41;
        uVar9 = uVar2;
      } while (uVar6 != uVar4);
      if (uVar9 < *(uint *)(iVar5 + 0x9c)) {
        uVar1 = FUN_0c8aebfc(iVar5 + 8);
        *(undefined4 *)(iVar5 + 0xc4) = uVar1;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c8af562. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam20116fb8)(iVar5);
  return;
}


