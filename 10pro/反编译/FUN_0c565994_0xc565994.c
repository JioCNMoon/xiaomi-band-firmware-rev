// FUN_0c565994 @ 0xc565994  (thumb)

void FUN_0c565994(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(iRam2011cee4 + 4);
  uRam2011cf60 = 0;
  uVar1 = FUN_0c125c38(0x2cbd8818);
  FUN_0c5649e8(uVar2,uVar1,0x222222,&UNK_0c625d8d,0);
  if (iRam2011cee0 != 0) {
    func_0x0c4c8de8();
    iRam2011cee0 = 0;
  }
  if (iRam2011cee8 != 0) {
    func_0x0c4c91b0(iRam2011cee8,1);
    FUN_0c9907e4(iRam2011cee8);
  }
  FUN_0c5657d8(0);
  return;
}


