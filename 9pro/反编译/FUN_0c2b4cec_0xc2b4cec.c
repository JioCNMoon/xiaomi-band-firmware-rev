//  @ 0xc2b4cec  (thumb)

undefined4 FUN_0c2b4cec(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  uStack_58 = func_0x0c06b470(0);
  func_0x0c4349c0(&uStack_4c,0,0x2c);
  func_0x0c0712d4(&uStack_58,&uStack_4c);
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_4c = 0;
  uVar10 = func_0x0c06e73c(&uStack_4c);
  iVar2 = iRam200c918c;
  uVar1 = uRam200c9188;
  iVar5 = (int)((ulonglong)uVar10 >> 0x20);
  uVar3 = (uint)uVar10;
  uVar6 = (uint)bRam200c9190 * 0x15180;
  uVar7 = uVar6 + uRam200c9188;
  iVar8 = iRam200c918c + (uint)CARRY4(uVar6,uRam200c9188);
  func_0x0c06b0e8(6,0x2c6d54db,0x2c6c1982,0x2c6d717a,(uint)bRam200c9190);
  if ((int)((iVar5 - iVar2) - (uint)(uVar3 < uVar1)) < 0 ==
      (SBORROW4(iVar5,iVar2) != SBORROW4(iVar5 - iVar2,(uint)(uVar3 < uVar1)))) {
    bVar9 = uVar3 < uVar7;
    if ((int)((iVar5 - iVar8) - (uint)bVar9) < 0 ==
        (SBORROW4(iVar5,iVar8) != SBORROW4(iVar5 - iVar8,(uint)bVar9))) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
  }
  else {
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


