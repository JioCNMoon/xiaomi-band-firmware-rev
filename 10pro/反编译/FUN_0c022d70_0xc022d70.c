// FUN_0c022d70 @ 0xc022d70  (thumb)

undefined4 FUN_0c022d70(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 unaff_r4;
  uint uVar2;
  
  uVar1 = uRam40000060;
  uVar2 = uRam40000014 & 0x4000000;
  if (uVar2 != 0) {
    uRam40000014 = 0x4000000;
    uRam40000144 = 1;
  }
  if ((param_3 & 0x8000000) == 0) {
    uRam40000064 = 0x1000000;
    uRam40000060 = param_3;
    if (uVar2 == 0) goto LAB_0c022d5c;
  }
  else {
    if ((uRam40000060 & 0x8000000) == 0) {
      func_0x0c0293f4(0,8);
    }
    uRam40000060 = 0x18000000;
    uRam40000064 = unaff_r4;
    if (uVar2 == 0) {
      uRam40000060 = 0x18000000;
      return 0;
    }
  }
  uRam40000140 = 1;
  uRam40000010 = 0x4000000;
  if ((param_3 & 0x8000000) != 0) {
    uRam40000010 = 0x4000000;
    uRam40000140 = 1;
    return 0;
  }
LAB_0c022d5c:
  if ((int)(uVar1 << 4) < 0) {
    func_0x0c029554(0,8);
  }
  return 0;
}


