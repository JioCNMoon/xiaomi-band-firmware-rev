// FUN_0c1a08ac @ 0xc1a08ac  (thumb)

int FUN_0c1a08ac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_0c19d6c0(param_1,0xffffffff);
  if (iVar1 == 0) {
    FUN_0c19d3c4(param_1,0xfffffffe);
    iVar1 = -1;
  }
  else {
    uVar2 = FUN_0c19d380(param_1,param_2);
    FUN_0c19e670(param_1,uVar2,0,0);
    iVar1 = FUN_0c19dc40(param_1,0xffffffff,0);
    FUN_0c19d3c4(param_1,0xfffffffe);
    if (iVar1 == 0) {
      iVar1 = FUN_0c19de50(param_1,uVar2);
      iVar1 = iVar1 + 1;
      iVar3 = iVar1 >> 0x1f;
    }
    else {
      iVar3 = iVar1 >> 0x1f;
      FUN_0c19e670(param_1,uVar2,iVar1,iVar3);
      FUN_0c19ecbc(param_1,uVar2,0,0);
    }
    FUN_0c19ecbc(param_1,uVar2,iVar1,iVar3);
  }
  return iVar1;
}


