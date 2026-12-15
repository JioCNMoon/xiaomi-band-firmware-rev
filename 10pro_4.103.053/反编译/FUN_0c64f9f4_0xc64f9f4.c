// FUN_0c64f9f4 @ 0xc64f9f4  (thumb)

void FUN_0c64f9f4(int param_1)

{
  int iVar1;
  undefined1 auStack_30 [12];
  undefined4 *apuStack_24 [4];
  undefined4 uStack_4;
  
  FUN_0ca4ef40(6,0,0x2cc54cec,0x2cdca6d0);
  iVar1 = FUN_0c64e204(*(undefined4 *)(param_1 + 0x20),2);
  if (iVar1 != 0) {
    FUN_0c64e4f8(*(undefined4 *)(param_1 + 0x20));
  }
  FUN_0c6541c8(*(undefined4 *)(param_1 + 0xc));
  *(undefined1 *)(param_1 + 6) = 0;
  if (*(char *)(param_1 + 5) != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    auStack_30[0] = 1;
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_0ca4ef40(6,0,0x2cc54d84,0x2cdca6e0,1,0x2cc54de0);
      (**(code **)(param_1 + 0x14))(param_1,auStack_30);
    }
    return;
  }
  uStack_4 = 0x2cdca6d0;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    apuStack_24[0] = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc54dc4,apuStack_24);
  }
  return;
}


