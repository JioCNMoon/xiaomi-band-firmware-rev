// FUN_0c41dea0 @ 0xc41dea0  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c41dd50) */
/* WARNING: Removing unreachable block (ram,0x0c41dd5e) */
/* WARNING: Removing unreachable block (ram,0x0c41dda8) */
/* WARNING: Removing unreachable block (ram,0x0c41ddac) */
/* WARNING: Removing unreachable block (ram,0x0c41ddb6) */
/* WARNING: Removing unreachable block (ram,0x0c41ddd2) */
/* WARNING: Removing unreachable block (ram,0x0c41df2e) */
/* WARNING: Removing unreachable block (ram,0x0c41dd64) */
/* WARNING: Removing unreachable block (ram,0x0c41dd68) */
/* WARNING: Removing unreachable block (ram,0x0c41dd7c) */
/* WARNING: Removing unreachable block (ram,0x0c41dd80) */
/* WARNING: Removing unreachable block (ram,0x0c41de6e) */
/* WARNING: Removing unreachable block (ram,0x0c41ddde) */
/* WARNING: Removing unreachable block (ram,0x0c41de54) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c41dea0(void)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r4;
  int unaff_r5;
  undefined *puVar3;
  int unaff_r10;
  
  iVar1 = lc_at_alarm_test();
  if (iVar1 == 0) {
    iVar1 = FUN_0c41d9a0();
    if (-1 < iVar1) {
      iVar1 = FUN_0c08a5ec(*(undefined4 *)(unaff_r10 + iVar1 * 4));
    }
  }
  else {
    iVar1 = FUN_0c03e2a0();
    if (iVar1 < 0) {
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      iVar1 = -*piVar2;
    }
  }
  _UNK_0c41e054 = iVar1;
                    /* WARNING (jumptable): Read-only address (ram,0x0c41e054) is written */
                    /* WARNING: Read-only address (ram,0x0c41e054) is written */
  if (-1 < iVar1) {
    FUN_0c417662(&UNK_0c41dfc0);
  }
  FUN_0c2f0878();
                    /* WARNING: Read-only address (ram,0x0c41df98) is written */
                    /* WARNING: Read-only address (ram,0x0c41df9c) is written */
                    /* WARNING: Read-only address (ram,0x0c41dfa0) is written */
                    /* WARNING: Read-only address (ram,0x0c41e054) is written */
                    /* WARNING: Read-only address (ram,0x0c41e158) is written */
                    /* WARNING: Read-only address (ram,0x0c41e15a) is written */
  FUN_0c2fdba4(unaff_r4);
  puVar3 = &UNK_0c41e26c;
  _UNK_0c41df9c = 0xf8c70111;
                    /* WARNING (jumptable): Read-only address (ram,0x0c41df9c) is written */
                    /* WARNING: Read-only address (ram,0x0c41df9c) is written */
  _UNK_0c41dfa0 = (undefined *)0xf46c8020;
                    /* WARNING (jumptable): Read-only address (ram,0x0c41dfa0) is written */
                    /* WARNING: Read-only address (ram,0x0c41dfa0) is written */
  do {
    if (unaff_r5 == 0 && puVar3 == (undefined *)0x0) {
      iVar1 = -1;
    }
    else {
      FUN_0c03b094(1,&UNK_0c41dfac);
      if (unaff_r5 + -0x4b4c8010 < 1) {
        FUN_0c45d660(0xfa14f46c);
        unaff_r5 = 0;
        iVar1 = -1;
        puVar3 = (undefined *)0x0;
      }
      else {
        iVar1 = (unaff_r5 + -0x4b4c8010) * 1000;
      }
    }
    _UNK_0c41df98 = FUN_0c2fdeb4(0xfc00f059,&UNK_0c41dfd4,8,iVar1);
                    /* WARNING (jumptable): Read-only address (ram,0x0c41dfa0) is written */
                    /* WARNING: Read-only address (ram,0x0c41dfa0) is written */
    _UNK_0c41dfa0 = &UNK_0c41dfd4;
                    /* WARNING (jumptable): Read-only address (ram,0x0c41df98) is written */
                    /* WARNING: Read-only address (ram,0x0c41df98) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c41df9c) is written */
                    /* WARNING: Read-only address (ram,0x0c41df9c) is written */
    _UNK_0c41df9c = 0;
  } while( true );
}


