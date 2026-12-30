// FUN_0c9e4cd2 @ 0xc9e4cd2  (thumb)

void FUN_0c9e4cd2(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint in_r3;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_28 = in_r3;
  uStack_24 = in_r3;
  uStack_20 = in_r3;
  uStack_1c = in_r3;
LAB_0c9e4ce2:
  do {
    iVar2 = FUN_0c107084(0x2ccb8f4c,0x441);
    while( true ) {
      if (iVar2 < 0) {
        return;
      }
      iVar3 = FUN_0c1445d0(iVar2,&uStack_28,0x10,0);
      if (iVar3 < 0) {
        FUN_0c1245bc();
        qSFZF(iVar2);
        return;
      }
      qSFZF(iVar2);
      uVar1 = uStack_24;
      if (iVar3 != 0x10) {
        return;
      }
      if ((uStack_28 & 0xff) == 0) break;
      if (((uStack_28 & 0xff) != 1) || (uStack_24 == 0)) goto LAB_0c9e4ce2;
      if ((*(char *)(uStack_24 + 8) == '\x03') && (*(int *)(uStack_24 + 0x10) != 0)) {
        aod_alarm_cb();
      }
      aod_alarm_cb(uVar1);
      iVar2 = FUN_0c107084(0x2ccb8f4c,0x441);
    }
    FUN_0c9e4b34(&uStack_28);
  } while( true );
}


