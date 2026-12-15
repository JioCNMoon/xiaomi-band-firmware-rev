// uorb_listener_6 @ 0xc7e77ac  (thumb)

void uorb_listener_6(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if ((iRam201122e8 == 0) || (*(int *)(iRam201122e8 + 8) == 0)) {
    return;
  }
  uVar3 = func_0x0c596428(param_2);
  if (uVar3 != 0) {
    uVar3 = 1;
  }
  iVar4 = *(int *)(iRam201122e8 + 8);
  if (*(int *)(iVar4 + 0x54) != 0) {
    uVar2 = func_0x0c5965c0();
    if (uVar3 == 0) {
      func_0x0c596678(*(undefined4 *)(iVar4 + 0x54),2);
      func_0x0c595f40(*(undefined4 *)(iVar4 + 0x54),1);
      bVar1 = *(byte *)(iVar4 + 0x60);
    }
    else {
      func_0x0c596678(*(undefined4 *)(iVar4 + 0x54),3);
      bVar1 = *(byte *)(iVar4 + 0x60);
    }
    if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (uVar3 != (uVar2 & 1))) {
      (*(code *)0x2c6af1)(*(undefined4 *)(iVar4 + 0x54),0x21,0,param_4);
      return;
    }
  }
  return;
}


