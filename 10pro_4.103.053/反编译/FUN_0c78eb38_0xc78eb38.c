// FUN_0c78eb38 @ 0xc78eb38  (thumb)

undefined4 FUN_0c78eb38(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_410 [1024];
  
  FUN_0c917f6c(param_1 + 0x18,auStack_410);
  FUN_0ca4ef40(3,0,0x2cc950f4,0x2cc946f0,0x2cde0ba0,auStack_410);
  iVar1 = FUN_0ca284b8(auStack_410,0x401);
  if (-1 < iVar1) {
    FUN_0ca27eb8(iVar1,0,0,0,0);
    uVar2 = FUN_0ca27eb8(iVar1,2,0,0,2);
    FUN_0ca2661c(iVar1);
    return uVar2;
  }
  FUN_0ca4ef40(3,0,0x2cc95120,0x2cc946f0,0x2cde0ba0,auStack_410);
  return 0;
}


