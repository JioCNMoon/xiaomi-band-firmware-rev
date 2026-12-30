// FUN_0c513140 @ 0xc513140  (thumb)

void FUN_0c513140(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  
  cVar3 = '\x04';
  do {
    uVar2 = func_0x0c4c91f8(0x2cd2cc6c,param_2);
    cVar3 = cVar3 + -1;
    func_0x0c4c7d40(uVar2,0);
  } while (cVar3 != '\0');
  func_0x0c4c8248(param_2,4,0);
  func_0x0c4c8ff0(param_2,4,0);
  iVar4 = 0;
  do {
    uVar2 = func_0x0c4c86e0(param_2,iVar4);
    iVar1 = iVar4 * 5;
    iVar4 = iVar4 + 1;
    func_0x0c4c8628(uVar2,6,iVar1 + 8);
  } while (iVar4 != 4);
  uVar2 = func_0x0c4c86d0(param_2);
  FUN_0c514edc(uVar2,param_2);
  iVar4 = iRam20117920;
  *(undefined1 *)(param_2 + 0x35) = 0;
  if (iVar4 != 0) {
    FUN_0c130d20(6,0x2cbc3678,0x2cb7aa24,0x2cd2cc2c);
    func_0x0c4c8c08(iRam20117920);
    iRam20117920 = 0;
  }
  iRam20117920 = func_0x0c4c7ed0(&UNK_0c5d2e51,10000,param_2);
  FUN_0c130d20(6,0x2cbc36b8,0x2cb7aa24,0x2cd2cc2c);
  func_0x0c4c83f0(param_2,&UNK_0c5d2db9,0x24,0);
  FUN_0c4cb0d0(param_2,0x4d,&UNK_0c5d3241,0);
  iVar4 = FUN_0c4c7514(0x4d);
  if (iVar4 != 0) {
    FUN_0c130d20(6,0x2cbc369c,0x2cb7aa24,0x2cd2cc2c,*(undefined4 *)(iVar4 + 0x10));
    FUN_0c512fac(param_2,*(undefined1 *)(iVar4 + 0x10));
  }
  return;
}


