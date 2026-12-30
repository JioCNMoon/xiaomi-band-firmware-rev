// FUN_0c2dfad4 @ 0xc2dfad4  (thumb)

void FUN_0c2dfad4(undefined1 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined2 auStack_210 [4];
  undefined1 auStack_208 [152];
  undefined1 uStack_170;
  undefined1 uStack_16f;
  undefined2 uStack_16e;
  undefined1 auStack_168 [332];
  
  iVar1 = FUN_0c2e8050(0x10);
  if (-1 < iVar1) {
    func_0x0c4349c0(&uStack_170,0,0x150);
    func_0x0c4349c0(auStack_210,0,0xa0);
    auStack_210[0] = param_2;
    func_0x0c4349f0(auStack_208,param_3,param_4);
    uStack_170 = 0x17;
    uStack_16e = 0x19;
    uStack_16f = param_1;
    func_0x0c4349f0(auStack_168,auStack_210,0xa0);
    FUN_0c06b0e8(6,0x2c6b1a5f,0x2c68b4ac,0x2c6e80da,iVar1);
    FUN_0c44f508(iVar1,&uStack_170);
  }
  return;
}


