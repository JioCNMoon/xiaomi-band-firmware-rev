// FUN_0c4461dc @ 0xc4461dc  (thumb)

void FUN_0c4461dc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0c130d20(6,0x2cb96eec,0x2cb96e34,0x2cd1ef44);
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb8d794,0x2cb96ec8,0x2cd1ef44);
    return;
  }
  iRam2010fef0 = param_2;
  iVar1 = FUN_0c9e5158(0x14,0xd,&UNK_0c506309,0);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb96f08,0x2cb96e34,0x2cd1ef38);
  }
  else {
    FUN_0c130d20(6,0x2cb96f34,0x2cb96e34,0x2cd1ef38);
  }
  iRam2010ff10 = iVar1;
  iVar1 = FUN_0c31ae94(0x2cb72514,0);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  cRam2010ff08 = (char)iVar1;
  iVar1 = FUN_0c31ae94(0x2cb87d88);
  uRam2010ff09 = iVar1 != 0;
  if (!(bool)uRam2010ff09) {
    FUN_0c130d20(6,0x2cb96f64,0x2cb96e34,0x2cd1ef44);
    uVar2 = FUN_0c447a50(param_2);
    func_0x0c4c83f0(uVar2,&UNK_0c506029,7,0);
    return;
  }
  if (cRam2010ff08 != '\0') {
    FUN_0c130d20(6,0x2cb96fa8,0x2cb96e34,0x2cd1ef44);
    FUN_0c44608c();
    uRam2010fee8 = FUN_0c131664(0);
    return;
  }
  FUN_0c130d20(6,0x2cb96f84,0x2cb96e34,0x2cd1ef44);
  uVar2 = FUN_0c447c5c(param_2);
  func_0x0c4c83f0(uVar2,&UNK_0c506029,7,0);
  return;
}


