// FUN_0c37f71c @ 0xc37f71c  (thumb)

void FUN_0c37f71c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_3 == 0) {
    iVar1 = hostname();
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cb748e0,0x2cb71b50,0x2cb7480c,param_1);
      return;
    }
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar4 = *puVar2;
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = FUN_0c1306fc(*puVar2);
    FUN_0c130d20(6,0x2cb748fc,0x2cb71b50,0x2cb7480c,param_1,uVar4,uVar3);
    return;
  }
  FUN_0c130d20(6,0x2cb748a8,0x2cb71b50,0x2cb7480c,param_1,param_2);
  iVar1 = FUN_0c1112e8(param_1,param_2);
  if (-1 < iVar1) {
    return;
  }
  FUN_0c130d20(3,0x2cb748bc,0x2cb71b50,0x2cb7480c,param_1,param_2);
  return;
}


