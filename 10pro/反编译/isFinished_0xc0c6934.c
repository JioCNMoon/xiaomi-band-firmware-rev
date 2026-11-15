// isFinished @ 0xc0c6934  (FUN_0c3a2658)

undefined4 isFinished(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = func_0x0c076270(param_1,0x2cd1ab8c);
  if (iVar1 == 0) {
    func_0x0c0a9fa0(2,0x2cb8b7fc,0x103,0x2cd1aac4,0x2cb8b844);
  }
  uVar2 = func_0x0c07c5e0(*(undefined4 *)(param_1 + 0x34));
  if (param_2 < uVar2) {
    uVar3 = func_0x0c07c548(*(undefined4 *)(param_1 + 0x34),param_2);
    func_0x0c0c7ab8(uVar3,param_3,0);
    return 1;
  }
  func_0x0c0a9fa0(3,0x2cb8b7fc,0x108,0x2cd1aac4,0x2cb4febc);
  return 0;
}


