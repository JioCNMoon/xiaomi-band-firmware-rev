// FUN_0c6b4ad4 @ 0xc6b4ad4  (thumb)

undefined4 FUN_0c6b4ad4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [20];
  
  if ((iRam20108ccc == 0) || (iRam20108cc0 == 0)) {
LAB_0c6b4b04:
    if ((iRam20108cb8 != 0) && (iRam20108cac != 0)) {
      func_0x0c5972e0(iRam20108cb8,auStack_30);
      func_0x0c5972e0(iRam20108cac,auStack_20);
      iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
      if (iVar1 != 0) goto LAB_0c6b4b80;
    }
    if ((iRam20108ca4 != 0) && (iRam20108c98 != 0)) {
      func_0x0c5972e0(iRam20108ca4,auStack_30);
      func_0x0c5972e0(iRam20108c98,auStack_20);
      iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
      if (iVar1 != 0) goto LAB_0c6b4b80;
    }
    if ((iRam20108c90 != 0) && (iRam20108c84 != 0)) {
      func_0x0c5972e0(iRam20108c90,auStack_30);
      func_0x0c5972e0(iRam20108c84,auStack_20);
      iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
      if (iVar1 != 0) goto LAB_0c6b4b80;
    }
    uVar2 = 0;
  }
  else {
    func_0x0c5972e0(iRam20108ccc,auStack_30);
    func_0x0c5972e0(iRam20108cc0,auStack_20);
    iVar1 = func_0x0c596d08(auStack_30,auStack_20,0);
    if (iVar1 == 0) goto LAB_0c6b4b04;
LAB_0c6b4b80:
    uVar2 = 1;
  }
  return uVar2;
}


