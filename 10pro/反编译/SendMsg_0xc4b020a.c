// SendMsg @ 0xc4b020a  (thumb)

void SendMsg(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c9e0bc4();
  if (iVar1 == 1) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0c9e0bc4();
    uVar2 = (uint)(iVar1 == 2);
  }
  uVar3 = FUN_0c408c60(*(undefined4 *)(iRam20113488 + (uVar2 + 2) * 4));
  FUN_0c99f54c(uVar3,1);
  return;
}


