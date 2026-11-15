// dnd_mode_lvx_event_cb @ 0xc16fd88  (thumb)

void dnd_mode_lvx_event_cb(void)

{
  code *pcVar1;
  
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xa0,0xc16fd8c);
  (*pcVar1)();
}


