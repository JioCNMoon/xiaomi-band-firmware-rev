// FUN_0c13caf8 @ 0xc13caf8  (FUN_0c3a2658)

undefined4 FUN_0c13caf8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_2 + 8) = 0;
  iVar1 = func_0x0c4c9518(param_1,0x2cb26470,param_3,0,param_4);
  if ((iVar1 == 0) || (iVar1 = func_0x0c4c9518(param_1,0x2cb2af1c), iVar1 == 0)) {
    uVar3 = 0x4124;
  }
  else {
    if (*(char *)(param_1 + 4) != '\0') {
      iVar1 = FUN_0c1306d8(param_1);
      if (iVar1 == 0) {
        func_0x0c130d20(3,0x2cb2af24,0x2ccc0ce8);
        return 0xfffffff4;
      }
      func_0x0c1252e8();
      iVar2 = func_0x0c13c6e4();
      ssh(iVar1);
      if (iVar2 == 0) {
        func_0x0c130d20(3,0x2cb262f0,0x2ccc0ce8,param_1);
        return 0xfffffffe;
      }
    }
    uVar3 = 0x8124;
  }
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 8) = uVar3;
  *(undefined2 *)(param_2 + 0x58) = 0;
  return 0;
}


