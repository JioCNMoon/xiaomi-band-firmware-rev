// FUN_0c86bf64 @ 0xc86bf64  (thumb)

void FUN_0c86bf64(int param_1,undefined4 param_2)

{
  code *pcVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  
  if (param_1 == 0) {
    return;
  }
  iVar4 = FUN_0c86ba04();
  if (iVar4 == 0) {
    iVar4 = 0x200eaec8;
    while (param_1 != *(int *)(iVar4 + 0x14)) {
      iVar4 = *(int *)(iVar4 + 0x4c);
      if (iVar4 == 0) {
        return;
      }
    }
  }
  if (sRam20116898 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc86c034);
    (*pcVar1)();
  }
  iVar5 = FUN_0c869b94();
  if (*(char *)(iVar5 + 0x2e) == '\x01') {
    if (sRam20116898 == 0) {
      uRam0000002e = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc86c050);
      (*pcVar1)();
    }
    iVar5 = FUN_0c869b94();
    *(undefined1 *)(iVar5 + 0x2e) = 2;
  }
  sVar2 = *(short *)(iVar4 + 0x16);
  piVar6 = (int *)func_0x0c597308(0x2011689c);
joined_r0x0c86bf9e:
  if (piVar6 == (int *)0x0) {
    if (*(char *)(iVar4 + 0x2e) == '\x02') {
      *(undefined1 *)(iVar4 + 0x2e) = 1;
    }
  }
  else {
    if (*(short *)(*piVar6 + 0x14) != sVar2) goto LAB_0c86bfa6;
    sVar2 = *(short *)(iVar4 + 0x16);
    piVar7 = (int *)func_0x0c597308(0x2011689c);
    while ((piVar7 != (int *)0x0 && (*(short *)(*piVar7 + 0x14) != sVar2))) {
      piVar7 = (int *)func_0x0c597628(0x2011689c);
    }
    piVar7 = (int *)func_0x0c597308(piVar6 + 3);
    while ((piVar7 != (int *)0x0 && (iVar4 != *piVar7))) {
      piVar7 = (int *)func_0x0c597628(piVar6 + 3);
    }
  }
  if (param_1 == 0) {
    return;
  }
  piVar6 = (int *)FUN_0c86ba04();
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x200eaec8;
    while (param_1 != piVar6[5]) {
      piVar6 = (int *)piVar6[0x13];
      if (piVar6 == (int *)0x0) {
        return;
      }
    }
  }
  if (*(char *)((int)piVar6 + 0x2f) == '\x04') {
    return;
  }
  if (sRam20116898 != 0) {
    piVar3 = (int *)FUN_0c869b94();
    piVar7 = piVar6;
    if (piVar3 == piVar6) {
      do {
        if ((code *)piVar7[0x18] != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c86bf50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)piVar7[0x18])(piVar6,param_2);
          return;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
      return;
    }
    if (piVar3 != (int *)0x0) {
      if ((piVar3[10] != 0) && (piVar3[0xe] != 0)) {
        FUN_0c870414();
      }
      if ((piVar6[10] != 0) && (piVar6[0xe] != 0)) {
        FUN_0c870414();
      }
      if (piVar3[0xe] != 0) {
        FUN_0c86a19c(piVar3,piVar3[0xe],1);
      }
      if ((*(byte *)((int)piVar3 + 0x2e) < 4) && (sRam20116898 != 0)) {
        iVar4 = FUN_0c869b94();
        FUN_0c86b548(piVar6,param_2);
        if ((iVar4 == 0) || (*(char *)(iVar4 + 0x2f) == '\x04')) goto LAB_0c86bf24;
        FUN_0c86acc4(iVar4);
        if (piVar3[0xe] != 0) {
          FUN_0c86a19c(piVar3,piVar3[0xe],0);
        }
      }
      else {
        FUN_0c86b548(piVar6,param_2);
LAB_0c86bf24:
        if (piVar3[0xe] != 0) {
          FUN_0c86a19c(piVar3,piVar3[0xe],0);
        }
      }
      *(undefined1 *)(piVar3 + 9) = uRam200eae8d;
      goto LAB_0c86bed6;
    }
  }
  if ((piVar6[10] != 0) && (piVar6[0xe] != 0)) {
    FUN_0c870414();
  }
  FUN_0c86b548(piVar6,param_2);
  piVar3 = (int *)0x0;
LAB_0c86bed6:
  FUN_0c86a460(piVar6,0,piVar3,0);
  FUN_0c86927c(piVar6);
  uRam201168ac = 0;
  return;
LAB_0c86bfa6:
  piVar6 = (int *)func_0x0c597628(0x2011689c,piVar6);
  goto joined_r0x0c86bf9e;
}


