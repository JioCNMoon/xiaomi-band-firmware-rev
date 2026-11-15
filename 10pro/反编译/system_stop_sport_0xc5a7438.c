// system_stop_sport @ 0xc5a7438  (FUN_0c3a2658)

void system_stop_sport(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_24 [4];
  
  iVar2 = func_0x0c59e700();
  if (((*(char *)(iVar2 + 0x12) != '\0') && (iRam2011f99c != 0)) &&
     (*(char *)(iRam2011f99c + 0x24) != '\0')) {
    func_0x0c130d20(6,0x2cbe6820,0x2cb8d474,0x2cd3e088);
    aiStack_24[0] = 0;
    aiStack_24[1] = 0;
    aiStack_24[2] = 0;
    func_0x0c5a4b68(aiStack_24);
    if (aiStack_24[0] == 1) {
      uVar3 = *(undefined4 *)(iRam2011f96c + 0x18);
      *(undefined4 *)(iVar2 + 0xe) = 0;
      *(undefined4 *)(iVar2 + 10) = uVar3;
    }
    else if (aiStack_24[0] == 2) {
      uVar3 = *(undefined4 *)(iRam2011f964 + 0x18);
      *(undefined4 *)(iVar2 + 0xe) = 0;
      *(undefined4 *)(iVar2 + 10) = uVar3;
    }
    else if (aiStack_24[0] == 3) {
      uVar3 = *(undefined4 *)(iRam2011f95c + 0x18);
      *(undefined4 *)(iVar2 + 0xe) = 0;
      *(undefined4 *)(iVar2 + 10) = uVar3;
    }
    iVar1 = iRam2011f99c;
    *(undefined1 *)(iVar2 + 0x12) = 0;
    *(undefined1 *)(iVar1 + 0x24) = 0;
    func_0x0c5a1b28();
    func_0x0c5684ec(iVar2,0x15);
    func_0x0c130d20(6,0x2cbe683c,0x2cb8d474,0x2cd3e088);
    return;
  }
  return;
}


