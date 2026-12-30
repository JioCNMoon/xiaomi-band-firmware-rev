// FUN_0c483748 @ 0xc483748  (thumb)

void FUN_0c483748(int param_1)

{
  longlong lVar1;
  longlong lVar2;
  byte abStack_21 [5];
  
  if (*(char *)(param_1 + 0x199) == '\0') {
    property_set_cb(param_1,0x1f,abStack_21,1);
    abStack_21[0] = abStack_21[0] | 0x10;
    FUN_0c45b4f4(param_1,0x1f,abStack_21);
    lVar1 = FUN_0c043d90();
    do {
      property_set_cb(param_1,0,abStack_21,1);
      lVar2 = FUN_0c043d90();
      if ((uint)((uint)(lVar2 - lVar1) < 0xf4241) <=
          (uint)-(int)((ulonglong)(lVar2 - lVar1) >> 0x20)) {
        return;
      }
    } while (-1 < (int)((uint)abStack_21[0] << 0x1c));
  }
  else {
    property_set_cb(param_1,0x1f,abStack_21,1);
  }
  *(char *)(param_1 + 0x199) = *(char *)(param_1 + 0x199) + '\x01';
  return;
}


