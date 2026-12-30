// FUN_0c8fc124 @ 0xc8fc124  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c8fc124(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  int *unaff_r4;
  int unaff_r5;
  int iVar2;
  int *unaff_r6;
  
  do {
    if (unaff_r4[2] == 0x46) {
      if ((char)unaff_r4[3] == '\x01') {
        iVar2 = unaff_r4[4] * unaff_r5 + 0x32;
        *unaff_r6 = (int)((longlong)_FUN_0c8fc188 * (longlong)iVar2 >> 0x25) - (iVar2 >> 0x1f);
        param_1 = 1;
      }
      return param_1;
    }
    while( true ) {
      unaff_r4 = (int *)*unaff_r4;
      if (unaff_r4 == (int *)0x0) {
        return param_1;
      }
      uVar1 = unaff_r4[1];
      if (uVar1 == 0x46) break;
      if (param_4 <= uVar1) {
        uVar1 = uVar1 - param_4 * (uVar1 / param_4);
      }
      if (param_2 != uVar1) {
        return param_1;
      }
    }
  } while( true );
}


