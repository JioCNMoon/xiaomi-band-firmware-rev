// FUN_0c8af5f8 @ 0xc8af5f8  (thumb)

void FUN_0c8af5f8(code *UNRECOVERED_JUMPTABLE)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  
  pcRam20116fb8 = UNRECOVERED_JUMPTABLE;
  if ((cRam20116fb4 == '\0') || (UNRECOVERED_JUMPTABLE == (code *)0x0)) {
    return;
  }
  iVar5 = *(int *)(iRam20116fbc + 0x48);
  if ((((iVar5 != 0) && (*(char *)(iVar5 + 0x91) == '\0')) && (*(int *)(iVar5 + 0xc4) == 0)) &&
     ((iVar7 = *(int *)(iVar5 + 0xa0), iVar7 != 0 && (uVar6 = *(uint *)(iVar5 + 0x9c), uVar6 != 0)))
     ) {
    uVar4 = 0;
    uVar1 = uVar6;
    iVar3 = iVar7;
    do {
      pcVar8 = (char *)(iVar3 + 0x40);
      iVar3 = iVar3 + 0x41;
      if ((*pcVar8 == '\0') && (uVar6 == uVar1)) {
        uVar1 = uVar4;
      }
      uVar4 = uVar4 + 1;
    } while (uVar6 != uVar4);
    if ((uVar1 < uVar6) && (pcVar8 = (char *)(iVar7 + uVar1 * 0x41), pcVar8[0x40] == '\0')) {
      uVar4 = 0;
      uVar1 = uVar6;
      do {
        if (*(char *)(iVar7 + 0x40) == '\x02') {
          if (uVar6 == uVar1) {
            uVar1 = uVar4;
          }
          if ((*pcVar8 != '\0') &&
             (iVar3 = func_0x0c597140(iVar7,pcVar8), uVar9 = uVar4, iVar3 == 0)) break;
        }
        uVar4 = uVar4 + 1;
        iVar7 = iVar7 + 0x41;
        uVar9 = uVar1;
      } while (uVar6 != uVar4);
      UNRECOVERED_JUMPTABLE = pcRam20116fb8;
      if (uVar9 < *(uint *)(iVar5 + 0x9c)) {
        uVar2 = FUN_0c8aebfc(iVar5 + 8);
        UNRECOVERED_JUMPTABLE = pcRam20116fb8;
        *(undefined4 *)(iVar5 + 0xc4) = uVar2;
      }
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0c8af6b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(iVar5);
  return;
}


