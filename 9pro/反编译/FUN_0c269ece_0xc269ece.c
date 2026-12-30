// FUN_0c269ece @ 0xc269ece  (thumb)

void FUN_0c269ece(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar1 = FUN_0c268f10(param_2);
  FUN_0c1bafe2(uVar1,1,0);
  uVar2 = FUN_0c1debbc(param_2);
  get_connect_state(uVar2,3);
  watch_sport_swim_outdoor(uVar2,uVar1,0x15,0,0);
  uVar3 = FUN_0c268ff0(param_2);
  FUN_0c1bafe2(uVar3,5,0);
  iVar4 = FUN_0c2e6c74();
  if (iVar4 != 0) {
    FUN_0c1bafe2(uVar1,3,0);
    watch_sport_swim_outdoor(uVar2,uVar1,0x12,0,0);
  }
  FUN_0c269540(param_2);
  return;
}


