// FUN_0c17bf80 @ 0xc17bf80  (FUN_0c3a2658)

undefined4 FUN_0c17bf80(int param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  char *apcStack_1c [2];
  
  iVar1 = FUN_0c12c1a0(param_3[1],apcStack_1c,0);
  if (((iVar1 != 0) && ((char *)param_3[1] != apcStack_1c[0])) && (*apcStack_1c[0] == '\0')) {
    func_0x0c135c14();
    return 0;
  }
  (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,*param_3);
  return 0xffffffff;
}


