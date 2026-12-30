// FUN_0c1742d8 @ 0xc1742d8  (thumb)

void FUN_0c1742d8(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r7;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_30 = param_2 << 5;
  iStack_34 = unaff_r7 << 10;
  iStack_2c = unaff_r7 << 0x12;
  uStack_38 = 0;
  uVar2 = func_0x0c4c8818();
  uVar3 = func_0x0c4c7eb0();
  if ((undefined4 *)0x37ffffff < &uStack_38) {
    func_0x0c4c83c0(0x11,0x2ccd020b);
    FUN_0c124180(0x2ccd0236,0x2fc,0x2cccc99a);
  }
  func_0x0c4c8128(0,6);
  iVar1 = iRam200c96a4;
  if (iRam200c96a4 == 1) {
    if (5 < uVar3) {
      iVar4 = FUN_0c160a5c();
      if (iVar4 != 0) goto LAB_0c17433c;
      func_0x0c4c8598(1);
      iRam201007a8 = iVar1;
    }
    uVar5 = 6;
  }
  else {
    if ((5 < uVar3) && (iRam201007a8 != 0)) {
      func_0x0c4c8598(0);
      iRam201007a8 = 0;
    }
    uVar5 = 7;
  }
  func_0x0c4c8128(0x2a,uVar5);
LAB_0c17433c:
  func_0x0c4c8bb0(uVar2);
  return;
}


