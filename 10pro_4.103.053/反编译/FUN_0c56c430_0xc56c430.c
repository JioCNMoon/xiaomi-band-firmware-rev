// FUN_0c56c430 @ 0xc56c430  (thumb)

undefined4 FUN_0c56c430(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_98 [132];
  
  func_0x0c596e18(auStack_98,0,0x80);
  FUN_0ca46938(auStack_98,0x7f,0x2cc31944);
  FUN_0ca4ef40(6,0,0x2cc31970,0x2cc31968,auStack_98);
  iVar1 = FUN_0ca284b8(auStack_98,0x401);
  if (iVar1 < 0) {
    puVar3 = (undefined4 *)FUN_0ca40254();
    FUN_0ca4ef40(3,0,0x2cc31980,0x2cc31968,*puVar3);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0ca27eb8(iVar1,2,0,0,2);
    FUN_0ca4ef40(6,0,0x2cc31990,0x2cc31968,uVar2);
    uVar2 = FUN_0c562278(param_1,iVar1,0,0,uVar2,0);
    FUN_0ca2661c(iVar1);
  }
  return uVar2;
}


