// FUN_0c000b84 @ 0xc000b84  (FUN_0c3a2658)

void FUN_0c000b84(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uStack_c;
  
  uVar2 = (uint)uRam200b2794;
  if (-1 < (int)(uVar2 << 0x11)) {
    if ((int)(uVar2 << 0x1d) < 0) {
      uVar1 = 5;
      goto LAB_0c000ba6;
    }
    if ((uRam200b2794 & 0x280) == 0) {
      param_3 = uVar2 << 0x1c;
      if (param_3 < 0) {
        uVar1 = 3;
      }
      else if ((uRam200b2794 & 0x13) == 0) {
        uVar1 = 1;
      }
      else {
        uVar1 = 2;
      }
      goto LAB_0c000ba6;
    }
  }
  uVar1 = 4;
LAB_0c000ba6:
  if (uVar1 < 4) {
    uVar1 = 4;
  }
  uStack_c = param_2;
  func_0x0c0021f0(0x311a,(int)&uStack_c + 2,param_3,uVar2,param_1);
  if (((uint)uStack_c._2_2_ << 0x14) >> 0x1c < uVar1) {
    uStack_c = CONCAT22(uStack_c._2_2_ & 0xf0ff | (ushort)(uVar1 << 8),(undefined2)uStack_c);
    func_0x0c0022d8(0x311a);
  }
  return;
}


