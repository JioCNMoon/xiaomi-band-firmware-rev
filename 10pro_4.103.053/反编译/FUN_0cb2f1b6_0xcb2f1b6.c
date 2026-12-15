// FUN_0cb2f1b6 @ 0xcb2f1b6  (thumb)

void FUN_0cb2f1b6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_278 [512];
  undefined1 auStack_78 [64];
  undefined1 auStack_38 [32];
  undefined1 *puStack_18;
  
  puStack_18 = &stack0x00000004;
  FUN_0cb2f16c(0,auStack_38);
  func_0x0cbbb510(auStack_78,0,0x40);
  func_0x0cbbb510(auStack_278,0,0x200);
  iRam2014b980 = iRam2014b980 + 1;
  iVar1 = FUN_0ca46938(auStack_278,0x200,0x2cd18494,auStack_78,iRam2014b980);
  FUN_0ca46ac0(auStack_278 + iVar1,0x200 - iVar1,param_5,puStack_18);
  switch(param_2) {
  case 0:
    FUN_0c61c290(0x2cbe8de4,auStack_278);
    break;
  case 1:
    FUN_0c61c290(0x2cbe8de4,auStack_278);
    break;
  case 2:
    FUN_0c61c290(0x2cbe8de4,auStack_278);
    break;
  case 3:
    FUN_0c61c290(0x2cbe8de4,auStack_278);
    break;
  case 4:
    FUN_0c61c290(0x2cbe8de4,auStack_278);
    break;
  case 5:
    FUN_0c61c290(0x2cbe8de4,auStack_278);
    break;
  default:
    FUN_0c61c290(0x2cbe8de4,auStack_278);
  }
  return;
}


