// FUN_0c44d3c8 @ 0xc44d3c8  (thumb)

void FUN_0c44d3c8(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  int iVar1;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  
  iVar1 = iRam200a1ac0;
  if (0 < iRam200a1ac0) {
    func_0x0c4349c0(&uStack_40,0,0x20);
    uStack_3c = num_connects(0);
    uStack_40 = 3;
    uStack_30 = param_5;
    uStack_2c = param_6;
    uStack_28 = (uint)*(byte *)(param_1 + 0x1c);
    uStack_3f = (undefined1)param_2;
    uStack_38 = param_3;
    uStack_34 = param_4;
    FUN_0c187aaa(0x2c673024,iVar1,&uStack_40);
    if ((int)((9U >> (param_2 & 0xff)) << 0x1f) < 0) {
      FUN_0c06b0e8(4,0x2c771443,0x2c676671,param_2,param_3,param_4);
    }
  }
  return;
}


