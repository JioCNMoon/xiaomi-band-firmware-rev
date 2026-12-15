// page_phone_pair @ 0xc71c5a0  (thumb)

void page_phone_pair(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined1 auStack_8c [53];
  undefined1 uStack_57;
  undefined2 auStack_54 [26];
  undefined1 uStack_1f;
  int iStack_1c;
  
  if (*(int *)(param_1 + 0x118) == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x114);
  if (*(char *)(iVar4 + 4) != '\x05') {
    return;
  }
  if (*(char *)(iVar4 + 5) == '\0') {
    iRam2010bd0c = *(int *)(iVar4 + 8) + iRam2010bd0c;
    if (uRam200de5b4 == 0) {
      uRam200de5b4 = 1;
    }
    uVar5 = (uint)(iRam2010bd0c * 100) / uRam200de5b4;
    if (99 < uVar5) {
      uVar5 = 100;
    }
    auStack_54[0] = (undefined2)uVar5;
    FUN_0c71d1ac(2,auStack_54);
    FUN_0ca4ef40(6,0,0x2cc7ed94,0x2cc7e328,0x2cdd7058,uVar5);
    if (uRam2010bd1c != 0) {
      if ((((iRam2010bd20 == 0) || (iRam2010bd18 < 1)) || ((int)(uint)uRam2010bd1c < iRam2010bd18))
         || ((pcVar6 = *(char **)(iRam2010bd20 + iRam2010bd18 * 0xc + -0xc), pcVar6 == (char *)0x0
             || (*pcVar6 == '\0')))) {
        pcVar6 = pcRam2010bd14;
        if ((pcRam2010bd14 != (char *)0x0) && (*pcRam2010bd14 == '\0')) {
          pcVar6 = (char *)0x0;
        }
      }
      else {
        iVar4 = FUN_0ca4eed4(pcVar6,0x2f);
        if (iVar4 != 0) {
          pcVar6 = (char *)(iVar4 + 1);
        }
      }
      FUN_0c71c264(pcVar6);
      return;
    }
    if (pcRam2010bd14 == (char *)0x0) {
      pcVar6 = (char *)0x2cce9cec;
    }
    else {
      pcVar6 = (char *)0x2cce9cec;
      if (*pcRam2010bd14 != '\0') {
        pcVar6 = pcRam2010bd14;
      }
    }
    FUN_0ca4ef40(6,0,0x2cc7edb4,0x2cc7e328,0x2cdd7058,pcVar6);
    return;
  }
  if (*(char *)(iVar4 + 5) != '\x01') {
    if (uRam200de5b4 == 0) {
      uRam200de5b4 = 1;
    }
    uVar5 = (uint)((*(int *)(iVar4 + 8) + iRam2010bd0c) * 100) / uRam200de5b4;
    if (100 < uVar5) {
      return;
    }
    auStack_54[0] = (undefined2)uVar5;
    FUN_0c71d1ac(2,auStack_54);
    FUN_0ca4ef40(6,0,0x2cc7ede8,0x2cc7e328,0x2cdd7058,uVar5,*(undefined4 *)(iVar4 + 8));
    return;
  }
  uRam2010bd09 = 0;
  FUN_0ca4ef40(6,0,0x2cc7e7ec,0x2cc7e328,0x2cdd7058);
  if (((iRam2010bd20 == 0) || (iRam2010bd18 < 1)) ||
     (((int)(uint)uRam2010bd1c < iRam2010bd18 ||
      ((pcVar6 = *(char **)(iRam2010bd20 + iRam2010bd18 * 0xc + -0xc), pcVar6 == (char *)0x0 ||
       (*pcVar6 == '\0')))))) {
    if ((pcRam2010bd14 == (char *)0x0) || (pcVar6 = pcRam2010bd14, *pcRam2010bd14 == '\0'))
    goto SUB_0c597040;
  }
  else {
    iVar4 = FUN_0ca4eed4(pcVar6,0x2f);
    if (iVar4 != 0) {
      pcVar6 = (char *)(iVar4 + 1);
    }
  }
  func_0x0c596e18(auStack_8c,0,0x36);
  FUN_0ca4ecfc(auStack_8c,pcVar6,0x36);
  iVar4 = FUN_0ca46f2c(0x2cc7ec2c,0x2ccd8730);
  if (iVar4 != 0) {
    do {
      iVar2 = FUN_0ca47178(auStack_54,0x3c,1,iVar4);
      if (iVar2 != 1) {
        FUN_0ca47014(iVar4);
        goto LAB_0c71c766;
      }
      uStack_1f = 0;
      uStack_57 = 0;
      iVar1 = func_0x0c597140(auStack_54,auStack_8c);
      iVar2 = iStack_1c;
    } while (iVar1 != 0);
    FUN_0ca47014(iVar4);
    if (iVar2 == 1) goto SUB_0c597040;
  }
LAB_0c71c766:
  func_0x0c596e18(auStack_54,0,0x3c);
  FUN_0ca4ecfc(auStack_54,auStack_8c,0x36);
  iStack_1c = 1;
  iVar4 = FUN_0ca46f2c(0x2cc7ec2c,0x2cbe6420);
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc7ec48,0x2cc7e328,0x2cdd6fe0);
  }
  else {
    FUN_0ca47704(auStack_54,0x3c,1,iVar4);
    FUN_0ca47014(iVar4);
  }
  if (cRam2010bd50 != '\0') {
    FUN_0c71d1ac(0,0xc);
    FUN_0c71d1ac(0,0xb);
  }
SUB_0c597040:
  uVar3 = func_0x0c596ed8(0xc71b319,300,0);
  (*(code *)0x1c065045)(uVar3,1);
  return;
}


