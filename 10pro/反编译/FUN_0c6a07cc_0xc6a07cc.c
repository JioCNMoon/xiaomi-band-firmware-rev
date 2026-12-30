// FUN_0c6a07cc @ 0xc6a07cc  (thumb)

void FUN_0c6a07cc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_1 != 0) {
    FUN_0c36f218(2,0x2ccd0d68,0x2ccd0d9b,(int)cRam2cd5489a,0x2ccd0d68,
                 *(undefined1 *)(param_1 + 0x2d8),*(undefined4 *)(param_1 + 0x2e0),param_4);
    *(undefined1 *)(param_1 + 3) = 0;
    bthci_send(param_1 + 8,0,0x28);
    iVar1 = *(int *)(param_1 + 0x34);
    bthci_send(param_1 + 0x30,0,0x2a8);
    *(uint *)(param_1 + 0x30) = (uint)*(byte *)(param_1 + 1);
    *(int *)(param_1 + 0x34) = iVar1;
    if (iVar1 != 0) {
      FUN_0c6951d4(iVar1);
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 5;
  }
  return;
}


