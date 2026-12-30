// FUN_0c4a3a58 @ 0xc4a3a58  (thumb)

void FUN_0c4a3a58(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  bool bVar4;
  
  do {
    *unaff_r4 = unaff_r6;
    unaff_r4[1] = unaff_r6;
    if (param_1 != 0) {
      func_0x0c4c8de8();
      unaff_r4[0x16] = unaff_r6;
    }
    if (unaff_r4[0x17] != 0) {
      func_0x0c4c8de8();
      unaff_r4[0x17] = unaff_r9;
    }
    if (unaff_r4[0x15] != 0) {
      func_0x0c4c8de8();
    }
    aod_alarm_cb(unaff_r4);
    do {
      unaff_r4 = unaff_r5;
      unaff_r5 = (int *)unaff_r4[1];
      if (unaff_r4 == unaff_r8) {
        FUN_0c4a3950(0x2cb71850);
        if (iRam20112d8c != 0) {
          FUN_0c4a29a0(1);
        }
        if (iRam20112d6c != 0) {
          FUN_0c9b2cbc(iRam20112d6c,2);
          FUN_0c9b2d10(iRam20112d6c,2);
          FUN_0c9b2c70(iRam20112d6c,iRam20112d68 + 20000);
          FUN_0c9b2b6c(iRam20112d6c,1);
        }
        piVar2 = (int *)unaff_r8[1];
        if (piVar2 != unaff_r8) {
          iVar1 = 0;
          piVar3 = (int *)piVar2[1];
          do {
            if (*(char *)((int)piVar2 + 0x51) != '\0') {
              iVar1 = iVar1 + 1;
            }
            bVar4 = piVar3 != unaff_r8;
            piVar2 = piVar3;
            piVar3 = (int *)piVar3[1];
          } while (bVar4);
          if (0 < iVar1) {
            FUN_0c981584(0x160005,unaff_r7 + 6,0);
          }
        }
        return;
      }
    } while (*(char *)((int)unaff_r4 + 0x51) != '\0');
    iVar1 = *unaff_r4;
    *unaff_r5 = iVar1;
    *(int *)(iVar1 + 4) = unaff_r4[1];
    param_1 = unaff_r4[0x16];
    unaff_r6 = 0;
  } while( true );
}


