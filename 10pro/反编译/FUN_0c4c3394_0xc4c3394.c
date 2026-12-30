// FUN_0c4c3394 @ 0xc4c3394  (thumb)

undefined4 FUN_0c4c3394(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_110 [260];
  
  func_0x0c4c8980(auStack_110,0,0x100);
  FUN_0c12a8bc(auStack_110,0x100,0x2cb4c494,0x2cbb2984,param_1);
  iVar1 = FUN_0c110a98(auStack_110,0x401);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(4,0x2cbb29ac,0x2cb7aa24,0x2cd27514,auStack_110,*puVar3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0c110524(iVar1,2,0,0,2);
    FUN_0c0f9e48(iVar1);
  }
  return uVar2;
}


