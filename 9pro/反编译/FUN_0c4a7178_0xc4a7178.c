// FUN_0c4a7178 @ 0xc4a7178  (thumb)

void FUN_0c4a7178(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 auStack_118 [260];
  
  if (param_2 != (undefined1 *)0x0) {
    func_0x0c4349c0(auStack_118,0,0x100);
    puVar2 = param_2;
    for (uVar3 = 0; (puVar2 != param_2 + param_3 && (uVar3 < 0xff)); uVar3 = uVar3 + iVar1) {
      iVar1 = func_0x0c434628(auStack_118 + uVar3,0x100 - uVar3,param_1,*puVar2);
      puVar2 = puVar2 + 1;
    }
    if (iRam200e9c94 == 0) {
      FUN_0c06b0e8(2,0x2c63ffd7,auStack_118);
    }
    else {
      num_redirects(auStack_118,1,uVar3);
      num_redirects(0x2c77f9e2,1,2,iRam200e9c94);
      FUN_0c06a2d0(iRam200e9c94);
    }
  }
  return;
}


