// devicereg @ 0xc4a46ac  (thumb)

void devicereg(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  iVar2 = func_0x0c4c8210();
  iVar1 = iRam20112dd4;
  if (iVar2 != 7) {
    return;
  }
  uVar3 = FUN_0c2e8f98(iRam20112dd4 + 9);
  FUN_0c130d20(6,0x2cbace0c,0x2cba5818,0x2cd2568c,iVar1 + 0xf,uVar3);
  FUN_0c4a3f84(iRam20112dd4 + 9);
  func_0x0c4c8980(auStack_44,0,0x2c);
  uStack_40 = 0x160002;
  (*pcRam200eb6e4)(auStack_44);
  return;
}


