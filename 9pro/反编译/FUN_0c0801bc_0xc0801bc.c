// FUN_0c0801bc @ 0xc0801bc  (thumb)

undefined4 FUN_0c0801bc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  char *apcStack_1c [2];
  
  pcVar1 = (code *)FUN_0c065a9c(param_3[1],apcStack_1c,0);
  if (((pcVar1 == (code *)0x0) || ((char *)param_3[1] == apcStack_1c[0])) ||
     (*apcStack_1c[0] != '\0')) {
    (**(code **)(param_1 + 0x14))(param_1,0x2c5ea266,*param_3);
    uVar2 = 0xffffffff;
  }
  else {
    (**(code **)(param_1 + 0x18))(param_1,0x2c5e8c7b,pcVar1);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}


