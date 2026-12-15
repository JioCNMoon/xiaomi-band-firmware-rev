// FUN_0c73e7e4 @ 0xc73e7e4  (thumb)

void FUN_0c73e7e4(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar4 = func_0x0c596b58();
  iVar5 = func_0x0c596428(param_2);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  bRam200e0240 = (byte)iVar5;
  uVar6 = 0x2cc87ddc;
  FUN_0ca4ef40(6,0,0x2cc86474,0x2cc87ddc,0x2cdd9184,iVar5);
  bVar2 = bRam200e0240;
  if (iVar4 == 0) {
    return;
  }
  if (*(int *)(iVar4 + 0x54) != 0) {
    bVar3 = func_0x0c5965c0();
    if (bVar2 == 0) {
      func_0x0c596678(*(undefined4 *)(iVar4 + 0x54),2);
      func_0x0c595f40(*(undefined4 *)(iVar4 + 0x54),1);
      bVar1 = *(byte *)(iVar4 + 0x60);
    }
    else {
      func_0x0c596678(*(undefined4 *)(iVar4 + 0x54),3);
      bVar1 = *(byte *)(iVar4 + 0x60);
    }
    if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (bVar2 != (bVar3 & 1))) {
      (*(code *)0x2c6af1)(*(undefined4 *)(iVar4 + 0x54),0x21,0,uVar6);
      return;
    }
  }
  return;
}


