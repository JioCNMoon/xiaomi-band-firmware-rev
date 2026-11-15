/* WK @ 0xc162e7a */

void WK(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  undefined8 uVar3;
  
  do {
    uVar1 = func_0x0c162e18(param_1);
    if ((uVar1 < unaff_r6) || (*(uint *)(unaff_r5 + 0x10) < uVar1)) {
      func_0x0c4c8414(0x11,uRam0c162ebc);
      uVar2 = 0xbb;
    }
    else {
      if (-1 < *unaff_r4 << 0x1f) {
        return;
      }
      param_4 = unaff_r4[1];
      if ((unaff_r6 <= param_4) && (param_4 <= *(uint *)(unaff_r5 + 0x10))) {
        return;
      }
      func_0x0c4c8414(0x11,uRam0c162ebc,unaff_r4 + 1);
      uVar2 = 0xbe;
    }
    uVar3 = func_0x0c1241d4(uRam0c162ec4,uVar2,uRam0c162ec0);
    param_1 = (undefined4)((ulonglong)uVar3 >> 0x20);
    if (param_4 <= (uint)uVar3) {
      return;
    }
  } while( true );
}

