// FUN_0c4226b4 @ 0xc4226b4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c4226b4(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_64;
  undefined1 auStack_60 [64];
  
  func_0x0c4c8980(auStack_60,0,0x40);
  uVar1 = FUN_0c131664(0);
  FUN_0c41e9fc(auStack_60,&uStack_64);
  FUN_0c12a83c(param_1,0x2cb92928,0xd6256,auStack_60,uVar1);
  uVar1 = func_0x0c4c85b0(param_1);
  *param_2 = uVar1;
  FUN_0c6f8584(param_1,uVar1,auStack_60,uStack_64,0x2cb92978,0x40,_FUN_0c422748,0x20,param_3,param_4
              );
  FUN_0c130d20(4,0x2cb929fc,0x2cb91c34,0x2cd1d754,param_1);
  return 1;
}


