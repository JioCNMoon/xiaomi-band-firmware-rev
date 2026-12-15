// FUN_0c2241fc @ 0xc2241fc  (thumb)

undefined4 FUN_0c2241fc(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  
  uVar6 = 0x32;
  uVar5 = FUN_0c223e3c();
  if ((int)(uVar5 >> 0x20) == 6) {
    *param_2 = 0;
  }
  else {
    do {
      iVar2 = (int)(uVar5 >> 0x20);
      uVar1 = (uint)uVar5;
      if (0x11 < iVar2 + 0xbU) {
        uVar4 = iVar2 + 0x7ff8000c;
        uVar3 = uVar4 * 2 >> 0x15;
        if (uVar3 < 0x41e) {
          uVar1 = FUN_0ca9d96c(uVar1,uVar4,uVar1,uVar3,uVar6);
        }
        else if (uVar3 < 0x453) {
          uVar1 = (uVar4 & 0xfffff | 0x100000) << (uVar3 - 0x413 & 0xff) |
                  uVar1 << (uVar3 - 0x433 & 0xff) | uVar1 >> (0x20 - (uVar3 - 0x413) & 0xff);
          if ((int)uVar4 < 0) {
            uVar1 = -uVar1;
          }
        }
        else {
          uVar1 = 0;
        }
LAB_0c224274:
        *param_2 = uVar1;
        return 0;
      }
      if (uVar5 < 0x400000000) goto LAB_0c224274;
      uVar5 = FUN_0c2217d4(param_1);
    } while ((int)(uVar5 >> 0x20) != 6);
    *param_2 = 0;
  }
  return 0xffffffff;
}


