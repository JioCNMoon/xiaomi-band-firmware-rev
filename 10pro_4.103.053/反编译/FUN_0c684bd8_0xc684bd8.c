// FUN_0c684bd8 @ 0xc684bd8  (thumb)

undefined4 FUN_0c684bd8(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = FUN_0c685578();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc45af8,0x2cc606bc,0x2cdcdb98);
    uVar2 = 0;
  }
  else {
    uVar3 = (uint)bRam2010813c;
    if (uVar3 == 0) {
      func_0x0c595e30(0x20108140,iVar1,0x50);
      uRam2010814c = 0x2010814c;
      uRam20108150 = 0x2010814c;
      uRam20108174 = 0xc684a1d;
      uRam20108178 = 0xc684a31;
      bRam2010813c = 1;
      uRam20108140 = uVar3;
      uRam20108144 = uVar3;
      uRam20108148 = uVar3;
      uRam20108154 = uVar3;
      uRam20108158 = uVar3;
      FUN_0ca4ef40(6,0,0x2cc45b24,0x2cc606bc,0x2cdcdb98);
    }
    uVar2 = 0x20108140;
  }
  return uVar2;
}


