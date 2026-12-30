// FUN_0c6024a0 @ 0xc6024a0  (thumb)

void FUN_0c6024a0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *unaff_r7;
  char *unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  do {
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc03174,0x2cc02dc0);
    do {
      while( true ) {
        unaff_r10 = unaff_r10 + 1;
        if (unaff_r9 == unaff_r10) {
          uVar3 = unaff_r7[1];
          *unaff_r8 = '\x01';
          aod_alarm_cb(uVar3);
          FUN_0c0f9e48();
          FUN_0c0f9e48();
          if ((*unaff_r8 != '\0') && (iVar1 = FUN_0c1112e8(0x2cc03108,0x2cb74ae0), iVar1 != 0)) {
            FUN_0c1245bc();
            puVar2 = (undefined4 *)FUN_0c1245bc();
            FUN_0c1306fc(*puVar2);
            FUN_0c130d20(3,0x2cc031a8,0x2cc02dc0,0x2cd45790);
            *unaff_r8 = '\0';
          }
          return;
        }
        func_0x0c4c8980(unaff_r7 + 10,0,0x40);
        iVar1 = FUN_0c11129c();
        if (iVar1 == 0x40) break;
        FUN_0c1245bc();
        puVar2 = (undefined4 *)FUN_0c1245bc();
        FUN_0c1306fc(*puVar2);
        FUN_0c130d20(3,0x2cc03134,0x2cc02dc0);
      }
      FUN_0c130d20(6,0x2cc03154,0x2cc02dc0);
      func_0x0c4c8980(unaff_r7 + 0x5a,0,0x400);
      FUN_0c5fcf88(unaff_r7 + 0xd,unaff_r7 + 0x5a);
      iVar1 = hostname(unaff_r7 + 0x5a);
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar3 = FUN_0c1306fc(*puVar2);
        *unaff_r7 = uVar3;
        FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc03174,0x2cc02dc0);
      }
      iVar1 = hostname(unaff_r7 + 0x9a);
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar3 = FUN_0c1306fc(*puVar2);
        *unaff_r7 = uVar3;
        FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc03174,0x2cc02dc0);
      }
      iVar1 = hostname(unaff_r7 + 0xda);
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar3 = FUN_0c1306fc(*puVar2);
        *unaff_r7 = uVar3;
        FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc03174,0x2cc02dc0);
      }
      iVar1 = hostname(unaff_r7 + 0x11a);
      if (iVar1 < 0) {
        puVar2 = (undefined4 *)FUN_0c1245bc();
        uVar3 = FUN_0c1306fc(*puVar2);
        *unaff_r7 = uVar3;
        FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc03174,0x2cc02dc0);
      }
      func_0x0c4c8db0(unaff_r7 + 0x1a,0x2cd45894,0x100);
      FUN_0c6015bc(unaff_r7 + 10,unaff_r7 + 0x1a);
      iVar1 = hostname(unaff_r7 + 0x1a);
    } while (-1 < iVar1);
    puVar2 = (undefined4 *)FUN_0c1245bc();
    uVar3 = FUN_0c1306fc(*puVar2);
    *unaff_r7 = uVar3;
  } while( true );
}


