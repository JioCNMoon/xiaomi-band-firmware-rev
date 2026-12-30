// FUN_0c542e80 @ 0xc542e80  (thumb)

undefined4 FUN_0c542e80(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [12];
  
  FUN_0c130ab8(auStack_1c,param_1,5);
  iVar1 = FUN_0c12bcd8(auStack_1c);
  param_2[5] = iVar1 + -0x76c;
  FUN_0c130ab8(auStack_1c,param_1 + 5,3);
  iVar1 = FUN_0c12bcd8(auStack_1c);
  param_2[4] = iVar1 + -1;
  FUN_0c130ab8(auStack_1c,param_1 + 8,3);
  uVar2 = FUN_0c12bcd8(auStack_1c);
  param_2[3] = uVar2;
  FUN_0c130ab8(auStack_1c,param_1 + 0xb,3);
  uVar2 = FUN_0c12bcd8(auStack_1c);
  param_2[2] = uVar2;
  FUN_0c130ab8(auStack_1c,param_1 + 0xe,3);
  uVar2 = FUN_0c12bcd8(auStack_1c);
  param_2[1] = uVar2;
  FUN_0c130ab8(auStack_1c,param_1 + 0x11,3);
  uVar2 = FUN_0c12bcd8(auStack_1c);
  *param_2 = uVar2;
  return 1;
}


