// FUN_0c226a2c @ 0xc226a2c  (thumb)

uint FUN_0c226a2c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = (uint)*(ushort *)(param_3 + 6);
  if (uVar1 == uRam20101550) {
    if (param_4 == -1) {
      while (piVar2 = *(int **)(param_3 + 0x20), piVar2 != (int *)0x0) {
        param_3 = *piVar2;
        iVar3 = piVar2[1];
        while( true ) {
          if (iVar3 != -1) {
            return 0;
          }
          uVar1 = (uint)*(ushort *)(param_3 + 6);
          if (uRam20101550 == uVar1) break;
          if (uVar1 != 0x29) goto LAB_0c226a3e;
LAB_0c226a6a:
          piVar2 = *(int **)(param_3 + 0x20);
          if (piVar2 == (int *)0x0) {
            return 0;
          }
          if (*(char *)((int)piVar2 + 0x11) != '\0') {
            FUN_0c22687c(param_1,0x2cbe20bc);
            return 0xffffffff;
          }
          param_3 = *piVar2;
          iVar3 = piVar2[1];
        }
      }
    }
  }
  else {
    if (uVar1 != 0x29) {
LAB_0c226a3e:
      return (uint)(uVar1 == 2);
    }
    if (param_4 == -1) goto LAB_0c226a6a;
  }
  return 0;
}


