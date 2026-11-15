// FUN_0c0e8280 @ 0xc0e8280  (FUN_0c3a2658)

undefined4 FUN_0c0e8280(char *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  func_0x0c4c8980(param_2,0,0x68);
  if ((((*param_1 == 'p') && (param_1[1] == 'm')) && (param_1[2] == '\0')) ||
     (iVar1 = func_0x0c4c9518(param_1,0x2cb24d28), iVar1 == 0)) {
    uVar2 = 0x4124;
  }
  else {
    param_1 = param_1 + 3;
    iVar1 = func_0x0c130c48(param_1,0x2cb6604c,5);
    if (((iVar1 != 0) && (iVar1 = func_0x0c130c48(param_1,0x2cb24d2c,8), iVar1 != 0)) &&
       (iVar1 = func_0x0c130c48(param_1,0x2cb24d38,0xb), iVar1 != 0)) {
      return 0xfffffffe;
    }
    uVar2 = 0x8124;
  }
  *(undefined4 *)(param_2 + 8) = uVar2;
  return 0;
}


