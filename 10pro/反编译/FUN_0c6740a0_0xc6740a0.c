// FUN_0c6740a0 @ 0xc6740a0  (thumb)

bool FUN_0c6740a0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    FUN_0c130d20(6,0x2cc191dc);
    if (bRam201279c5 != 0) {
      iVar1 = FUN_0c65dfe0();
      if (iVar1 == 0) {
        if (iRam20128b1c != 0) {
          FUN_0c65de70();
          aod_alarm_cb(iRam20128b1c);
          iRam20128b1c = 0;
        }
        bRam201279c5 = 0;
        cRam20128b21 = '\0';
        FUN_0c130d20(6,0x2cc19230);
      }
      else {
        FUN_0c130d20(3,0x2cc19258);
      }
      return iVar1 == 0;
    }
    FUN_0c130d20(6,0x2cc19200);
  }
  else {
    if (param_1 != 1) {
      return false;
    }
    FUN_0c130d20(6,0x2cc19280);
    uVar2 = (uint)bRam201279c5;
    if (uVar2 != 0) {
      uVar2 = 0;
      do {
        if (cRam20128b21 == '\0') break;
        iVar1 = FUN_0c65e1d0(0);
        if (iVar1 == 0) {
          iVar1 = FUN_0c65e2f8(0,0);
          if (iVar1 == 0) {
            FUN_0c130d20(6,0x2cc19358,0x2cd50d74,0x2cd50d8c,0x1ca);
            cRam20128b21 = '\0';
            goto LAB_0c674164;
          }
          FUN_0c130d20(3,0x2cc19320,0x2cd50d8c,0x1c7);
        }
        else {
          FUN_0c130d20(3,0x2cc192f4,0x2cd50d8c,0x1c1);
        }
        if (uVar2 == 3) {
          FUN_0c130d20(3,0x2cc19390,3);
          FUN_0c130d20(6,0x2cc193c8);
          return false;
        }
        uVar2 = uVar2 + 1;
        FUN_0c130d20(3,0x2cc193e8,uVar2);
      } while (bRam201279c5 != 0);
    }
    FUN_0c130d20(6,0x2cc192ac);
LAB_0c674164:
    FUN_0c130d20(6,0x2cc1941c,uVar2);
    FUN_0c130d20(6,0x2cc19450);
  }
  return true;
}


