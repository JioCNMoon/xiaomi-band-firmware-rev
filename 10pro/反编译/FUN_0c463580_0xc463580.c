// FUN_0c463580 @ 0xc463580  (thumb)

void FUN_0c463580(void)

{
  code *pcVar1;
  
  aod_alarm_cb();
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc463588);
  (*pcVar1)();
}


