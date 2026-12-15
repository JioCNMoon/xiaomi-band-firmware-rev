// FUN_0c35bae0 @ 0xc35bae0  (thumb)

int FUN_0c35bae0(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *unaff_r5;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca3dfe4(0x2cbfd7b8,0xe2,0);
  }
  else {
    unaff_r5 = (int *)*param_1;
    cVar1 = *(char *)(param_1 + 1);
    iVar3 = FUN_0c367338(7);
    if (iVar3 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfd7fc,0x2cda038c);
    }
    iVar3 = FUN_0ca57f88(param_1);
    if (cRam20101f38 == '\0') {
      return iVar3;
    }
    piVar5 = piRam20101f40;
    piVar2 = piRam20101f40;
    if (unaff_r5 == (int *)0x0) {
      while( true ) {
        if (piVar5 == (int *)0x20101f40) {
          iVar3 = FUN_0c367338(7);
          if (iVar3 == 0) {
            return 0;
          }
          iVar3 = FUN_0ca4ef40(7,0,0x2cbfd83c,0x2cda038c,cVar1);
          return iVar3;
        }
        if ((char)piVar5[3] == cVar1) break;
        piVar5 = (int *)*piVar5;
      }
LAB_0c35bb4e:
      iVar3 = FUN_0cb8bf24((char)piVar5[3]);
      if (iVar3 != 0) {
        iVar4 = FUN_0c367338(3);
        if (iVar4 != 0) {
          FUN_0ca4ef40(3,0,0x2cbfe998,0x2cda0750,iVar3);
        }
        iVar3 = 1;
      }
      return iVar3;
    }
    for (; piVar2 != (int *)0x20101f40; piVar2 = (int *)*piVar2) {
      piVar5 = unaff_r5;
      if (unaff_r5 == piVar2) goto LAB_0c35bb4e;
    }
    iVar3 = FUN_0c367338(7);
    if (iVar3 == 0) {
      return 0;
    }
  }
  iVar3 = FUN_0ca4ef40(7,0,0x2cbfd810,0x2cda038c,unaff_r5);
  return iVar3;
}


