// FUN_0c6f2990 @ 0xc6f2990  (thumb)

undefined4 FUN_0c6f2990(int param_1,int *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 auStack_50 [48];
  undefined4 uStack_20;
  undefined4 uStack_14;
  
  uStack_54 = 0;
  uStack_14 = param_3;
  func_0x0c4c8980(auStack_50,0,0x2e);
  uStack_58 = 0x32;
  uStack_20 = 0;
  FUN_0c415d80(&uStack_54,&uStack_58);
  uVar1 = func_0x0c4c85b0(&uStack_54);
  if (uVar1 < 0x18) {
    iVar2 = func_0x0c4c85b0(&uStack_54);
    *param_2 = iVar2;
    func_0x0c4c8db0(param_1,&uStack_54,*param_2);
    *(undefined1 *)(*param_2 + param_1) = 0;
    uVar3 = 0;
  }
  else {
    FUN_0c6f2da4(0x2cd8b610,0x2cd8b440,0x2cd8b3ff,0x2cd8b83c,0xeb,&uStack_54);
    uVar3 = 99;
  }
  return uVar3;
}


