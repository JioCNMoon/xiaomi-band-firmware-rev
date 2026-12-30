// cross_country_skiing @ 0xc3505f8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cross_country_skiing(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined1 auStack_c4 [184];
  
  uVar1 = *param_1;
  if (iRam20107b9c << 0x1f < 0) {
    if ((uVar1 & 0xc00) != 0) {
      if ((uVar1 & 0x400) == 0) {
        uRam20107b88 = 0;
        iVar2 = FUN_0c34f2a8();
        if (iVar2 == 0) {
          func_0x0c4c8980(auStack_c4,0,0xb4);
          FUN_0c12a8bc(auStack_c4,0xb4,0x2cb6e5a0,0x2cd0b400);
          electronic(auStack_c4);
        }
        else {
          *param_1 = *param_1 & 0xf7ff;
        }
      }
      else {
        uRam20107b88 = 1;
        iVar2 = FUN_0c34f2a8();
        if (iVar2 == 0) {
          func_0x0c4c8980(auStack_c4,0,0xb4);
          FUN_0c12a8bc(auStack_c4,0xb4,_FUN_0c35069c,0x2cd0b400);
          electronic(auStack_c4);
        }
        else {
          *param_1 = *param_1 & 0xfbff;
        }
      }
    }
    return;
  }
  *param_1 = uVar1 & 0xf3ff;
  return;
}


