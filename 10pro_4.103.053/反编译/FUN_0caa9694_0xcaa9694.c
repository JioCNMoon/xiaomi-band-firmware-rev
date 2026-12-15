// FUN_0caa9694 @ 0xcaa9694  (thumb)

bool FUN_0caa9694(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  int *piVar4;
  int iVar6;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;
  undefined4 uStack_10;
  int *piVar5;
  
  bVar1 = *(byte *)(param_1 + 2);
  iVar6 = (int)*(short *)(param_1 + 5);
  bVar2 = bVar1 & 0x30;
  if (bVar2 == 0x20) {
    if (iVar6 != 0) {
LAB_0caa96ca:
      return *(short *)((int)param_2 + iVar6) == 0;
    }
    if (bVar1 < 0x40) {
      return false;
    }
  }
  else {
    if (bVar2 < 0x21) {
      if ((bVar1 & 0x30) == 0) {
        return (bool)bVar2;
      }
      if (iVar6 != 0) {
        return *(char *)((int)param_2 + iVar6) == '\0';
      }
    }
    else if (bVar2 == 0x30) goto LAB_0caa96ca;
    if (bVar1 < 0x40) {
      switch(bVar1 & 0xf) {
      case 6:
        bVar3 = (short)*param_2 == 0;
        break;
      case 7:
        bVar3 = (char)*param_2 == '\0';
        break;
      case 8:
        iVar6 = FUN_0caa7c34(auStack_20,*(undefined4 *)(param_1 + 0xb),param_2);
        while( true ) {
          if (iVar6 == 0) {
            return true;
          }
          iVar6 = FUN_0caa9694(uStack_1c,uStack_10);
          if (iVar6 == 0) break;
          iVar6 = FUN_0caa7c58(auStack_20);
        }
        return false;
      default:
        goto LAB_0caa96e6;
      case 10:
        bVar3 = *(short *)(param_1 + 7) == 0;
      }
      return bVar3;
    }
  }
  if (((bVar1 & 0xc0) == 0x80) && (5 < (bVar1 & 0xf))) {
    return *param_2 == 0;
  }
LAB_0caa96e6:
  if (*(ushort *)(param_1 + 7) != 0) {
    piVar5 = param_2;
    do {
      piVar4 = (int *)((int)piVar5 + 1);
      if ((char)*piVar5 != '\0') {
        return false;
      }
      piVar5 = piVar4;
    } while (piVar4 != (int *)((uint)*(ushort *)(param_1 + 7) + (int)param_2));
  }
  return true;
}


