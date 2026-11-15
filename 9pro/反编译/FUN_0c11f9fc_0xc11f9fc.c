//  @ 0xc11f9fc  (thumb)

int FUN_0c11f9fc(int param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  auStack_1c[0] = param_2;
  uStack_18 = param_3;
  func_0x0c03c146(param_1 + 0xc);
  iVar1 = func_0x0c0429b4(*(undefined4 *)(param_1 + 0x18),auStack_1c,0xc,0xff);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(7,0x2c6508e6,*puVar2);
  }
  func_0x0c03cc94(param_1 + 0xc);
  return iVar1;
}


