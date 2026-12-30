// FUN_0c3073f0 @ 0xc3073f0  (thumb)

int FUN_0c3073f0(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 auStack_34 [24];
  
  if (param_2 < 1) {
    iVar3 = -6;
  }
  else {
    uVar1 = FUN_0c12bcd8(*param_3);
    if (param_2 == 2) {
      uVar2 = sgateway(param_3[1],0,0x10);
    }
    else {
      uVar2 = 0x1101;
    }
    FUN_0c2e9420(auStack_34,uVar2);
    iVar3 = SeApi_Crackkey_lower_layer(param_1,uRam20105118,uVar1,auStack_34,8);
    if (iVar3 != 0) {
      FUN_0c12a810(0x2cb5a340,uVar1,uVar2);
      iVar3 = -9;
    }
  }
  return iVar3;
}


