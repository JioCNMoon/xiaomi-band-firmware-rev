// FUN_0c3dc49c @ 0xc3dc49c  (thumb)

uint FUN_0c3dc49c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0) {
    uVar3 = 0x2c754efa;
  }
  else {
    iVar2 = FUN_0c3dc41c();
    if (iVar2 != 0) {
      bVar1 = *(byte *)(iVar2 + 1);
      FUN_0c070790();
      return (uint)bVar1;
    }
    uVar3 = 0x2c754f1a;
  }
  FUN_0c06b0e8(3,uVar3,0x2c69dc67,0x2c7584b7,param_4);
  return 0xffffffff;
}


