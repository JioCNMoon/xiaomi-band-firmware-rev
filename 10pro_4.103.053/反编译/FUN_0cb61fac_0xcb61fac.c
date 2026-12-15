// FUN_0cb61fac @ 0xcb61fac  (thumb)

int * FUN_0cb61fac(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  undefined4 uStack_20;
  short sStack_1c;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  uVar3 = (uint)*(ushort *)(param_2 + 0x14);
  psVar5 = *(short **)(param_2 + 4);
  if (uVar3 < 0x41e) {
    if (0x404 < uVar3) {
      uVar3 = 1 << (uVar3 - 0x405 & 0xff);
      if ((uVar3 & 0x1c15406) == 0) {
        if ((uVar3 & 0x100031) != 0) goto FUN_0cb6f0b0;
      }
      else {
FUN_0cb62074:
        piVar2 = (int *)FUN_0cb6f050(param_1,*psVar5);
        if (piVar2 != (int *)0x0) {
          return piVar2;
        }
        if ((*(short *)(param_2 + 0x14) == 0x428) || (*(short *)(param_2 + 0x14) == 0x43d)) {
          for (piVar2 = *(int **)(*piRam2014f51c + 0x10);
              (piVar2 != (int *)0x0 &&
              ((*piVar2 != param_1 || (*(short *)((int)piVar2 + 10) != *psVar5))));
              piVar2 = (int *)piVar2[-2]) {
          }
          return piVar2;
        }
      }
    }
  }
  else {
    if (0x43e < uVar3) {
      if (0xf < (uVar3 - 0x801 & 0xffff)) {
        return (int *)0x0;
      }
      switch(uVar3 - 0x801) {
      case 0:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 0xf:
        goto FUN_0cb62074;
      default:
        return (int *)0x0;
      case 10:
FUN_0cb6f0b0:
        uStack_19 = 3;
        sStack_1c = psVar5[2];
        uStack_20 = *(undefined4 *)psVar5;
        uStack_1a = 0;
        iVar4 = *(int *)(*piRam2014f51c + 8);
        if (iVar4 != 0) {
          if (param_1 == 0) {
            do {
              iVar1 = FUN_0cb7333c(iVar4 + 0x38,&uStack_20);
              if (iVar1 != 0) {
                for (piVar2 = *(int **)(*piRam2014f51c + 0x10); piVar2 != (int *)0x0;
                    piVar2 = (int *)piVar2[-2]) {
                  if ((iVar4 == piVar2[1]) && ((char)piVar2[3] == '\x01')) {
                    return piVar2;
                  }
                }
              }
              iVar4 = *(int *)(iVar4 + -8);
            } while (iVar4 != 0);
          }
          else {
            do {
              iVar1 = FUN_0cb7333c(iVar4 + 0x38,&uStack_20);
              if (iVar1 != 0) {
                for (piVar2 = *(int **)(*piRam2014f51c + 0x10); piVar2 != (int *)0x0;
                    piVar2 = (int *)piVar2[-2]) {
                  if (((param_1 == *piVar2) && (piVar2[1] == iVar4)) && ((char)piVar2[3] == '\x01'))
                  {
                    return piVar2;
                  }
                }
              }
              iVar4 = *(int *)(iVar4 + -8);
            } while (iVar4 != 0);
          }
        }
        return (int *)0x0;
      }
    }
    if (0x427 < uVar3) {
      switch(uVar3) {
      case 0x428:
      case 0x43d:
        goto FUN_0cb62074;
      case 0x429:
      case 0x42a:
      case 0x43e:
        goto FUN_0cb6f0b0;
      default:
        break;
      }
    }
  }
  return (int *)0x0;
}


