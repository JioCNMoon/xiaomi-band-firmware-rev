// FUN_0c5b3e80 @ 0xc5b3e80  (thumb)

int FUN_0c5b3e80(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined *puStack_58;
  undefined *puStack_54;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined1 auStack_48 [20];
  undefined4 *puStack_34;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cbe9948,0x2cd3f8b8);
  iVar1 = FUN_0c3ff490();
  if (iVar1 == 0) {
    iVar1 = FUN_0c5b1b38(0x2012007c);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cbe9a80,0x2cbe9948,0x2cd3f8b8,0x2cbec6b0);
      return 0;
    }
    FUN_0c130d20(4,0x2cbec6f0,0x2cbe9948,0x2cd3f8b8,iRam2012007c);
    if (iRam20120044 != 0) {
      aod_alarm_cb();
      iRam20120044 = 0;
    }
    iVar1 = FUN_0c5b18c8(0x20120044);
    if (iVar1 == -1) goto LAB_0c5b4084;
    iVar1 = iRam20120044;
    if (iRam20120044 == 0) {
      iVar1 = 0x2cb88ea8;
    }
    FUN_0c130d20(4,0x2cbec70c,0x2cbe9948,0x2cd3f8b8,iVar1);
    if (0 < iRam2012007c) {
      iVar1 = 0;
      iVar4 = 0;
      piVar5 = (int *)0x20120080;
      do {
        puVar2 = (undefined4 *)FUN_0c5b1f78(iVar4);
        *piVar5 = (int)puVar2;
        if (puVar2 == (undefined4 *)0x0) {
          uVar3 = 0x2cbecadc;
          goto LAB_0c5b4076;
        }
        uVar3 = *puVar2;
        iVar6 = func_0x0c4c9518(uVar3,0x2cb88ea8);
        if (iVar6 == 0) {
          FUN_0c130d20(3,0x2cbec768,0x2cbe9948,0x2cd3f8b8,iVar4);
          goto LAB_0c5b4084;
        }
        if ((iRam20120044 != 0) && (iVar6 = func_0x0c4c9518(iRam20120044,uVar3), iVar6 == 0)) {
          FUN_0c130d20(4,0x2cbecae8,0x2cbe9948,0x2cd3f8b8,iVar1);
          iVar1 = iVar4;
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar4 < iRam2012007c);
      if (0 < iRam2012007c) goto LAB_0c5b3f14;
    }
    iRam20120034 = func_0x0c4c81e0(uRam2012006c,0);
    func_0x0c4c8770(iRam20120034,0);
    func_0x0c4c8628(iRam20120034,0x150,0x1e0);
    func_0x0c4c9188(iRam20120034,9,0);
    func_0x0c4c83f8(iRam20120034,0);
    func_0x0c4c91b0(iRam20120034,0x10);
    FUN_0c40a6c4(iRam20120034,0x2cb31d9c,0,0,0);
    if (iRam20120034 != 0) {
      FUN_0c5b3dd4();
    }
  }
  else {
    iRam2012007c = 2;
    puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x28);
    puRam20120080 = puVar2;
    if (puVar2 == (undefined4 *)0x0) {
      uVar3 = 0x2cbecaa4;
    }
    else {
      uVar3 = FUN_0c1306b4(0x2cbe9dc8);
      *puVar2 = uVar3;
      uVar3 = FUN_0c1306b4(0x2cbecab0);
      puVar2[2] = uVar3;
      puVar2[4] = 0x66666666;
      puVar2[5] = 0x40406666;
      puVar2[9] = 0xb;
      puVar2 = (undefined4 *)async_complete_screen_state_change(1,0x28);
      puRam20120084 = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        uVar3 = FUN_0c1306b4(0x2cbe9d74);
        puVar2[9] = 0x51;
        *puVar2 = uVar3;
        uVar3 = FUN_0c1306b4(0x2cbecacc);
        puVar2[2] = uVar3;
        iRam20120044 = FUN_0c1306b4(0x2cbe9dc8);
        iVar1 = 0;
LAB_0c5b3f14:
        if (iRam20120034 != 0) {
          func_0x0c4c8de8();
          iRam20120034 = 0;
        }
        func_0x0c4c9550(uRam20120068,0xffffffff);
        if (0 < iRam2012007c) {
          iVar4 = 0;
          do {
            while( true ) {
              iVar6 = iVar1;
              if (iRam2012007c <= iVar1) {
                iVar6 = iVar1 - iRam2012007c;
              }
              func_0x0c4c8980(auStack_48,0,0x20);
              puStack_34 = *(undefined4 **)(iVar6 * 4 + 0x20120080);
              puStack_54 = &UNK_0c673631;
              puStack_50 = &UNK_0c674cc5;
              puStack_58 = &UNK_0c674e6d;
              puStack_4c = &UNK_0c674e6d;
              if (iVar4 != 0) break;
              uRam2012004c = *puStack_34;
              FUN_0c9a05b0(uRam20120068,&puStack_58);
              iVar4 = 1;
              iVar1 = iVar1 + 1;
              if (iRam2012007c < 2) goto LAB_0c5b3f92;
            }
            FUN_0c9a05b0(uRam20120068,&puStack_58);
            iVar4 = iVar4 + 1;
            iVar1 = iVar1 + 1;
          } while (iVar4 < iRam2012007c);
          goto LAB_0c5b3f92;
        }
        goto LAB_0c5b4088;
      }
      uVar3 = 0x2cbecac0;
    }
LAB_0c5b4076:
    FUN_0c130d20(3,0x2cb88760,0x2cbe9948,0x2cd3f8b8,uVar3);
LAB_0c5b4084:
    FUN_0c5b372c();
  }
LAB_0c5b4088:
  iVar4 = 0;
LAB_0c5b3f92:
  FUN_0c130d20(4,0x2cb8e950,0x2cbe9948,0x2cd3f8b8);
  return iVar4;
}


