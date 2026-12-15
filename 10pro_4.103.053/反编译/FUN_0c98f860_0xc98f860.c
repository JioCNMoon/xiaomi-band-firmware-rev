// FUN_0c98f860 @ 0xc98f860  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c990ae0) */
/* WARNING: Removing unreachable block (ram,0x0c990aca) */
/* WARNING: Removing unreachable block (ram,0x0c990ad0) */

undefined2 FUN_0c98f860(int param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_3 == 0) || (param_4 == 0)) {
    return 0x901;
  }
  if (*(char *)((int)piRam2011db34 + 0x11) != '\0') {
    return 0x96f;
  }
  if (param_2 == (int *)0x0) {
    if (param_1 == 0) {
      iVar4 = *piRam2011db34;
      iVar3 = piRam2011db34[3];
      iVar2 = FUN_0c993708();
      piVar1 = piRam2011db34;
      if (iVar2 == 1) {
        *(undefined1 *)(piRam2011db34 + 0x2da) = 0;
        *(undefined1 *)(piVar1 + 0x2dd) = 0;
        *(undefined1 *)((int)piVar1 + 0xb76) = 0;
        piVar1[0x2db] = 3;
        piVar1[0x2dc] = 3;
      }
    }
    else {
      if ((char)piRam2011db34[0x99] == '\r') {
        FUN_0c9917e4(piRam2011db34,0,0xb78);
        iVar4 = iRam2011e52c;
        piVar1 = piRam2011db34;
        piRam2011db34[0x8f] = 0xffff;
        iVar3 = iRam2011e528;
        if (iVar4 == 0) {
          return 0xff;
        }
        if (iRam2011e528 == 0) {
          return 0xff;
        }
        piVar1[1] = iVar4;
        piVar1[2] = iVar3;
        goto LAB_0c98f8d0;
      }
      if ((char)piRam2011db34[0x99] == '!') {
        FUN_0c9917e4(piRam2011db34,0,0xb78);
        iVar4 = iRam2011e52c;
        piVar1 = piRam2011db34;
        piRam2011db34[0x8f] = 0xffff;
        iVar3 = iRam2011e528;
        if (iVar4 == 0) {
          return 0xff;
        }
        if (iRam2011e528 == 0) {
          return 0xff;
        }
        piVar1[1] = iVar4;
        piVar1[2] = iVar3;
        goto LAB_0c98f8d0;
      }
      iVar4 = piRam2011db34[1];
      iVar3 = piRam2011db34[2];
    }
  }
  else {
    iVar4 = *param_2;
    iVar3 = param_2[1];
  }
  if ((iVar4 == 0) || (iVar3 == 0)) {
    return 0xff;
  }
LAB_0c98f8d0:
  piVar1 = piRam2011db34;
  piRam2011db34[5] = param_3;
  piVar1[6] = param_4;
  piVar1[8] = iVar3;
  piVar1[9] = 0;
  piVar1[10] = 0;
  piVar1[7] = iVar4;
  *(undefined1 *)((int)piVar1 + 0x232) = 0xc0;
  *(undefined1 *)(piVar1 + 4) = 0;
  *(undefined1 *)(piVar1 + 0x8d) = 2;
  FUN_0c9917e4(piVar1 + 0x93,0,0x18);
  piVar1 = piRam2011db34;
  *(undefined1 *)((int)piRam2011db34 + 0x261) = 1;
  if (piVar1 == (int *)0x0) {
    return 0x901;
  }
  if (*(char *)((int)piVar1 + 0x12) == '\0') {
    *(undefined1 *)((int)piVar1 + 0x12) = 3;
    *(undefined1 *)((int)piVar1 + 0x11) = 1;
    FUN_0c990438();
    return (short)piVar1[0x8c];
  }
  return 0x9ff;
}


