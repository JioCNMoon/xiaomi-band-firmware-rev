// scroll_to_next @ 0xc373a80  (thumb)

void scroll_to_next(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [32];
  
  iVar3 = param_1 + 0x68;
  iVar1 = func_0x0c363fe8(iVar3);
  if (param_1 + 0x6c == iVar1) {
    func_0x0c07813e(auStack_48,param_2);
    func_0x0c4695f0(auStack_38,param_3);
    FUN_0c370180(auStack_50,iVar3,auStack_48);
    FUN_0c36de14(auStack_38);
    func_0x0c0761d8(auStack_48);
  }
  else {
    uVar2 = FUN_0c373a20(iVar3);
    FUN_0c370000(uVar2,param_3);
  }
  return;
}


