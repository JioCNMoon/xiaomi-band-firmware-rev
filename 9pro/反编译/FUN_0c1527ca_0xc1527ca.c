// FUN_0c1527ca @ 0xc1527ca  (thumb)

undefined4 FUN_0c1527ca(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  uVar6 = CONCAT44(param_4,param_3);
  do {
    iVar2 = (int)(uVar6 >> 0x20);
    uVar1 = (uint)uVar6;
    if (0x11 < iVar2 + 0xbU) {
      uVar5 = iVar2 + 0x7ff8000c;
      uVar4 = uVar5 * 2 >> 0x15;
      if (uVar4 < 0x41e) {
        uVar1 = FUN_0c486638(uVar1,uVar5);
      }
      else if (uVar4 < 0x453) {
        uVar1 = uVar1 >> (0x20 - (uVar4 - 0x413) & 0xff) |
                (uVar5 & 0xfffff | 0x100000) << (uVar4 - 0x413 & 0xff) |
                uVar1 << (uVar4 - 0x433 & 0xff);
        if ((int)uVar5 < 0) {
          uVar1 = -uVar1;
        }
      }
      else {
        uVar1 = 0;
      }
LAB_0c1527e2:
      uVar3 = 0;
      goto LAB_0c1527e4;
    }
    if (uVar6 < 0x400000000) goto LAB_0c1527e2;
    uVar6 = FUN_0c1525ea(param_1);
  } while ((int)(uVar6 >> 0x20) != 6);
  uVar1 = 0;
  uVar3 = 0xffffffff;
LAB_0c1527e4:
  *param_2 = uVar1;
  return uVar3;
}


