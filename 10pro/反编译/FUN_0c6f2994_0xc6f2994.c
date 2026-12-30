// FUN_0c6f2994 @ 0xc6f2994  (thumb)

undefined4 FUN_0c6f2994(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 auStack_3c [48];
  undefined4 uStack_c;
  
  uStack_40 = 0;
  func_0x0c4c8980(auStack_3c,0,0x2e);
  uStack_44 = 0x32;
  uStack_c = 0;
  FUN_0c415d80(&uStack_40,&uStack_44);
  uVar1 = func_0x0c4c85b0(&uStack_40);
  if (uVar1 < 0x18) {
    iVar2 = func_0x0c4c85b0(&uStack_40);
    *param_2 = iVar2;
    func_0x0c4c8db0(param_1,&uStack_40,*param_2);
    *(undefined1 *)(*param_2 + param_1) = 0;
    uVar3 = 0;
  }
  else {
    FUN_0c6f2da4(0x2cd8b610,0x2cd8b440,0x2cd8b3ff,0x2cd8b83c,0xeb,&uStack_40);
    uVar3 = 99;
  }
  return uVar3;
}


