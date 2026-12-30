// FUN_0c25a208 @ 0xc25a208  (thumb)

undefined4
FUN_0c25a208(int param_1,undefined1 param_2,undefined2 param_3,undefined4 param_4,undefined2 param_5
            )

{
  undefined4 uVar1;
  undefined2 auStack_250 [4];
  undefined1 auStack_248 [224];
  undefined1 uStack_168;
  undefined1 uStack_167;
  undefined2 uStack_166;
  undefined1 auStack_160 [328];
  
  if (param_1 < 0) {
    uVar1 = 0xffffffff;
  }
  else {
    func_0x0c4349c0(&uStack_168,0,0x150);
    func_0x0c4349c0(auStack_250,0,0xe8);
    auStack_250[0] = param_3;
    func_0x0c4349f0(auStack_248,param_4,param_5);
    uStack_168 = 8;
    uStack_166 = 10;
    uStack_167 = param_2;
    func_0x0c4349f0(auStack_160,auStack_250,0xe8);
    FUN_0c06b0e8(6,0x2c6b120d,0x2c6bf31a,0x2c6b40c9,param_1);
    uVar1 = FUN_0c44f508(param_1,&uStack_168);
  }
  return uVar1;
}


