// FUN_0c17bb74 @ 0xc17bb74  (thumb)

undefined4 FUN_0c17bb74(int param_1,undefined4 param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  char *apcStack_1c [2];
  
  pcVar1 = (code *)sgateway(param_3[1],apcStack_1c,0);
  if (((pcVar1 == (code *)0x0) || ((char *)param_3[1] == apcStack_1c[0])) ||
     (*apcStack_1c[0] != '\0')) {
    (**(code **)(param_1 + 0x18))(param_1,0x2ccdb208,*param_3);
    uVar2 = 0xffffffff;
  }
  else {
    (**(code **)(param_1 + 0x1c))(param_1,0x2cb2e068,pcVar1);
    uVar2 = (*pcVar1)();
  }
  return uVar2;
}


