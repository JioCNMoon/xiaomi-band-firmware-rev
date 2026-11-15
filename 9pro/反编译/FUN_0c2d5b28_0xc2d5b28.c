//  @ 0xc2d5b28  (thumb)

void FUN_0c2d5b28(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 uVar3;
  int iStack_b0;
  undefined *puStack_ac;
  undefined *puStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  int iStack_64;
  undefined *puStack_60;
  undefined *puStack_48;
  uint uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  if (*param_1 == 0x3c0001) {
    uVar1 = func_0x0c1bae32(param_1[1],0);
    func_0x0c4349c0(&iStack_b0,0,0x4c);
    func_0x0c1d9218(&iStack_b0);
    iStack_b0 = param_1[1];
    uStack_88 = 0xfffffff0;
    uStack_84 = 300;
    puStack_ac = &UNK_0c3558b1;
    puStack_94 = &UNK_0c258359;
    uStack_90 = uVar1;
    uStack_8c = uVar1;
    func_0x0c1dbb58(&iStack_b0);
    uVar2 = (uint)*(ushort *)(param_1[1] + 0x36);
    func_0x0c4349c0(&iStack_64,0);
    func_0x0c1d9218(&iStack_64);
    iStack_64 = param_1[1];
    uStack_44 = uVar2;
    uStack_40 = uVar2;
    uVar3 = func_0x0c486004(uVar2);
    func_0x0c4860d8((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
    uStack_3c = func_0x0c486638();
    uStack_38 = 300;
    puStack_60 = &UNK_0c3558c9;
    puStack_48 = &UNK_0c258359;
    func_0x0c1dbb58(&iStack_64);
    if (iRam200d031c != 0) {
      func_0x0c1d8698();
      iRam200d031c = 0;
    }
  }
  return;
}


