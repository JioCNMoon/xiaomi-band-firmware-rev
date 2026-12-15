// FUN_0c79e1d0 @ 0xc79e1d0  (thumb)

int * FUN_0c79e1d0(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  bool bVar5;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc98724,0x2cc966e4,0x2cde306c);
  }
  else {
    piVar3 = param_1 + 2;
    if (*param_1 * 0x12 != 0) {
      uVar4 = 0;
      piVar2 = piVar3;
      if (param_2 == 0xb) {
        do {
          iVar1 = FUN_0c7984a8(3,*piVar2);
          if ((iVar1 != 0) && (bVar5 = uVar4 == param_3, uVar4 = uVar4 + 1 & 0xffff, bVar5)) {
            return piVar2;
          }
          piVar2 = (int *)((int)piVar2 + 0x12);
        } while (piVar2 != (int *)((int)piVar3 + *param_1 * 0x12));
      }
      else if (param_2 == 0x1c) {
        do {
          iVar1 = FUN_0c7984a8(6,*piVar2);
          if (iVar1 == 0) {
            iVar1 = *param_1;
          }
          else {
            if (param_3 == uVar4) {
              return piVar2;
            }
            iVar1 = *param_1;
            uVar4 = uVar4 + 1 & 0xffff;
          }
          piVar2 = (int *)((int)piVar2 + 0x12);
        } while (piVar2 != (int *)((int)piVar3 + iVar1 * 0x12));
      }
      else {
        do {
          iVar1 = *piVar2;
          switch(param_2) {
          case 0x4c:
            while( true ) {
              while( true ) {
                iVar1 = FUN_0c7984a8(1,iVar1);
                if (iVar1 != 0) break;
                if ((int *)((int)piVar2 + 0x12) == (int *)((int)piVar3 + *param_1 * 0x12)) {
                  return (int *)0x0;
                }
                iVar1 = *(int *)((int)piVar2 + 0x12);
                piVar2 = (int *)((int)piVar2 + 0x12);
              }
              if (param_3 == uVar4) {
                return piVar2;
              }
              if ((int *)((int)piVar2 + 0x12) == (int *)((int)piVar3 + *param_1 * 0x12)) break;
              iVar1 = *(int *)((int)piVar2 + 0x12);
              piVar2 = (int *)((int)piVar2 + 0x12);
              uVar4 = uVar4 + 1 & 0xffff;
            }
            return (int *)0x0;
          case 0x4d:
            while( true ) {
              while( true ) {
                iVar1 = FUN_0c7984a8(2,iVar1);
                if (iVar1 != 0) break;
                if ((int *)((int)piVar2 + 0x12) == (int *)((int)piVar3 + *param_1 * 0x12)) {
                  return (int *)0x0;
                }
                iVar1 = *(int *)((int)piVar2 + 0x12);
                piVar2 = (int *)((int)piVar2 + 0x12);
              }
              if (param_3 == uVar4) {
                return piVar2;
              }
              if ((int *)((int)piVar2 + 0x12) == (int *)((int)piVar3 + *param_1 * 0x12)) break;
              iVar1 = *(int *)((int)piVar2 + 0x12);
              piVar2 = (int *)((int)piVar2 + 0x12);
              uVar4 = uVar4 + 1 & 0xffff;
            }
            return (int *)0x0;
          case 0x4f:
            while( true ) {
              while( true ) {
                iVar1 = FUN_0c7984a8(4,iVar1);
                if (iVar1 != 0) break;
                if ((int *)((int)piVar2 + 0x12) == (int *)((int)piVar3 + *param_1 * 0x12)) {
                  return (int *)0x0;
                }
                iVar1 = *(int *)((int)piVar2 + 0x12);
                piVar2 = (int *)((int)piVar2 + 0x12);
              }
              if (param_3 == uVar4) {
                return piVar2;
              }
              if ((int *)((int)piVar2 + 0x12) == (int *)((int)piVar3 + *param_1 * 0x12)) break;
              iVar1 = *(int *)((int)piVar2 + 0x12);
              piVar2 = (int *)((int)piVar2 + 0x12);
              uVar4 = uVar4 + 1 & 0xffff;
            }
            return (int *)0x0;
          case 0x50:
            while( true ) {
              while( true ) {
                iVar1 = FUN_0c7984a8(5,iVar1);
                if (iVar1 != 0) break;
                if ((int *)((int)piVar2 + 0x12) == (int *)((int)piVar3 + *param_1 * 0x12)) {
                  return (int *)0x0;
                }
                iVar1 = *(int *)((int)piVar2 + 0x12);
                piVar2 = (int *)((int)piVar2 + 0x12);
              }
              if (param_3 == uVar4) {
                return piVar2;
              }
              if ((int *)((int)piVar2 + 0x12) == (int *)((int)piVar3 + *param_1 * 0x12)) break;
              iVar1 = *(int *)((int)piVar2 + 0x12);
              piVar2 = (int *)((int)piVar2 + 0x12);
              uVar4 = uVar4 + 1 & 0xffff;
            }
            return (int *)0x0;
          }
          if ((param_2 == iVar1) && (bVar5 = param_3 == uVar4, uVar4 = uVar4 + 1 & 0xffff, bVar5)) {
            return piVar2;
          }
          piVar2 = (int *)((int)piVar2 + 0x12);
        } while (piVar2 != (int *)((int)piVar3 + *param_1 * 0x12));
      }
    }
  }
  return (int *)0x0;
}


