// FUN_0c1c8e28 @ 0xc1c8e28  (thumb)

void FUN_0c1c8e28(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined2 uStack_4c;
  undefined1 auStack_48 [44];
  
  func_0x0c596e18(auStack_48,0,0x28);
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  FUN_0c347c04(param_2,&uStack_5c);
  FUN_0ca4ef40(6,0,0x2cbc2728,&uStack_5c);
  if (param_4 == 0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cbc274c,param_4);
  iVar1 = 0;
  do {
    FUN_0c3483cc(param_3,auStack_48,0x28);
    iVar2 = iVar1 + 1;
    FUN_0ca4ef40(6,0,0x2cbc2764,iVar1,auStack_48);
    param_3 = param_3 + 0x14;
    iVar1 = iVar2;
  } while (param_4 != iVar2);
  return;
}


