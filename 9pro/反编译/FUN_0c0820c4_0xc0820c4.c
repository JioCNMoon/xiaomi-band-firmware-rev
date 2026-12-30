// FUN_0c0820c4 @ 0xc0820c4  (thumb)

undefined4 FUN_0c0820c4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  char *apcStack_1c [2];
  
  iVar1 = FUN_0c065a9c(param_3[1],apcStack_1c,0);
  if (((iVar1 != 0) && ((char *)param_3[1] != apcStack_1c[0])) && (*apcStack_1c[0] == '\0')) {
    FUN_0c06e82c();
    return 0;
  }
  (**(code **)(param_1 + 0x14))(param_1,0x2c5ea266,*param_3);
  return 0xffffffff;
}


