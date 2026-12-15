// FUN_0c9d62d8 @ 0xc9d62d8  (thumb)

void FUN_0c9d62d8(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 auStack_118 [260];
  
  if (param_2 != (undefined1 *)0x0) {
    func_0x0cbbb510(auStack_118,0,0x100);
    puVar2 = param_2;
    for (uVar3 = 0; (puVar2 != param_2 + param_3 && (uVar3 < 0xff)); uVar3 = uVar3 + iVar1) {
      iVar1 = func_0x0cbbb3d0(auStack_118 + uVar3,0x100 - uVar3,param_1,*puVar2);
      puVar2 = puVar2 + 1;
    }
    if (iRam2012724c == 0) {
      FUN_0ca4ef40(2,0,0x2ce16d4e,auStack_118);
    }
    else {
      FUN_0ca47704(auStack_118,1,uVar3);
      FUN_0ca47704(0x2ce16d50,1,2,iRam2012724c);
      FUN_0ca47870(iRam2012724c);
    }
  }
  return;
}


