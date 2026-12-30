// FUN_0c46f798 @ 0xc46f798  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46f798(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  switch(param_1) {
  case 2:
  case 4:
    FUN_0c46f740(param_2 + 8);
    return;
  default:
    uVar2 = 4;
    uVar4 = 0x2c6c4dc9;
    uVar3 = 0x2c79a343;
    break;
  case 5:
  case 7:
    iVar5 = *(int *)(param_2 + 8);
    if (iVar5 != 0) {
      while (iVar5 != *(int *)(iVar5 + 4)) {
        iVar1 = FUN_0c28b4ce(iVar5);
        FUN_0c46f740();
        if (iVar1 != 0) {
          FUN_0c070790(iVar1);
        }
      }
      if (*(int *)(param_2 + 8) == 0) {
        return;
      }
      FUN_0c070790();
      *(undefined4 *)(param_2 + 8) = 0;
      return;
    }
    uVar2 = 3;
    uVar4 = 0x2c69d82e;
    param_1 = 0x2c79a339;
    uVar3 = 0x2c63b1de;
  }
  FUN_0c06b0e8(uVar2,uVar3,uVar4,_FUN_0c46f818,param_1);
  return;
}


