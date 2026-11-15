//  @ 0xc2e1958  (thumb)

void FUN_0c2e1958(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uRam200d07fc = 0;
  iVar1 = func_0x0c09312c(uRam200c8d8c,0x200d0800,0x2c5ebb44,0,&UNK_0c35dce5);
  if (iVar1 < 0) {
    func_0x0c093088(0x200d0800);
    uRam200d07f4 = 0;
    func_0x0c06b0e8(6,0x2c6e6597,0x2c6e6851,0x2c6e8648);
  }
  uVar2 = func_0x0c1debbc(param_2);
  uVar3 = func_0x0c0645e0(0x2c6e65b9);
  func_0x0c2de89c(uVar2,uVar3);
  uVar2 = FUN_0c2de80c(param_2,0x2c6e57ce);
  func_0x0c1bafe2(uVar2,2,0xffffffbf,0x84);
  uRam200d0b0c = FUN_0c2de80c(param_2,0x2c6e65d1);
  func_0x0c1bc8b8(uRam200d0b0c,uVar2,0x14,0x14,0);
  uVar2 = FUN_0c2de80c(param_2,0x2c6e57d9);
  func_0x0c1bafe2(uVar2,2,0xffffffbf,200);
  uRam200d0b18 = FUN_0c2de80c(param_2,0x2c6e65d6);
  func_0x0c1bc8b8(uRam200d0b18,uVar2,0x14,0x14,0);
  if (iRam200d07f8 != 0) {
    func_0x0c1d8698();
    iRam200d07f8 = 0;
  }
  iRam200d07f8 = func_0x0c1da288(&UNK_0c3618d9,2000,0);
  uVar2 = FUN_0c2de80c(param_2,0x2c6e57dc);
  func_0x0c1bafe2(uVar2,2,0xffffffbf,0x10c);
  uRam200d0b24 = FUN_0c2de80c(param_2,0x2c6e65db);
  func_0x0c1bc8b8(uRam200d0b24,uVar2,0x14,0x14,0);
  (*(code *)*puRam200a1d40)(param_1,0);
  return;
}


