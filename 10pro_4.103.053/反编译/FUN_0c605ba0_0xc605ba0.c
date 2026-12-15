// FUN_0c605ba0 @ 0xc605ba0  (thumb)

void FUN_0c605ba0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char acStack_20 [8];
  
  uVar1 = param_1;
  uVar2 = param_2;
  FUN_0ca4ef40(6,0,0x2cc47704,0x2cc454b0,0x2cdc58ac,param_1,param_2);
  FUN_0c605958();
  FUN_0c6057c8(*(undefined4 *)(iRam20105310 + 0x24),*(undefined4 *)(iRam20105310 + 0x28),
               *(undefined4 *)(iRam20105310 + 0x10),*(undefined4 *)(iRam20105310 + 0x14));
  FUN_0c9005fc(acStack_20,0x12);
  if (acStack_20[0] != '\x01') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc47738,0x2cc454b0,0x2cdc58ac,uVar1,uVar2);
  uRam20105309 = (char)param_1;
  uRam20105308 = (char)param_2;
  return;
}


