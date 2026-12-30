// FUN_0c483584 @ 0xc483584  (thumb)

void FUN_0c483584(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  byte bStack_19;
  
  if (*(char *)(param_1 + 0x199) == '\0') {
    gattc_discover_timeout(param_1,0x1001f,1,&bStack_19);
    bStack_19 = bStack_19 | 0x10;
    FUN_0c057d80(param_1,0x1001f,1,&bStack_19);
    lVar1 = FUN_0c043d90();
    do {
      gattc_discover_timeout(param_1,0x10000,1,&bStack_19);
      lVar2 = FUN_0c043d90();
      if ((uint)((uint)(lVar2 - lVar1) < 0xf4241) <=
          (uint)-(int)((ulonglong)(lVar2 - lVar1) >> 0x20)) {
        return;
      }
    } while (-1 < (int)((uint)bStack_19 << 0x1c));
  }
  else {
    gattc_discover_timeout(param_1,0x1001f,1,&bStack_19);
  }
  *(char *)(param_1 + 0x199) = *(char *)(param_1 + 0x199) + '\x01';
  return;
}


