// FUN_0c2692c0 @ 0xc2692c0  (thumb)

void FUN_0c2692c0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0c268f10();
  iVar2 = FUN_0c1c073c(param_1,2);
  if (iVar2 != 0) {
    watch_sport_swim_outdoor(iVar2,uVar1,0x13,0,0xe);
  }
  iVar3 = FUN_0c2e6c74();
  if (((iVar3 != 0) && (iVar3 = watch_stress(param_1,0), iVar3 == 1)) && (iVar2 != 0)) {
    watch_sport_swim_outdoor(iVar2,uVar1,0x10,0,0xe);
  }
  return;
}


