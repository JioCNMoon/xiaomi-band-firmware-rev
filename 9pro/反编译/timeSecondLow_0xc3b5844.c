// timeSecondLow @ 0xc3b5844  (thumb)

void timeSecondLow(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  piVar5 = (int *)*param_1;
  if (piVar5 == (int *)0x0) {
    func_0x0c06b0e8(3,0x2c74ae65,0x2c6eea2e,0x2c74c4eb);
    return;
  }
  func_0x0c06b0e8(6,0x2c74ae88,0x2c6eea2e,0x2c74c4eb,*piVar5,piVar5[1],(char)piVar5[0x22]);
  iVar9 = piVar5[0x20];
  iVar10 = piVar5[0x21];
  iVar7 = *piVar5;
  iVar8 = piVar5[1];
  puVar6 = (uint *)piVar5[0x1c];
  if (puVar6 == (uint *)0x0) {
    if (iRam200adad4 != iVar8 || iRam200adad0 != iVar7) {
      func_0x0c06b0e8(3,0x2c74aed5,0x2c6eea2e,0x2c74c4eb,iVar7,iVar8,(char)piVar5[0x22]);
      return;
    }
  }
  else {
    if ((char)piVar5[0x22] == '\0') {
      (*(code *)puVar6[3])(iVar7,iVar8,puVar6[2]);
      if ((char)puVar6[4] != '\0') {
        uVar3 = (uint)((ulonglong)*puVar6 * 1000);
        iVar4 = puVar6[1] * 1000 + (int)((ulonglong)*puVar6 * 1000 >> 0x20);
        if ((char)piVar5[0x22] == '\0') {
          iVar4 = iVar4 + piVar5[0x1f] + (uint)CARRY4(piVar5[0x1e],uVar3);
          piVar5[0x1e] = piVar5[0x1e] + uVar3;
        }
        else {
          piVar5[0x1e] = uVar3;
        }
        piVar5[0x1f] = iVar4;
      }
    }
    else {
      (*(code *)puVar6[0xc])(iVar7,iVar8,puVar6[0xb],0);
      if (((char)piVar5[0x22] == '\x02') && ((short)piVar5[0x1d] != -1)) {
        *(undefined1 *)(piVar5[0x1b] + (short)piVar5[0x1d] * 0x10 + 10) = 1;
        *(undefined2 *)(piVar5 + 0x1d) = 0xffff;
      }
    }
    piVar5[0x1c] = 0;
  }
  iVar2 = *(int *)(iRam200d2e84 + 4);
  iVar4 = iRam200d2e84;
  while( true ) {
    iVar1 = iVar2;
    if ((int *)(iVar4 + -0x60) == (int *)0x200d2e20) {
      return;
    }
    if (iVar8 == *(int *)(iVar4 + -0x5c) && iVar7 == *(int *)(iVar4 + -0x60)) break;
    iVar2 = *(int *)(iVar1 + 4);
    iVar4 = iVar1;
  }
  if ((char)piVar5[0x22] == '\0') {
    if (*(char *)(piVar5[0x1a] + 0x10) != '\0') goto LAB_0c3b596a;
  }
  else if ((char)piVar5[0x22] != '\x01') {
    if (*(char *)(piVar5[0x1a] + 5) != '\0') goto LAB_0c3b596a;
    for (uVar3 = 0; (uVar3 & 0xff) < (uint)*(byte *)(piVar5[0x1a] + 4); uVar3 = uVar3 + 1) {
      iVar4 = piVar5[0x1b] + uVar3 * 0x10;
      if ((*(char *)(iVar4 + 8) == '\0') && (*(char *)(iVar4 + 9) == '\0')) goto LAB_0c3b596a;
    }
    *(undefined1 *)((int)piVar5 + 0x89) = 1;
    uRam200d6a5a = 1;
    func_0x0c3b2b38(piVar5);
    uRam200d6a5a = 0;
  }
  isShown(piVar5);
LAB_0c3b596a:
  if ((iVar9 != 0 || iVar10 != 0) || (iRam200adad4 == iVar8 && iRam200adad0 == iVar7)) {
    timeSecond();
  }
  return;
}


