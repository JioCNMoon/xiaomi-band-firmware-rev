// FUN_0c04a94c @ 0xc04a94c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c04a94c(undefined4 param_1,int param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  short unaff_r4;
  short unaff_r10;
  
  if ((param_3 & 3) == 1) {
    iVar2 = FUN_0c071140(0x8c);
    if (iVar2 != 0) {
      iVar3 = func_0x0c434888(0x2c5da8f4);
      param_2 = param_2 + iVar3;
      uVar1 = func_0x0c434888(0x2c707a3c);
      iVar3 = FUN_0c066608(param_2,0x2c707a3c,uVar1);
      if (iVar3 != 0) {
        uVar1 = func_0x0c434888(_FUN_0c04aa18);
        iVar3 = FUN_0c066608(param_2,_FUN_0c04aa18,uVar1);
        if (iVar3 != 0) goto LAB_0c04a9f0;
        iVar3 = 1;
      }
      *(undefined4 *)(iVar2 + 0x88) = *(undefined4 *)(iVar3 * 8 + 0x2c5db858);
      do {
        iVar3 = func_0x0c434888(*(undefined4 *)(iVar3 * 8 + 0x2c5db854));
        iVar3 = FUN_0c065b16(iVar3 + param_2);
        *(int *)(iVar2 + 0x84) = iVar3;
        if (*(int *)(iVar2 + 0x88) == 0) {
          uVar1 = 0xce;
        }
        else {
          if (iVar3 < 2) {
            *(int *)((int)unaff_r4 * (int)unaff_r10 + param_3 + 0x14) = iVar2;
            return 0;
          }
          uVar1 = 0xcf;
        }
        FUN_0c064b8a(0x2c5da925,uVar1,0);
LAB_0c04a9f0:
        iVar3 = 2;
      } while( true );
    }
    FUN_0c06b0e8(3,0x2c5daa84,0x2c5db66a);
    uVar1 = 0xfffffff4;
  }
  else {
    FUN_0c06b0e8(3,0x2c5daa60,0x2c5db66a,param_4,param_4);
    uVar1 = 0xfffffff3;
  }
  return uVar1;
}


