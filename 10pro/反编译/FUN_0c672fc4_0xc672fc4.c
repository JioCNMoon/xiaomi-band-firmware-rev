// FUN_0c672fc4 @ 0xc672fc4  (thumb)

undefined4 FUN_0c672fc4(void)

{
  short sVar1;
  int iVar2;
  undefined4 in_r3;
  uint uVar3;
  
  uVar3 = (uint)uRam20128870;
  if ((uint)uRam2012888a <= uVar3 + 4) {
    uVar3 = uRam2012888a - 5 & 0xff;
  }
  iVar2 = FUN_0c660800(uVar3 + 0x11 & 0xffff);
  if (iVar2 != 0) {
    *(undefined2 *)(iVar2 + 4) = 4;
    *(undefined2 *)(iVar2 + 0xc) = 0xd600;
    *(char *)(iVar2 + 0xe) = (char)((ushort)sRam20128872 >> 8);
    sVar1 = sRam20128872;
    *(char *)(iVar2 + 0x10) = (char)uVar3;
    *(char *)(iVar2 + 0xf) = (char)sVar1;
    func_0x0c4c8db0(iVar2 + 0x11,iRam2012886c,uVar3,sVar1,in_r3);
    sVar1 = (short)uVar3;
    *(short *)(iVar2 + 2) = sVar1 + 5;
    iVar2 = FUN_0c66ced4(uRam20128a14,iVar2);
    if (iVar2 == 0) {
      FUN_0c66e924(0x2012884c,0x6b,100);
      sRam20128872 = sRam20128872 + sVar1;
      uRam20128870 = uRam20128870 - sVar1;
      iRam2012886c = iRam2012886c + uVar3;
      return 1;
    }
  }
  return 0;
}


