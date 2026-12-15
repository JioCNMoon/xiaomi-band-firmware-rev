// FUN_0c59c84c @ 0xc59c84c  (thumb)

undefined4 FUN_0c59c84c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 auStack_98 [128];
  
  func_0x0c596e18(auStack_98,0,0x80);
  FUN_0ca46938(auStack_98,0x7f,0x2cc36624,*(undefined4 *)(param_1 + 0x18));
  iVar1 = FUN_0ca284b8(auStack_98,0x401);
  if (iVar1 < 0) {
    puVar4 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc36648,0x2cc364a0,*puVar4);
  }
  else {
    uVar2 = FUN_0ca27eb8(iVar1,2,0,0,2);
    FUN_0ca4ef40(3,0,0x2cc36664,0x2cc364a0,uVar2);
    iVar3 = FUN_0c562278(param_2,iVar1,0,0,uVar2,0);
    uVar2 = FUN_0ca2661c(iVar1);
    if (-1 < iVar3) {
      return 0;
    }
    puVar4 = (undefined4 *)FUN_0ca40254(uVar2);
    FUN_0ca4ef40(3,0,0x2cc36678,0x2cc364a0,*puVar4);
  }
  return 0xffffffff;
}


