// event_track_app_event_start @ 0xc0e8e94  (thumb)

bool event_track_app_event_start(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 * 0x2f8 + 0x200ba77d);
  return bVar1 >> 4 == 2 && (bVar1 & 0xf) == 0xf;
}


