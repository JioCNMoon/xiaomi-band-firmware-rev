// FUN_0c8a4f54 @ 0xc8a4f54  (thumb)

void FUN_0c8a4f54(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = iRam200eb200;
  for (iVar3 = *(int *)(iRam200eb200 + 4); iVar1 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
    if (*(code **)(iVar3 + 0x34) != (code *)0x0) {
      iVar2 = (**(code **)(iVar3 + 0x34))(iVar3);
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2ccc36e8,0x2ccc36dc,0x2cdfb3b8,*(undefined4 *)(iVar3 + 0xc));
      }
      *(byte *)(iVar3 + 0x4c) = *(byte *)(iVar3 + 0x4c) | 4;
    }
  }
  return;
}


