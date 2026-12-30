// FUN_0c289830 @ 0xc289830  (thumb)

undefined4 FUN_0c289830(int param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iStack_54;
  undefined1 auStack_50 [64];
  
  FUN_0c066740(&iStack_54,0x44);
  iVar1 = FUN_0c283ebc(&iStack_54);
  if (iVar1 < 0) {
    uVar2 = 0x2c6c2ce3;
  }
  else {
    iVar1 = 0;
    piVar3 = &iStack_54;
    do {
      iVar1 = iVar1 + 1;
      if (*piVar3 == param_1) {
        *(undefined1 *)(piVar3 + 1) = param_2;
      }
      piVar3 = piVar3 + 2;
    } while (iVar1 != 8);
    iVar1 = FUN_0c283f44(&iStack_54);
    if (-1 < iVar1) {
      return 0;
    }
    uVar2 = 0x2c6c18f2;
  }
  FUN_0c06b0e8(3,uVar2,0x2c68b293,0x2c6c37de);
  return 0xffffffff;
}


