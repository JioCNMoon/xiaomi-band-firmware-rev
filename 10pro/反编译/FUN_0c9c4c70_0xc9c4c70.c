// FUN_0c9c4c70 @ 0xc9c4c70  (thumb)

undefined4 FUN_0c9c4c70(void)

{
  code *pcVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  int unaff_r8;
  uint unaff_r9;
  
  do {
    aod_alarm_cb(unaff_r4);
    if (*(int **)(unaff_r5 + 0x14) == unaff_r6) {
      return 0;
    }
    while( true ) {
      unaff_r4 = *(int **)(unaff_r5 + 0x10);
      if (unaff_r6 == unaff_r4) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc9c4c96);
        (*pcVar1)();
      }
      iVar4 = *unaff_r4;
      *(int *)unaff_r4[1] = iVar4;
      *(int *)(iVar4 + 4) = unaff_r4[1];
      cVar2 = (char)unaff_r4[3];
      *unaff_r4 = unaff_r8;
      unaff_r4[1] = unaff_r8;
      if (cVar2 == '\x01') break;
      if (cVar2 == '\x02') {
        FUN_0c9e5184(unaff_r4[2]);
        aod_alarm_cb(unaff_r4);
        piVar3 = *(int **)(unaff_r5 + 0x14);
      }
      else {
        if (cVar2 == '\0') {
          if (((unaff_r9 & 0xfffffff8) == 0x2c08) || ((unaff_r9 & 0xfff8) == 0x2c10)) {
            FUN_0c981584(0x34,0,1);
            FUN_0c98151c(unaff_r4[2]);
          }
          else {
            FUN_0c98151c(unaff_r4[2]);
          }
        }
        aod_alarm_cb(unaff_r4);
        piVar3 = *(int **)(unaff_r5 + 0x14);
      }
      if (piVar3 == unaff_r6) {
        return 0;
      }
    }
    FUN_0c9e5108(unaff_r4[2]);
  } while( true );
}


