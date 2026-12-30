// FUN_0c532c54 @ 0xc532c54  (thumb)

void FUN_0c532c54(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb98f78,0x2cbcb09c,0x2cd2ef28);
    return;
  }
  if (iRam20119774 == 0) {
    return;
  }
  puVar4 = *(undefined1 **)(param_1 + 8);
  FUN_0c130d20(6,0x2cbcc0a0,0x2cbcb09c,0x2cd2ef28,*puVar4);
  iVar1 = FUN_0c9d5b40();
  switch(*puVar4) {
  case 2:
    if (iVar1 == 0) {
      return;
    }
    iVar1 = iVar1 + 8;
    FUN_0c130d20(6,0x2cbcc184,0x2cbcb09c,0x2cd2ef28,iVar1);
    FUN_0c9d5a88(iRam20119774);
    FUN_0c9d5abc(iRam20119774);
    FUN_0c9d5a88(iRam20119774);
    FUN_0c9d62e4(iRam20119774);
    iVar5 = iRam20119770 + 8;
    iVar3 = func_0x0c4c9518(iVar5,0x2cbcc1ac);
    if ((iVar3 == 0) || (iVar3 = func_0x0c4c9518(iVar5,0x2cbcc1bc), iVar3 == 0)) {
      FUN_0c9d6a7c(iRam20119774);
    }
    if (iRam2011976c != 0) {
      FUN_0c99fb74();
      iRam2011976c = 0;
    }
    func_0x0c4c8490(iRam20119778,1,0);
    if (iRam20119778 == 0) {
      iRam2011976c = 0;
    }
    else {
      func_0x0c4c83f8(iRam20119778,0);
      func_0x0c4c8500(iRam20119778,0x30,0);
      iRam2011976c = FUN_0c99fb18(iRam20119778,0x10);
    }
    func_0x0c4c8490(iRam20119778,0);
    if (iRam2011976c == 0) {
      if (iRam20119778 == 0) {
        FUN_0c130d20(3,0x2cbcc130,0x2cbcc0f8,0x2cd2eed8);
      }
      else {
        iVar3 = FUN_0c99fb18(iRam20119778,0xf);
        if (iVar3 == 0) {
          FUN_0c130d20(3,0x2cbcc15c,0x2cbcc0f8,0x2cd2eed8);
        }
        iVar1 = FUN_0c9d5e9c(iVar1,iVar3);
        if (iVar1 < 0) {
          FUN_0c130d20(3,0x2cbcc108,0x2cbcc0f8,0x2cd2eed8);
        }
        FUN_0c99fb74(iVar3);
      }
    }
    else {
      iVar1 = FUN_0c9d5e9c(iVar1);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cbcc108,0x2cbcc0f8,0x2cd2eed8);
      }
code_r0x0c532db4:
      if (iRam2011976c != 0) {
        FUN_0c99fb74();
      }
      iRam2011976c = 0;
    }
    goto code_r0x0c532dc0;
  case 3:
    if (**(int **)(puVar4 + 4) == 0) {
      return;
    }
    iVar1 = func_0x0c4c9518(**(int **)(puVar4 + 4),iRam20119770 + 8);
    if (iVar1 != 0) {
      return;
    }
    FUN_0c9d6220(iRam20119774,0);
    FUN_0c9d6574(iRam20119774);
    FUN_0c53398c();
    puVar2 = (undefined4 *)FUN_0c9d5c0c(iRam20119770 + 8);
    iVar1 = FUN_0c9d6ba4(iRam20119774,*puVar2,&UNK_0c5f38e1,puVar2);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cbcc0c4,0x2cbcc0bc,0x2cd2ef08,*puVar2);
    }
    FUN_0c5339dc(puVar2);
    FUN_0c9d5c24(iRam20119770 + 8,puVar2);
    FUN_0c53398c();
    if (cRam20119808 != '\0') goto code_r0x0c532cda;
code_r0x0c532e3a:
    FUN_0c9d5abc();
    FUN_0c9d5a88(iRam20119774);
    goto code_r0x0c532ce4;
  case 4:
    if (**(int **)(puVar4 + 4) == 0) {
      return;
    }
    iVar1 = func_0x0c4c9518(**(int **)(puVar4 + 4),iRam20119770 + 8);
    if (iVar1 != 0) {
      return;
    }
    goto code_r0x0c532cf2;
  case 5:
    piVar6 = *(int **)(puVar4 + 4);
    iVar1 = *piVar6;
    if ((iVar1 != 0) && (iVar1 = func_0x0c4c9518(iVar1,iRam20119770 + 8), iVar1 == 0)) {
      FUN_0c9d6a2c(iRam20119774,piVar6 + 2);
      if (cRam20119808 == '\0') {
        FUN_0c9d5abc(iRam20119774);
        FUN_0c9d5a88(iRam20119774);
      }
      else {
        FUN_0c9d5a88();
        FUN_0c9d5abc(iRam20119774);
      }
      FUN_0c9d6184(iRam20119770 + 8);
    }
    break;
  case 8:
    if (**(int **)(puVar4 + 4) != 0) {
      iVar3 = iRam20119770 + 8;
      iVar1 = func_0x0c4c9518(**(int **)(puVar4 + 4),iVar3);
      if (iVar1 == 0) {
        iVar1 = FUN_0c9d5c0c(iVar3);
        FUN_0c9d69f0(iRam20119774,1,*(undefined4 *)(iVar1 + 0x18));
      }
    }
    break;
  case 9:
    piVar6 = *(int **)(puVar4 + 4);
    if (*piVar6 == 0) {
      return;
    }
    iVar1 = func_0x0c4c9518(*piVar6,iRam20119770 + 8);
    if (iVar1 != 0) {
      return;
    }
    FUN_0c9d5a88(iRam20119774);
    FUN_0c9d5abc(iRam20119774);
    FUN_0c9d5a88(iRam20119774);
    FUN_0c9d62e4(iRam20119774);
    if (iRam2011976c != 0) {
      FUN_0c99fb74();
      iRam2011976c = 0;
    }
    if (iRam20119778 == 0) {
      iRam2011976c = iRam20119778;
    }
    else {
      func_0x0c4c83f8(iRam20119778,0);
      func_0x0c4c8500(iRam20119778,0x30,0);
      iRam2011976c = FUN_0c99fb18(iRam20119778,0x10);
      if (iRam2011976c != 0) {
        iVar1 = FUN_0c9d5e9c(*piVar6,iRam2011976c);
        if (iVar1 < 0) {
          FUN_0c130d20(3,0x2cbcc108,0x2cbcc0f8,0x2cd2eeec);
        }
        goto code_r0x0c532db4;
      }
      if (iRam20119778 != 0) {
        iVar1 = FUN_0c99fb18(iRam20119778,0xf);
        if (iVar1 == 0) {
          FUN_0c130d20(3,0x2cbcc15c,0x2cbcc0f8,0x2cd2eeec);
        }
        iVar3 = FUN_0c9d5e9c(*piVar6,iVar1);
        if (iVar3 < 0) {
          FUN_0c130d20(3,0x2cbcc108,0x2cbcc0f8,0x2cd2eeec);
        }
        FUN_0c99fb74(iVar1);
        goto code_r0x0c532dc0;
      }
    }
    FUN_0c130d20(3,0x2cbcc130,0x2cbcc0f8,0x2cd2eeec);
code_r0x0c532dc0:
    if (cRam20119808 != '\0') {
      FUN_0c9d5abc(iRam20119774);
    }
    break;
  case 0xc:
    if ((**(int **)(puVar4 + 4) != 0) &&
       (iVar1 = func_0x0c4c9518(**(int **)(puVar4 + 4),iRam20119770 + 8), iVar1 == 0)) {
      FUN_0c9d6574(iRam20119774);
    }
    break;
  case 0xd:
    if (**(int **)(puVar4 + 4) == 0) {
      return;
    }
    iVar1 = func_0x0c4c9518(**(int **)(puVar4 + 4),iRam20119770 + 8);
    if (iVar1 != 0) {
      return;
    }
    FUN_0c9d6220(iRam20119774,0);
    if (cRam20119808 == '\0') goto code_r0x0c532e3a;
code_r0x0c532cda:
    FUN_0c9d5a88(iRam20119774);
    FUN_0c9d5abc(iRam20119774);
code_r0x0c532ce4:
    FUN_0c9d6a7c(iRam20119774);
    FUN_0c9d6184(iRam20119770 + 8);
code_r0x0c532cf2:
    FUN_0c9d630c(iRam20119774);
  }
  return;
}


