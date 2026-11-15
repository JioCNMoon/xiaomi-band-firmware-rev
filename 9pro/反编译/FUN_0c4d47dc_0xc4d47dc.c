//  @ 0xc4d47dc  (thumb)

short FUN_0c4d47dc(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = func_0x0c4cd4ac();
  if (iVar2 == 0) {
    iVar2 = FUN_0c4ca1c8(0x2c7b12f8);
    if (iVar2 != 0) {
      func_0x0c0ec318(0x2c7b59e4,0x2c7b6288,param_1);
    }
    return 0;
  }
  iVar2 = func_0x0c4d51a0(iVar2 + 0x560,1);
  iVar4 = *(int *)(iVar2 + 0x74);
  func_0x0c0ec354(*(undefined4 *)(iVar4 + 0xf0));
  iVar3 = *(int *)(iVar2 + 0x6c);
  if (iVar2 + 0x68 != iVar3) {
    sVar1 = 0;
    do {
      iVar3 = *(int *)(iVar3 + 4);
      sVar1 = sVar1 + 1;
    } while (iVar2 + 0x68 != iVar3);
    func_0x0c0ec37c(*(undefined4 *)(iVar4 + 0xf0));
    return sVar1;
  }
  func_0x0c0ec37c(*(undefined4 *)(iVar4 + 0xf0));
  return 0;
}


