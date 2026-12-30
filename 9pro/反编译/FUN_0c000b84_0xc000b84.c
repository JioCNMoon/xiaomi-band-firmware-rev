// FUN_0c000b84 @ 0xc000b84  (thumb)

void FUN_0c000b84(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_c;
  
  uVar1 = (uint)uRam20082c88;
  if (-1 < (int)(uVar1 << 0x11)) {
    if ((int)(uVar1 << 0x1d) < 0) {
      uVar2 = 5;
      goto LAB_0c000ba6;
    }
    if ((uRam20082c88 & 0x280) == 0) {
      param_3 = uVar1 << 0x1c;
      if (param_3 < 0) {
        uVar2 = 3;
      }
      else if ((uRam20082c88 & 0x13) == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      goto LAB_0c000ba6;
    }
  }
  uVar2 = 4;
LAB_0c000ba6:
  uStack_c = param_2;
  func_0x0c002320(0x311a,(int)&uStack_c + 2,param_3,uVar1,param_1);
  if (uVar2 < 4) {
    uVar2 = 4;
  }
  if (((uint)uStack_c._2_2_ << 0x14) >> 0x1c < uVar2) {
    uStack_c = CONCAT22(uStack_c._2_2_ & 0xf0ff | (ushort)(uVar2 << 8),(undefined2)uStack_c);
    func_0x0c002300(0x311a);
  }
  return;
}


