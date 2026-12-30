// FUN_0c3e1ac0 @ 0xc3e1ac0  (thumb)

bool FUN_0c3e1ac0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_0c066608(param_1,0x2c6492ff,5,param_4,param_4);
  if (iVar2 == 0) {
    iVar2 = FUN_0c066608(param_1 + 6,param_2,param_3);
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


