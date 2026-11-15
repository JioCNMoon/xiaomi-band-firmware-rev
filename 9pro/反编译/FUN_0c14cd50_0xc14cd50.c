//  @ 0xc14cd50  (thumb)

undefined8 FUN_0c14cd50(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int *unaff_r6;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_3 == 0x2d) {
    param_3 = (uint)*(byte *)((int)unaff_r6 + 0x11);
    unaff_r4 = (int)unaff_r6 + 0x11;
    if ((param_3 == 0x30) && (param_4 == 2)) {
      return 0x7fff400000000;
    }
  }
  if ((param_3 - 0x30 < 10) ||
     (((param_3 == 0x49 && (param_2 - unaff_r4 == 8)) &&
      (iVar1 = func_0x0c06674e(unaff_r4 + 1,0x2c65e8da,7), iVar1 == 0)))) {
    *unaff_r6 = *unaff_r6 + 1;
    uVar2 = func_0x0c1525ea();
    if ((int)((ulonglong)uVar2 >> 0x20) == 6) {
      return uVar2;
    }
    uVar3 = func_0x0c156764();
    if ((int)((ulonglong)uVar3 >> 0x20) == 6) {
      FUN_0c14c0d0();
      return CONCAT44(6,(int)uVar3);
    }
    iVar1 = func_0x0c4420fc();
    FUN_0c14c0d0();
    if (iVar1 == 0) {
      return uVar2;
    }
    FUN_0c14c0d0();
  }
  return 0x300000000;
}


