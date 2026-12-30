// FUN_0c4a9f6c @ 0xc4a9f6c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4a9f6c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  func_0x0c4c8c08();
  uRam201131e0 = 0;
  if (iRam20113260 == 0) {
    FUN_0c130d20(3,0x2cbade94,0x2cbade7c,0x2cd25b38);
    return;
  }
  iVar2 = FUN_0c9a12d0();
  if ((iVar2 == 4) && (cRam201131cc != '\0')) {
    func_0x0c4c91b0(uRam20113264,1);
    func_0x0c4c9490(uRam20113264,0x2cbadeb8);
    func_0x0c4c8960(iRam20113260,1);
    func_0x0c4c89c0(uRam20113250,0,0);
    func_0x0c4c7c60(uRam20113250,0,0);
    uVar4 = uRam20113250;
    uVar3 = FUN_0c125c38(uRam20113220);
    func_0x0c4c9490(uVar4,uVar3);
    puVar1 = _FUN_0c4aa0c4;
    if (cRam20113170 == '\0') {
      uVar4 = 0x6c;
    }
    else {
      uVar4 = 0x78;
    }
    func_0x0c4c9188(uRam20113250,2,0,uVar4);
    func_0x0c4c91b0(uRam20113250,1);
    func_0x0c4c91b0(*puVar1,1);
    func_0x0c4c91b0(uRam2011323c,1);
    func_0x0c4c91b0(uRam20113238,1);
    if (cRam20113170 == '\0') {
      uVar4 = 0x24;
    }
    else {
      uVar4 = 0x19;
    }
    func_0x0c4c8ef0(uRam20113238,uRam20113250,0xe,0,uVar4);
    func_0x0c4c8ef0(uRam2011323c,uRam20113238,0xe,0,10);
    func_0x0c4c8ef0(*puVar1,uRam2011323c,0xe,0,0);
    return;
  }
  func_0x0c4c8960(iRam20113260,0x10);
  FUN_0c9a106c(iRam20113260,1);
  func_0x0c4c91b0(iRam20113260,0x10);
  return;
}


