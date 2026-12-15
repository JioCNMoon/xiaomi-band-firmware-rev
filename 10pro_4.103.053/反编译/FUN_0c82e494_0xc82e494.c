// FUN_0c82e494 @ 0xc82e494  (thumb)

void FUN_0c82e494(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c82d8f4(param_1,iRam201158bc == *(int *)(param_2 + 0x18));
  if (iVar1 != 0) {
    if (*(char *)(param_2 + 0x14) == '\0') {
      FUN_0c82e060(iVar1,param_2);
      uVar2 = 0xc82d84d;
    }
    else {
      FUN_0c82dcdc();
      uVar2 = 0xc82d769;
    }
    (*(code *)0x2c6c0d)(param_1,uVar2,4,param_2);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded244,0x2cc23330);
  return;
}


