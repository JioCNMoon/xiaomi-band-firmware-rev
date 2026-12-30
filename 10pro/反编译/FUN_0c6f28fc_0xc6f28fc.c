// FUN_0c6f28fc @ 0xc6f28fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c6f28fc(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 auStack_48 [48];
  undefined4 uStack_18;
  undefined4 uStack_c;
  
  uStack_4c = 0;
  uStack_c = param_4;
  func_0x0c4c8980(auStack_48,0,0x2e);
  uStack_50 = 0x32;
  uStack_18 = 0;
  FUN_0c415d38(&uStack_4c,&uStack_50);
  uVar1 = func_0x0c4c85b0(&uStack_4c);
  if (uVar1 < 0x10) {
    iVar2 = func_0x0c4c85b0(&uStack_4c);
    *param_2 = iVar2;
    func_0x0c4c8db0(param_1,&uStack_4c,*param_2);
    *(undefined1 *)(*param_2 + param_1) = 0;
    uVar3 = 0;
  }
  else {
    FUN_0c6f2da4(_FUN_0c6f2990,0x2cd8b440,0x2cd8b3ff,0x2cd8b820,0xdc,&uStack_4c);
    uVar3 = 99;
  }
  return uVar3;
}


