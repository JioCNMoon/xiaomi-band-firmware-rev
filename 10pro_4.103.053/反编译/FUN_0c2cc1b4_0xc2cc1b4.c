// FUN_0c2cc1b4 @ 0xc2cc1b4  (thumb)

undefined4 FUN_0c2cc1b4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  if (piRam20101870 != (int *)0x0) {
    iVar1 = FUN_0c2ca5e0(iRam20101874,0x2ccef414,param_3,piRam20101870,param_4);
    if (iVar1 == 0) goto LAB_0c2cc1f0;
    piVar3 = (int *)0x2cd97ff4;
    iVar2 = 0x2cbef868;
    do {
      iRam20101874 = iVar1;
      iVar1 = FUN_0c2ca5e0(iVar1,iVar2);
      if (iVar1 == 0) goto LAB_0c2cc1f0;
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
    } while (iVar2 != 0);
    iRam20101874 = iVar1;
    if (piRam20101870 != (int *)0x0) {
      for (puVar4 = (undefined4 *)*piRam20101870; puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        iVar1 = FUN_0c2ca5e0(iRam20101874,*puVar4);
        if (iVar1 == 0) {
          iVar1 = 0;
          goto LAB_0c2cc1f0;
        }
        iRam20101874 = iVar1;
      }
    }
    iVar1 = FUN_0c2ca5e0(iRam20101874,0x2ccef414);
    if ((iVar1 == 0) || (iRam20101874 = iVar1, iVar1 = FUN_0c2ca5e0(iVar1,0x2cbef99c), iVar1 == 0))
    goto LAB_0c2cc1f0;
    iRam20101874 = iVar1;
    FUN_0c2ca618(piRam20101870);
    piRam20101870 = (int *)0x0;
  }
  iVar1 = FUN_0c2ca5e0(iRam20101874,0x2ccef414,param_3,piRam20101870,param_4);
  if (((iVar1 != 0) && (iRam20101874 = iVar1, iVar1 = FUN_0c2ca5e0(iVar1,0x2cbef8b4), iVar1 != 0))
     && (iRam20101874 = iVar1, iVar1 = FUN_0c2ca5e0(iVar1,0x2ccef414), iVar1 != 0)) {
    iRam20101874 = iVar1;
    return 0;
  }
LAB_0c2cc1f0:
  FUN_0c2ca618(iRam2010187c);
  iRam2010187c = iVar1;
  FUN_0c2ca618(iRam20101878);
  iRam20101878 = iVar1;
  FUN_0c2ca618(iRam20101874);
  iRam20101874 = iVar1;
  FUN_0c2ca618(piRam20101870);
  piRam20101870 = (int *)iVar1;
  FUN_0c2ca618(uRam2010186c);
  uRam2010186c = 0;
  return 0x1b;
}


