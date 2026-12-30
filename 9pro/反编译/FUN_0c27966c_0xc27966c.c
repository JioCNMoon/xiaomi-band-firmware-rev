// FUN_0c27966c @ 0xc27966c  (thumb)

void FUN_0c27966c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_0c1deba0(param_2);
  uVar2 = FUN_0c1debbc(param_2);
  FUN_0c1bbaba(param_2,8);
  FUN_0c1bbaba(param_2,0x10);
  get_connect_state(uVar2,3);
  iVar3 = FUN_0c2e6c74();
  if (iVar3 == 0) {
    FUN_0c1bafe2(uVar2,7,0x28,0);
    uVar2 = 7;
  }
  else {
    FUN_0c1bafe2(uVar2,8,0xffffffd8,0);
    uVar2 = 8;
  }
  FUN_0c1bafe2(uVar1,uVar2,0);
  return;
}


