//  @ 0xc2e134a  (thumb)

void FUN_0c2e134a(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 3;
  uRam200d0b3a = (undefined1)param_4;
  uRam200d0b3b = uRam200d0b3a;
  uRam200d0b3c = uRam200d0b3a;
  uRam200d0b44 = param_4;
  do {
    iVar1 = func_0x0c09312c(uRam200c8d8c,0x200d073c,0x2c5ebb34,0,&UNK_0c3611c9);
    if (-1 < iVar1) goto LAB_0c2e13ae;
    func_0x0c06b0e8(3,0x2c6e6253,0x2c6e6851,0x2c6e89c4,iVar1);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  func_0x0c06b0e8(3,0x2c6e62c5,0x2c6e6851,0x2c6e89c4,iVar1);
  func_0x0c093088(0x200d073c);
LAB_0c2e13ae:
  uVar2 = func_0x0c1debbc(param_2);
  uVar3 = func_0x0c0645e0(0x2c6e627d);
  func_0x0c2de89c(uVar2,uVar3);
  uVar2 = func_0x0c0645e0(0x2c6e6293);
  uVar2 = FUN_0c2de51c(param_2,uVar2);
  func_0x0c1bafe2(uVar2,2,0,0x5a);
  uRam200d0b00 = FUN_0c2de51c(param_2,0x2c6ba5dc);
  func_0x0c1bafe2(uRam200d0b00,2,0,0x9e);
  uVar2 = func_0x0c0645e0(0x2c6e62aa);
  uVar2 = FUN_0c2de51c(param_2,uVar2);
  func_0x0c1bafe2(uVar2,2,0,0xe0);
  func_0x0c1b913a(uVar2,0x130);
  func_0x0c1e44d8(uVar2,0);
  uRam200d07bc = FUN_0c2de5b4(param_2,&UNK_0c361301);
  func_0x0c1bafe2(uRam200d07bc,5,0,0xfffffffc);
  func_0x0c1bba44(uRam200d07bc,1);
  if (iRam200d0b40 != 0) {
    func_0x0c1d8698();
    iRam200d0b40 = 0;
  }
  iRam200d0b40 = func_0x0c1da288(&UNK_0c361281,1000,0);
  (*(code *)*puRam200a1d40)(param_1,0);
  return;
}


