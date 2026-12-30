// FUN_0c1c7b34 @ 0xc1c7b34  (thumb)

undefined4 FUN_0c1c7b34(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined4 uVar6;
  
  uVar6 = 0x32;
  uVar5 = FUN_0c1c7794();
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
          uVar1 = FUN_0c67e40c(uVar1,uVar4,uVar1,uVar3,uVar6);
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
LAB_0c1c7bac:
        *param_2 = uVar1;
        return 0;
      }
      if (uVar5 < 0x400000000) goto LAB_0c1c7bac;
      uVar5 = FUN_0c1c4fdc(param_1);
    } while ((int)(uVar5 >> 0x20) != 6);
    *param_2 = 0;
  }
  return 0xffffffff;
}


