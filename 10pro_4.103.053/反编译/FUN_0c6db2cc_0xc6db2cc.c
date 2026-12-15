// FUN_0c6db2cc @ 0xc6db2cc  (thumb)

undefined4 FUN_0c6db2cc(char *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 auStack_160 [63];
  char acStack_121 [261];
  uint uStack_1c;
  
  if ((((param_1 == (char *)0x0) || (*param_1 == '\0')) ||
      (iVar1 = func_0x0c597140(param_1,0x2cc6fb04), iVar1 == 0)) ||
     (((iVar1 = func_0x0c597140(param_1,0x2cc6fa54), iVar1 == 0 ||
       (iVar1 = func_0x0c597140(param_1,0x2cc6fa74), iVar1 == 0)) ||
      ((iVar1 = func_0x0c597140(param_1,0x2cc6fabc), iVar1 == 0 ||
       ((iVar1 = func_0x0c597140(param_1,0x2cc6fa98), iVar1 == 0 ||
        (iVar1 = func_0x0c597140(param_1,0x2cc6fae0), iVar1 == 0)))))))) {
    return 0;
  }
  iVar1 = FUN_0c6e00c8();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  FUN_0c6e2db8(iVar1,0);
  func_0x0c596e18(acStack_121 + 1,0,0x108);
  iVar2 = FUN_0c9873d0(iVar1,0x2cc4ae1c,0x2cdd2fc0,9,acStack_121 + 1);
  if ((((iVar2 != 0) || (uStack_1c < 2)) || (acStack_121[uStack_1c] != -0x70)) ||
     (acStack_121[uStack_1c + 1] != '\0')) {
    uVar3 = 0xffffffff;
    goto LAB_0c6db378;
  }
  func_0x0c596e18(auStack_160,0,0x40);
  iVar2 = FUN_0c6da6c4(iVar1,acStack_121[1],param_1,auStack_160,0x40);
  if (iVar2 == 0) {
LAB_0c6db3ba:
    uVar3 = 0;
  }
  else {
    if (iVar2 == 1) {
      puVar4 = auStack_160;
      FUN_0ca4ef40(6,0,0x2cc6ff08,0x2cc6f468,0x2cdd2de8,auStack_160);
      iVar2 = FUN_0c6daea4(iVar1,acStack_121[1],auStack_160);
      if ((iVar2 == 0) && (iVar2 = FUN_0c6da6c4(iVar1,acStack_121[1],param_1,0,0), iVar2 == 0)) {
        FUN_0ca4ef40(6,0,0x2cc6ff44,0x2cc6f468,0x2cdd2de8,puVar4);
        goto LAB_0c6db3ba;
      }
      FUN_0ca4ef40(3,0,0x2cc6ff70,0x2cc6f468,0x2cdd2de8,puVar4);
    }
    uVar3 = 0xffffffff;
  }
  FUN_0c9874c0(iVar1,acStack_121[1]);
LAB_0c6db378:
  FUN_0c6e2db8(iVar1,0x4c0);
  return uVar3;
}


