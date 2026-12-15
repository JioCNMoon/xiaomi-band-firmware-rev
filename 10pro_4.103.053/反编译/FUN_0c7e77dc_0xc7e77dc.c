// FUN_0c7e77dc @ 0xc7e77dc  (thumb)

void FUN_0c7e77dc(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (((iRam201122e8 == 0) || (*(int *)(iRam201122e8 + 4) == 0)) ||
     (iVar3 = FUN_0c8f3078(), iVar3 != 0)) {
    return;
  }
  uVar4 = func_0x0c596428(param_2);
  iVar3 = iRam201122e8;
  if (uVar4 != 0) {
    uVar4 = 1;
  }
  iVar5 = *(int *)(iRam201122e8 + 4);
  if (*(int *)(iVar5 + 0x54) != 0) {
    uVar2 = func_0x0c5965c0();
    if (uVar4 == 0) {
      func_0x0c596678(*(undefined4 *)(iVar5 + 0x54),2);
      func_0x0c595f40(*(undefined4 *)(iVar5 + 0x54),1);
      bVar1 = *(byte *)(iVar5 + 0x60);
    }
    else {
      func_0x0c596678(*(undefined4 *)(iVar5 + 0x54),3);
      bVar1 = *(byte *)(iVar5 + 0x60);
    }
    if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (uVar4 != (uVar2 & 1))) {
      (*(code *)0x2c6af1)(*(undefined4 *)(iVar5 + 0x54),0x21,0,iVar3);
      return;
    }
  }
  return;
}


