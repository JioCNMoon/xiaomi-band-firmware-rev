// refreshing @ 0xc4a82e0  (thumb)

void refreshing(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puStack_38;
  undefined1 auStack_34 [16];
  undefined *puStack_24;
  
  uRam2011313c = 1;
  if (iRam20113140 != 0) {
    func_0x0c4c8de8();
    iRam20113140 = FUN_0c9a7244(uRam20113144);
  }
  func_0x0c4c8960(*puRam2011314c,1);
  func_0x0c4c8960(uRam20113150,1);
  uVar1 = defineProperties(iRam20113140,0x200d384c);
  func_0x0c4c8980(auStack_34,0,0x24);
  puStack_38 = &UNK_0c568379;
  puStack_24 = &UNK_0c5688e5;
  uVar2 = FUN_0c125c38(0x2cbad940);
  FUN_0c40a130(uVar1,5,0,uVar2,0,&puStack_38,2);
  return;
}


