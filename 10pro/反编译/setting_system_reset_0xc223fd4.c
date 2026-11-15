// setting_system_reset @ 0xc223fd4  (FUN_0c3a2658)

/* WARNING: Type propagation algorithm not settling */

int setting_system_reset(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_28;
  int aiStack_24 [4];
  
  uStack_28 = param_3;
  aiStack_24[0] = param_2;
  iVar1 = func_0x0c13dab4(param_1,1,5,aiStack_24,4);
  if (iVar1 != 0) {
LAB_0c22401a:
    piVar2 = (int *)func_0x0c1245bc();
    return -*piVar2;
  }
  if (aiStack_24[0] != 0) {
    aiStack_24[1] = 1;
    aiStack_24[2] = 10;
    iVar1 = func_0x0c13dab4(param_1,6,0x11,&uStack_28,4);
    if (((iVar1 != 0) || (iVar1 = func_0x0c13dab4(param_1,6,0x12,aiStack_24 + 1,4), iVar1 != 0)) ||
       (iVar1 = func_0x0c13dab4(param_1,6,0x13,aiStack_24 + 2,4), iVar1 != 0)) goto LAB_0c22401a;
  }
  return 0;
}


