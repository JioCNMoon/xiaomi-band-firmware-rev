// FUN_0c2232f8 @ 0xc2232f8  (thumb)

undefined4 FUN_0c2232f8(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  uVar5 = *(ulonglong *)(param_2 + -8);
  do {
    iVar2 = (int)(uVar5 >> 0x20);
    uVar3 = (uint)uVar5;
    if (0x11 < iVar2 + 0xbU) {
      uVar4 = iVar2 + 0x7ff8000c;
      uVar1 = uVar4 * 2 >> 0x15;
      if (uVar1 < 0x41e) {
        uVar3 = FUN_0ca9d96c(uVar3,uVar4);
        uVar3 = ~uVar3;
      }
      else if (uVar1 < 0x453) {
        uVar3 = (uVar4 & 0xfffff | 0x100000) << (uVar1 - 0x413 & 0xff) |
                uVar3 << (uVar1 - 0x433 & 0xff) | uVar3 >> (0x20 - (uVar1 - 0x413) & 0xff);
        if ((int)uVar4 < 0) {
          uVar3 = uVar3 - 1;
        }
        else {
          uVar3 = ~uVar3;
        }
      }
      else {
        uVar3 = 0xffffffff;
      }
LAB_0c223354:
      *(uint *)(param_2 + -8) = uVar3;
      *(undefined4 *)(param_2 + -4) = 0;
      return 0;
    }
    if (uVar5 < 0x400000000) {
      uVar3 = ~uVar3;
      goto LAB_0c223354;
    }
    uVar5 = FUN_0c2217d4(param_1);
    if ((int)(uVar5 >> 0x20) == 6) {
      *(undefined4 *)(param_2 + -8) = 0;
      *(undefined4 *)(param_2 + -4) = 3;
      return 0xffffffff;
    }
  } while( true );
}


