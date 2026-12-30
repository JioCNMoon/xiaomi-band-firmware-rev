// FUN_0c376d38 @ 0xc376d38  (thumb)

undefined4 FUN_0c376d38(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_98 [128];
  
  func_0x0c4c8980(auStack_98,0,0x80);
  FUN_0c12a8bc(auStack_98,0x7f,0x2cb72e30,*(undefined4 *)(param_1 + 0x2c));
  FUN_0c130d20(3,0x2cb72e54,0x2cb72c78,auStack_98);
  iVar1 = FUN_0c110a98(auStack_98,0x401);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb72e64,0x2cb72c78,*puVar4);
  }
  else {
    uVar2 = FUN_0c110524(iVar1,2,0,0,2);
    FUN_0c130d20(3,0x2cb72e7c,0x2cb72c78,uVar2);
    iVar3 = FUN_0c36fee4(param_2,iVar1,0,0,uVar2,0);
    uVar2 = FUN_0c0f9e48(iVar1);
    if (-1 < iVar3) {
      return 0;
    }
    puVar4 = (undefined4 *)FUN_0c1245bc(uVar2);
    FUN_0c130d20(3,0x2cb72e1c,0x2cb72c78,*puVar4);
  }
  return 0xffffffff;
}


