// timeHour @ 0xc3b5520  (thumb)

void timeHour(int param_1,int param_2,int param_3,code *param_4)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = (int *)piRam200d2e84[1];
  piVar1 = piRam200d2e84;
  while( true ) {
    piVar4 = piVar2;
    piVar2 = piVar1 + -0x18;
    if (piVar2 == (int *)0x200d2e20) {
      return;
    }
    iVar6 = *piVar2;
    iVar5 = piVar1[-0x17];
    if (iVar5 == param_2 && iVar6 == param_1) break;
    piVar2 = (int *)piVar4[1];
    piVar1 = piVar4;
  }
  piVar1[4] = 0;
  if ((param_3 == 0) || (*(char *)((int)piVar1 + 0x29) != '\0')) {
    func_0x0c06b0e8(6,0x2c74ad5f,0x2c6eea2e,0x2c74c96a,iVar6,iVar5,(char)piVar1[10]);
    if ((piVar1[3] != 0) && (iVar5 = (int)(short)piVar1[5], iVar5 != -1)) {
      *(undefined1 *)(piVar1[3] + iVar5 * 0x10 + 8) = 0;
      *(undefined1 *)(piVar1[3] + iVar5 * 0x10 + 9) = 0;
      *(undefined2 *)(piVar1 + 5) = 0xffff;
    }
    func_0x0c09996e(piVar1 + -0x16);
    if (piVar1[-0x17] != iRam200adad4 || *piVar2 != iRam200adad0) {
      return;
    }
    iRam200adad0 = 5;
    iRam200adad4 = 0;
    return;
  }
  func_0x0c06b0e8(6,0x2c74ad38,0x2c6eea2e,0x2c74c96a,iVar6,iVar5);
  iVar5 = *piVar1;
  *(int *)piVar1[1] = iVar5;
  *(int *)(iVar5 + 4) = piVar1[1];
  *piVar1 = 0;
  piVar1[1] = 0;
  if (param_4 != (code *)0x0) {
    piVar4 = (int *)piVar1[2];
    if ((char)piVar1[10] == '\0') {
      iVar5 = piVar4[2];
    }
    else {
      if ((char)piVar1[10] != '\x01') {
        iVar5 = *piVar4;
        for (bVar3 = 0; (uint)bVar3 < (uint)*(byte *)(piVar4 + 1); bVar3 = bVar3 + 1) {
          (*param_4)(*piVar2,piVar1[-0x17],*(undefined4 *)((uint)bVar3 * 0x34 + iVar5 + 0x2c));
        }
        goto LAB_0c3b5576;
      }
      iVar5 = piVar4[0xb];
    }
    (*param_4)(*piVar2,piVar1[-0x17],iVar5);
  }
LAB_0c3b5576:
  func_0x0c09996e(piVar1 + -0x16);
  func_0x0c0961e8(piVar1 + -0x16,&UNK_0c435481);
  return;
}


