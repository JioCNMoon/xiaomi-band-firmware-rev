// FUN_0c630e70 @ 0xc630e70  (thumb)

void FUN_0c630e70(void)

{
  int iVar1;
  
  if (iRam201066f4 != 0) {
    iVar1 = FUN_0c633804();
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0x4c))(iVar1,1);
    }
    if (*(int *)(iRam201066f4 + 0x10) != 0) {
      FUN_0c278508(*(int *)(iRam201066f4 + 0x10),0xc6302d9);
      iVar1 = iRam201066f4;
      *(undefined4 *)(iRam201066f4 + 0x10) = 0;
      *(undefined1 *)(iVar1 + 0x14) = 0;
    }
    func_0x0c596b38();
    iRam201066f4 = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc4f5e8,0x2cc4e0d8,0x2cdc7e8c);
  return;
}


