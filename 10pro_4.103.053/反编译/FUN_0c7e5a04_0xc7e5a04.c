// FUN_0c7e5a04 @ 0xc7e5a04  (thumb)

void FUN_0c7e5a04(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (iRam201122c8 == 0) {
    FUN_0ca4ef40(3,0,0x2cca472c,0x2cc966e4,0x2cde7740);
    return;
  }
  if (*(int *)(iRam201122c8 + 4) == 0) {
    if (*(int *)(iRam201122c8 + 0xc) == 0) goto LAB_0c7e5a68;
LAB_0c7e5a34:
    iVar2 = FUN_0c778554(*(undefined4 *)(iRam201122c8 + 0x20));
    if (iVar2 != 0) {
      uVar3 = 0x2cca476c;
      iVar2 = *(int *)(iRam201122c8 + 0xc);
      goto SUB_0c5963e8;
    }
    iVar2 = *(int *)(iRam201122c8 + 0xc);
  }
  else {
    iVar1 = FUN_0c7bc7e8();
    iVar2 = *(int *)(iRam201122c8 + 0xc);
    if (iVar2 == 0) {
LAB_0c7e5a68:
      FUN_0ca4ef40(3,0,0x2cca4750,0x2cc966e4,0x2cde7740);
      return;
    }
    if (iVar1 == 0) goto LAB_0c7e5a34;
  }
  uVar3 = 0x2cca47a0;
SUB_0c5963e8:
  (*(code *)0x1c0737f9)(iVar2,uVar3);
  return;
}


