// FUN_0c45d808 @ 0xc45d808  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c45d808(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar4 = param_1;
  uVar5 = param_2;
  FUN_0c130d20(6,_FUN_0c45d8e8,0x2cb9886c,0x2cd20cdc,param_1,param_2);
  switch(param_1) {
  case 1:
  case 3:
    param_2 = 0;
    uVar3 = 0;
    uVar2 = 0;
    break;
  case 2:
    param_2 = 0;
    uVar3 = 0;
    uVar2 = 1;
    break;
  case 4:
    param_2 = 0;
    uVar3 = 0;
    uVar2 = 2;
    break;
  case 5:
    param_2 = 0;
    uVar3 = 0;
    uVar2 = 3;
    break;
  case 6:
    param_2 = 0;
    uVar2 = 4;
    uVar3 = param_2;
    break;
  case 7:
    if (99 < param_2) {
      param_2 = 100;
    }
    uVar2 = 5;
    uVar3 = (int)(short)param_2;
    break;
  default:
    FUN_0c130d20(3,0x2cb9b0a8,0x2cb9886c,0x2cd20cdc,param_1,uVar5);
    return 0;
  }
  iVar1 = FUN_0c9f67f8();
  if (iVar1 == 0) {
    iVar1 = FUN_0c47fffc();
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    else {
      iVar1 = FUN_0c480e74();
      if (iVar1 == 0) {
        FUN_0c130d20(3,0x2cb9a974,0x2cb9adb8,0x2cd20cdc,uVar4,uVar5);
        return 1;
      }
      uVar4 = 4;
    }
  }
  else {
    uVar4 = 8;
  }
  FUN_0c130d20(3,_FUN_0c45d8ec,0x2cb9adb8,0x2cd20cdc,uVar4,uVar2,uVar3);
  FUN_0c9a93e4(uVar4,uVar2,param_2);
  return 1;
}


