// gattc_publish_miwear_event_disconnect @ 0xc3fc474  (thumb)

char gattc_publish_miwear_event_disconnect(int param_1,uint param_2,uint param_3,uint param_4)

{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 0xd74);
  if (cVar1 != '\0') {
    if (((*(uint *)(param_1 + 0x9a4) < 0x4b0) && (1 < param_2)) && (300 < param_4)) {
      if (param_3 < 600) {
        cVar1 = '\x01';
      }
      else {
        cVar1 = '\0';
      }
    }
    else {
      cVar1 = '\0';
    }
  }
  return cVar1;
}


