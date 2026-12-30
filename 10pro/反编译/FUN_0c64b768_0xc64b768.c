// FUN_0c64b768 @ 0xc64b768  (thumb)

void FUN_0c64b768(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = FUN_0c2e8f98();
  iVar3 = param_3;
  FUN_0c130d20(6,0x2cc14538,0x2cb9da58,0x2cd4ab44,uVar1,param_2,param_3);
  iVar2 = FUN_0c64a508(param_1,param_3 + 3U & 0xffff);
  if (iVar2 != 0) {
    return;
  }
  FUN_0c130d20(3,0x2cc14554,0x2cb9da58,0x2cd4ab44,uVar1,param_2,iVar3);
  return;
}


