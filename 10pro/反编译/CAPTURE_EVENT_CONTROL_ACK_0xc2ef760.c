// CAPTURE_EVENT_CONTROL_ACK @ 0xc2ef760  (thumb)

char CAPTURE_EVENT_CONTROL_ACK
               (undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined2 param_4)

{
  char cVar1;
  undefined1 auStack_2cc [12];
  char cStack_2c0;
  undefined1 uStack_290;
  undefined2 uStack_28a;
  
  uStack_290 = param_2;
  uStack_28a = param_4;
  cVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x2b);
  if (cVar1 == '\0') {
    cVar1 = cStack_2c0;
  }
  return cVar1;
}


