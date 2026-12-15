// FUN_0c61af24 @ 0xc61af24  (thumb)

undefined4 FUN_0c61af24(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_118 [264];
  
  if ((iRam2010590c == 0) && (iRam2010590c = FUN_0c985bc0(uRam200fdf10), iRam2010590c == 0)) {
LAB_0c61af82:
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = iRam2010590c;
    func_0x0c596e18(auStack_118,0,0x108);
    iVar1 = FUN_0c9873d0(iVar3,0x2cc4a338,0x2cdc6e44,10,auStack_118);
    if (iVar1 != 0) {
      FUN_0c9874c0(iVar3,auStack_118[0]);
      func_0x0c596e18(auStack_118,0,0x108);
      iVar3 = FUN_0c9873d0(iVar3,0x2cc4a338,0x2cdc6e44,10,auStack_118);
      if (iVar3 != 0) goto LAB_0c61af82;
    }
    uVar2 = 0;
    uRam200d8a58 = auStack_118[0];
  }
  return uVar2;
}


