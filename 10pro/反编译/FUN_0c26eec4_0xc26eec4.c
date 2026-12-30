// FUN_0c26eec4 @ 0xc26eec4  (thumb)

undefined4 FUN_0c26eec4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  if (piRam201036a8 != (int *)0x0) {
    iVar1 = FUN_0c26d30c(iRam201036ac,0x2cb31d9c,param_3,piRam201036a8,param_4);
    if (iVar1 == 0) goto LAB_0c26ef00;
    piVar3 = (int *)0x2ccf7010;
    iVar2 = 0x2cb4813c;
    do {
      iRam201036ac = iVar1;
      iVar1 = FUN_0c26d30c(iVar1,iVar2);
      if (iVar1 == 0) goto LAB_0c26ef00;
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
    } while (iVar2 != 0);
    iRam201036ac = iVar1;
    if (piRam201036a8 != (int *)0x0) {
      for (puVar4 = (undefined4 *)*piRam201036a8; puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        iVar1 = FUN_0c26d30c(iRam201036ac,*puVar4);
        if (iVar1 == 0) {
          iVar1 = 0;
          goto LAB_0c26ef00;
        }
        iRam201036ac = iVar1;
      }
    }
    iVar1 = FUN_0c26d30c(iRam201036ac,0x2cb31d9c);
    if ((iVar1 == 0) || (iRam201036ac = iVar1, iVar1 = FUN_0c26d30c(iVar1,0x2cb48270), iVar1 == 0))
    goto LAB_0c26ef00;
    iRam201036ac = iVar1;
    FUN_0c26d344(piRam201036a8);
    piRam201036a8 = (int *)0x0;
  }
  iVar1 = FUN_0c26d30c(iRam201036ac,0x2cb31d9c,param_3,piRam201036a8,param_4);
  if (((iVar1 != 0) && (iRam201036ac = iVar1, iVar1 = FUN_0c26d30c(iVar1,0x2cb48188), iVar1 != 0))
     && (iRam201036ac = iVar1, iVar1 = FUN_0c26d30c(iVar1,0x2cb31d9c), iVar1 != 0)) {
    iRam201036ac = iVar1;
    return 0;
  }
LAB_0c26ef00:
  FUN_0c26d344(iRam201036b4);
  iRam201036b4 = iVar1;
  FUN_0c26d344(iRam201036b0);
  iRam201036b0 = iVar1;
  FUN_0c26d344(iRam201036ac);
  iRam201036ac = iVar1;
  FUN_0c26d344(piRam201036a8);
  piRam201036a8 = (int *)iVar1;
  FUN_0c26d344(uRam201036a4);
  uRam201036a4 = 0;
  return 0x1b;
}


