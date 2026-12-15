// FUN_0c365230 @ 0xc365230  (thumb)

undefined4 FUN_0c365230(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == (int *)0x0) {
    return 1;
  }
  piVar4 = piRam20102d7c;
  if (piRam20102d7c != (int *)0x20102d7c) {
    do {
      if (param_2 == piVar4) {
        if (cRam20102d60 != '\0') {
          cRam20102d61 = cRam20102d61 + -1;
          if (param_1 != (int *)0x0) {
            *param_1 = param_2[0x13];
          }
          piVar2 = (int *)*piRam20102d74;
          piVar4 = piRam20102d74;
          while (piVar1 = piVar2, piVar4 != (int *)0x20102d74) {
            if (param_2 == (int *)piVar4[8]) {
              FUN_0c360af8((*(ushort *)(piVar4 + 2) & 0x1f) * 2 + 1);
              FUN_0c364ea4(piVar4);
              piVar2 = (int *)*piVar1;
              piVar4 = piVar1;
            }
            else {
              piVar2 = (int *)*piVar1;
              piVar4 = piVar1;
            }
          }
          FUN_0c3651a4(param_2);
          piVar4 = (int *)param_2[1];
          *(int **)(*param_2 + 4) = piVar4;
          *piVar4 = *param_2;
          FUN_0ca57f88(param_2);
          return 0;
        }
        return 2;
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)0x20102d7c);
  }
  iVar3 = FUN_0c367338(4);
  if (iVar3 != 0) {
    FUN_0ca4ef40(4,0,0x2cc0050c,param_2);
  }
  return 1;
}


