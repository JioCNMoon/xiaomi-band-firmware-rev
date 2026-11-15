// timeSecondHigh @ 0xc3b5894  (thumb)

void timeSecondHigh(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r4;
  uint *puVar5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  puVar5 = *(uint **)(unaff_r4 + 0x70);
  if (puVar5 == (uint *)0x0) {
    if (iRam200adad4 != unaff_r8 || iRam200adad0 != unaff_r6) {
      func_0x0c06b0e8(3,0x2c74aed5,0x2c6eea2e,0x2c74c4eb);
      return;
    }
  }
  else {
    if (*(char *)(unaff_r4 + 0x88) == '\0') {
      (*(code *)puVar5[3])();
      if ((char)puVar5[4] != '\0') {
        uVar3 = (uint)((ulonglong)*puVar5 * 1000);
        iVar4 = puVar5[1] * 1000 + (int)((ulonglong)*puVar5 * 1000 >> 0x20);
        if (*(char *)(unaff_r4 + 0x88) == '\0') {
          iVar4 = iVar4 + *(int *)(unaff_r4 + 0x7c) + (uint)CARRY4(*(uint *)(unaff_r4 + 0x78),uVar3)
          ;
          *(uint *)(unaff_r4 + 0x78) = *(uint *)(unaff_r4 + 0x78) + uVar3;
        }
        else {
          *(uint *)(unaff_r4 + 0x78) = uVar3;
        }
        *(int *)(unaff_r4 + 0x7c) = iVar4;
      }
    }
    else {
      (*(code *)puVar5[0xc])();
      if ((*(char *)(unaff_r4 + 0x88) == '\x02') && (*(short *)(unaff_r4 + 0x74) != -1)) {
        *(undefined1 *)(*(int *)(unaff_r4 + 0x6c) + *(short *)(unaff_r4 + 0x74) * 0x10 + 10) = 1;
        *(undefined2 *)(unaff_r4 + 0x74) = 0xffff;
      }
    }
    *(undefined4 *)(unaff_r4 + 0x70) = 0;
  }
  iVar2 = *(int *)(iRam200d2e84 + 4);
  iVar4 = iRam200d2e84;
  while( true ) {
    iVar1 = iVar2;
    if ((int *)(iVar4 + -0x60) == (int *)0x200d2e20) {
      return;
    }
    if (unaff_r8 == *(int *)(iVar4 + -0x5c) && unaff_r6 == *(int *)(iVar4 + -0x60)) break;
    iVar2 = *(int *)(iVar1 + 4);
    iVar4 = iVar1;
  }
  if (*(char *)(unaff_r4 + 0x88) == '\0') {
    if (*(char *)(*(int *)(unaff_r4 + 0x68) + 0x10) != '\0') goto LAB_0c3b596a;
  }
  else if (*(char *)(unaff_r4 + 0x88) != '\x01') {
    if (*(char *)(*(int *)(unaff_r4 + 0x68) + 5) != '\0') goto LAB_0c3b596a;
    for (uVar3 = 0; (uVar3 & 0xff) < (uint)*(byte *)(*(int *)(unaff_r4 + 0x68) + 4);
        uVar3 = uVar3 + 1) {
      iVar4 = *(int *)(unaff_r4 + 0x6c) + uVar3 * 0x10;
      if ((*(char *)(iVar4 + 8) == '\0') && (*(char *)(iVar4 + 9) == '\0')) goto LAB_0c3b596a;
    }
    *(undefined1 *)(unaff_r4 + 0x89) = 1;
    uRam200d6a5a = 1;
    func_0x0c3b2b38();
    uRam200d6a5a = 0;
  }
  isShown();
LAB_0c3b596a:
  if ((unaff_r9 != 0 || unaff_r10 != 0) || (iRam200adad4 == unaff_r8 && iRam200adad0 == unaff_r6)) {
    timeSecond();
  }
  return;
}


