// FUN_0c79620c @ 0xc79620c  (thumb)

undefined4 FUN_0c79620c(undefined2 *param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;
  uint uVar4;
  
  bVar1 = bRam201113c2;
  bVar3 = bRam20110aaa;
  if (param_2 == 0) {
    if (4 < bRam201113c2) {
      FUN_0ca4ef40(4,0,0x2cc95b78,0x2cca1904,0x2cde165c,*param_1);
      return 0;
    }
    uVar4 = (uint)bRam201113c1;
    func_0x0c595e30(uVar4 * 0x1d0 + 0x20110ab0,param_1);
    uVar4 = uVar4 + 1;
    bRam201113c2 = bVar1 + 1;
    bRam201113c1 = (char)uVar4 -
                   (((byte)((ulonglong)uVar4 * 0xcccccccd >> 0x20) & 0xfc) + (char)(uVar4 / 5));
    uVar2 = 0x2cc95bac;
    bVar3 = bRam201113c2;
  }
  else {
    if (4 < bRam20110aaa) {
      FUN_0ca4ef40(4,0,0x2cc95b10,0x2cca1904,0x2cde165c,*param_1);
      return 0;
    }
    uVar4 = (uint)bRam20110aa9;
    func_0x0c595e30(uVar4 * 0x1d0 + 0x20110198,param_1);
    uVar4 = uVar4 + 1;
    bRam20110aaa = bVar3 + 1;
    bRam20110aa9 = (char)uVar4 -
                   (((byte)((ulonglong)uVar4 * 0xcccccccd >> 0x20) & 0xfc) + (char)(uVar4 / 5));
    uVar2 = 0x2cc95b44;
    bVar3 = bRam20110aaa;
  }
  FUN_0ca4ef40(6,0,uVar2,0x2cca1904,0x2cde165c,*param_1,bVar3);
  return 1;
}


