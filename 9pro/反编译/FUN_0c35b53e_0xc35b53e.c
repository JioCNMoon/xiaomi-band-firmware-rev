//  @ 0xc35b53e  (thumb)

void FUN_0c35b53e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_6c;
  undefined1 auStack_68 [32];
  undefined1 auStack_48 [8];
  uint uStack_40;
  uint uStack_38;
  int iStack_34;
  
  uStack_6c = param_2;
  func_0x0c4349c0(auStack_68,param_2,0x1d);
  iVar1 = func_0x0c2ffc74(0x2c5e441e,auStack_48);
  if (iVar1 == 0) {
    uVar2 = (undefined4)((ulonglong)uStack_38 * (ulonglong)uStack_40);
    func_0x0c068350(&uStack_6c,0x21,0x2c6af0c5,uVar2,uVar2,
                    uStack_40 * iStack_34 +
                    (int)((ulonglong)uStack_38 * (ulonglong)uStack_40 >> 0x20));
    func_0x0c14ea7a(param_1,&uStack_6c);
  }
  else {
    func_0x0c14da0e(param_1,0x2c70b8a1);
  }
  return;
}


