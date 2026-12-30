// FUN_0c1c6c20 @ 0xc1c6c20  (thumb)

ulonglong FUN_0c1c6c20(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_r4;
  uint uVar4;
  ulonglong uVar5;
  
  uVar5 = CONCAT44(param_4,param_3);
  if (0xfffffff4 < param_4) {
    *param_3 = *param_3 + 1;
  }
  param_4 = param_4 + 0xb;
  do {
    uVar2 = (uint)uVar5;
    if (0x11 < param_4) {
      uVar4 = (int)(uVar5 >> 0x20) + 0x7ff8000c;
      uVar3 = uVar4 * 2 >> 0x15;
      if (uVar3 < 0x41e) {
        iVar1 = FUN_0c67e40c(uVar2,uVar4);
        uVar2 = unaff_r4 * iVar1;
      }
      else if (uVar3 < 0x453) {
        uVar2 = (uVar4 & 0xfffff | 0x100000) << (uVar3 - 0x413 & 0xff) |
                uVar2 << (uVar3 - 0x433 & 0xff) | uVar2 >> (0x20 - (uVar3 - 0x413) & 0xff);
        if ((int)uVar4 < 0) {
          uVar2 = -uVar2;
        }
        uVar2 = unaff_r4 * uVar2;
      }
      else {
        uVar2 = 0;
      }
LAB_0c1c6c6e:
      return (ulonglong)uVar2;
    }
    if (uVar5 < 0x400000000) {
      uVar2 = uVar2 * unaff_r4;
      goto LAB_0c1c6c6e;
    }
    uVar5 = FUN_0c1c4fdc();
    iVar1 = (int)(uVar5 >> 0x20);
    if (iVar1 == 6) {
      return 0x600000000;
    }
    param_4 = iVar1 + 0xb;
  } while( true );
}


