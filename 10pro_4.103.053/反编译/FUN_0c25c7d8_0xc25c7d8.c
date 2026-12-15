// FUN_0c25c7d8 @ 0xc25c7d8  (thumb)

uint FUN_0c25c7d8(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_4 == -1) {
    uVar1 = (uint)*(ushort *)(param_3 + 6);
    if (uVar1 == uRam20101550) {
      piVar2 = *(int **)(param_3 + 0x20);
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      iVar3 = *piVar2;
      if (piVar2[1] == -1) goto LAB_0c25c812;
    }
    else {
      if (uVar1 != 0x29) {
        return (uint)(uVar1 == 2);
      }
      piVar2 = *(int **)(param_3 + 0x20);
      if (piVar2 != (int *)0x0) {
        if (*(char *)((int)piVar2 + 0x11) != '\0') {
          FUN_0c22687c(param_1,0x2cbe20bc);
          return 0xffffffff;
        }
        iVar3 = *piVar2;
        if (piVar2[1] != -1) {
          return 0;
        }
LAB_0c25c812:
        uVar1 = (uint)*(ushort *)(iVar3 + 6);
        if (uVar1 == uRam20101550) goto LAB_0c226a4e;
        while( true ) {
          if (uVar1 != 0x29) {
            return (uint)(uVar1 == 2);
          }
          piVar2 = *(int **)(iVar3 + 0x20);
          if (piVar2 == (int *)0x0) break;
          if (*(char *)((int)piVar2 + 0x11) != '\0') {
            FUN_0c22687c(param_1,0x2cbe20bc);
            return 0xffffffff;
          }
          iVar3 = *piVar2;
          iVar4 = piVar2[1];
          while( true ) {
            if (iVar4 != -1) {
              return 0;
            }
            uVar1 = (uint)*(ushort *)(iVar3 + 6);
            if (uRam20101550 != uVar1) break;
LAB_0c226a4e:
            piVar2 = *(int **)(iVar3 + 0x20);
            if (piVar2 == (int *)0x0) {
              return 0;
            }
            iVar3 = *piVar2;
            iVar4 = piVar2[1];
          }
        }
        return 0;
      }
    }
  }
  return 0;
}


