// FUN_0c2f9fa8 @ 0xc2f9fa8  (thumb)

int FUN_0c2f9fa8(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      param_3 = param_1;
    }
    iVar2 = FUN_0c0685e8(unaff_r5,param_2,param_3,param_4);
    if (iVar2 < 0) {
      return -0xc;
    }
    *unaff_r4 = unaff_r4[5];
    do {
      iVar2 = FUN_0c2f9dd8();
      if (iVar2 < 0) {
        return iVar2;
      }
      pcVar3 = (char *)unaff_r4[1];
      if (pcVar3 != (char *)0x0) {
        if (*(char *)(unaff_r4 + 6) != '\0') {
          return iVar2;
        }
        if ((*(ushort *)(pcVar3 + 0xe) & 0xf) != 8) {
          return iVar2;
        }
        iVar2 = _suspendTimers(pcVar3);
        return iVar2;
      }
      puVar1 = (undefined4 *)FUN_0c064b8a(0x2c6f0474,0x1f9);
    } while (*pcVar3 == '/');
    param_1 = lc_at_alarm_test(0x2c5e8018);
    unaff_r5 = puVar1 + 5;
    param_4 = *puVar1;
    param_3 = 0x2c65f041;
    param_2 = 0x2c70ab86;
    in_ZR = param_1 == 0;
  } while( true );
}


