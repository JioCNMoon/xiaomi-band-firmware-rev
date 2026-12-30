// FUN_0c301b48 @ 0xc301b48  (thumb)

void FUN_0c301b48(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint unaff_r5;
  char in_ZR;
  
  do {
    if (in_ZR != '\0') {
      iVar1 = FUN_0c3042a4(4);
      if (iVar1 != 0) {
        FUN_0c130d20(4,0x2cb56ad0);
      }
FUN_0c301b10:
      FUN_0c144f08(0x20104754);
      aod_alarm_cb();
      return;
    }
    if (*(ushort *)(param_2 + 0x30) == unaff_r5) {
      *(undefined4 *)(param_2 + 0x48) = param_3;
      goto FUN_0c301b10;
    }
    param_2 = *(int *)(param_2 + 4);
    in_ZR = param_2 == param_4;
  } while( true );
}


