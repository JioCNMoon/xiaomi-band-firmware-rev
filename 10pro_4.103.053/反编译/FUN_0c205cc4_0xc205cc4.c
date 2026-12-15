// FUN_0c205cc4 @ 0xc205cc4  (thumb)

undefined4 FUN_0c205cc4(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  char *apcStack_1c [2];
  
  iVar1 = FUN_0ca48520(param_3[1],apcStack_1c,0);
  if (((iVar1 != 0) && ((char *)param_3[1] != apcStack_1c[0])) && (*apcStack_1c[0] == '\0')) {
    FUN_0ca545cc();
    return 0;
  }
  (**(code **)(param_1 + 0x18))(param_1,0x2cd8072c,*param_3);
  return 0xffffffff;
}


