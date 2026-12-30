// FUN_0c3d1b08 @ 0xc3d1b08  (thumb)

void FUN_0c3d1b08(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = iRam200cacd0;
  if (param_2 == 0) {
    *(undefined4 *)(iRam200cacd0 + 0x50) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    *(undefined4 *)(iVar1 + 0x58) = 0;
    *(undefined4 *)(iVar1 + 0x5c) = 0;
  }
  else if (param_1 == 0) {
    uVar3 = FUN_0c3e1a9c();
    iVar2 = iRam200cacd0;
    *(undefined8 *)(iVar1 + 0x50) = uVar3;
    *(undefined4 *)(iVar2 + 0x58) = 0;
    *(undefined4 *)(iVar2 + 0x5c) = 0;
  }
  else {
    *(undefined4 *)(iRam200cacd0 + 0x50) = 0;
    *(undefined4 *)(iVar1 + 0x54) = 0;
    uVar3 = FUN_0c3e1a9c();
    *(undefined8 *)(iVar1 + 0x58) = uVar3;
  }
  iVar1 = iRam200cacd0;
  *(undefined4 *)(iRam200cacd0 + 0x60) = 0;
  *(undefined4 *)(iVar1 + 100) = 0;
  return;
}


