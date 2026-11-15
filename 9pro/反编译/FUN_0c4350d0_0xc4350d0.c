//  @ 0xc4350d0  (thumb)

int FUN_0c4350d0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auStack_78 [48];
  uint uStack_48;
  int iStack_44;
  
  func_0x0c4349c0(auStack_78,0,0x60);
  iVar1 = func_0x0c2fe30c(0x2c5dc77d,0x441);
  if (iVar1 < 0) {
    func_0x0c06b0e8(6,0x2c76ddf9,0x2c6923b3,0x2c76ff14);
  }
  else {
    iVar2 = func_0x0c2fe038(iVar1,auStack_78);
    if (-1 < iVar2) {
      lVar4 = func_0x0c06b470(0);
      iVar2 = (int)((ulonglong)lVar4 >> 0x20);
      uVar3 = (uint)lVar4;
      if (((int)((iStack_44 - iVar2) - (uint)(uStack_48 < uVar3)) < 0 ==
           (SBORROW4(iStack_44,iVar2) != SBORROW4(iStack_44 - iVar2,(uint)(uStack_48 < uVar3)))) ||
         (iVar2 = 0, lVar4 = lVar4 - CONCAT44(iStack_44,uStack_48),
         (int)(uint)(0x3e66f < (uint)lVar4) <= -(int)((ulonglong)lVar4 >> 0x20))) {
        iVar2 = (uStack_48 + 0x3f47f) - uVar3;
      }
      func_0x0c2fdba4(iVar1);
      func_0x0c06b0e8(6,0x2c76de10,0x2c6923b3,0x2c76ff14,0x2c5dc77d);
      return iVar2;
    }
    func_0x0c06b0e8(6,0x2c6bd3e6,0x2c6923b3,0x2c76ff14);
    func_0x0c2fdba4(iVar1);
  }
  return 0;
}


