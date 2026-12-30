// FUN_0c524744 @ 0xc524744  (thumb)

void FUN_0c524744(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_90 [132];
  
  func_0x0c4c8980(auStack_90,0,0x80);
  iVar1 = FUN_0c98539c();
  uVar2 = uRam2cd1a628;
  uVar3 = uRam2cd1a62c;
  if (0x3c < iVar1) {
    iVar1 = iVar1 / 0x3c;
    uVar2 = uRam2cd1a630;
    uVar3 = uRam2cd1a634;
  }
  uVar2 = FUN_0c125c54(uVar2,uVar3,iVar1);
  FUN_0c12a8bc(auStack_90,0x80,uVar2,iVar1);
  func_0x0c4c9490(uRam20118e30,auStack_90);
  return;
}


