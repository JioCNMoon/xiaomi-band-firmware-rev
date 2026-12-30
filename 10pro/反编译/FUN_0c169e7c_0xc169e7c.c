// FUN_0c169e7c @ 0xc169e7c  (thumb)

void FUN_0c169e7c(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 auStack_118 [260];
  
  if (param_2 != (undefined1 *)0x0) {
    func_0x0c4c8980(auStack_118,0,0x100);
    puVar2 = param_2;
    for (uVar3 = 0; (puVar2 != param_2 + param_3 && (uVar3 < 0xff)); uVar3 = uVar3 + iVar1) {
      iVar1 = func_0x0c4c9250(auStack_118 + uVar3,0x100 - uVar3,param_1,*puVar2);
      puVar2 = puVar2 + 1;
    }
    if (iRam200fe2e4 == 0) {
      FUN_0c130d20(2,0x2cccdf30,auStack_118);
    }
    else {
      FUN_0c12b54c(auStack_118,1,uVar3);
      FUN_0c12b54c(0x2cccdf32,1,2,iRam200fe2e4);
      FUN_0c12b678(iRam200fe2e4);
    }
  }
  return;
}


