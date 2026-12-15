// polling_interval_ms @ 0xc1ebd6c  (thumb)

void polling_interval_ms(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_0c347c5c();
  iVar4 = param_3;
  FUN_0ca4ef40(6,0,0x2cbd11e0,0x2cbcb8a4,0x2cbd1080,0x2cd7acc8,uVar1,param_2,param_3);
  uVar2 = FUN_0c1ddcb0(param_1);
  iVar3 = FUN_0c1dd74c(param_1,uVar2,2,param_3 + 3U & 0xffff);
  if (iVar3 != 0) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cbd1200,0x2cbcb8a4,0x2cbd1080,0x2cd7acc8,uVar1,param_2,iVar4);
  return;
}


