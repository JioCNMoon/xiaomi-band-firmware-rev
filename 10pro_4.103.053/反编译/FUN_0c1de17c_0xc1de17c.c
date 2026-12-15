// FUN_0c1de17c @ 0xc1de17c  (thumb)

undefined4 FUN_0c1de17c(int param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uStack_f8;
  undefined2 *puStack_f4;
  undefined4 uStack_f0;
  undefined2 uStack_ec;
  undefined1 auStack_ea [82];
  undefined1 auStack_98 [132];
  
  pcRam200fe0a4 = param_4;
  if (param_1 == 0) {
    puVar3 = auStack_98;
    iVar1 = FUN_0c1e7948(param_2,param_3,puVar3);
    if (pcRam200fe0a4 != (code *)0x0) {
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        puVar3 = (undefined1 *)0x0;
        uVar2 = 0xffffffff;
      }
      (*pcRam200fe0a4)(uVar2,puVar3);
    }
  }
  else {
    if (param_1 != 1) {
      FUN_0ca4ef40(3,0,0x2cbcd2c0,0x2cbcb8a4,0x2cbc9e54,0x2cd786c0,param_1);
      return 0xffffffff;
    }
    puStack_f4 = &uStack_ec;
    uStack_f0 = 0;
    uStack_f8 = 2;
    func_0x0c595e30(auStack_ea,param_2,0x50);
    uStack_ec = 0x50;
    iVar1 = FUN_0c913260(0xc,0xe,&uStack_f8,0xc,auStack_98,0x80);
    if (iVar1 != 0) {
      FUN_0c1dcc38(0xb,auStack_98,iVar1);
    }
  }
  return 0;
}


