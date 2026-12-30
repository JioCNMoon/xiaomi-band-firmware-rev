// notify_event_arrived @ 0xc2ef5ca  (FUN_0c3a2658)

char notify_event_arrived(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  uint uVar2;
  undefined1 auStack_2d4 [12];
  char cStack_2c8;
  undefined1 auStack_298 [63];
  undefined1 uStack_259;
  
  uVar2 = func_0x0c4c85b0(param_2);
  if (uVar2 < 0x41) {
    uStack_259 = 0;
    func_0x0c130bd8(auStack_298,param_2,0x3f);
    cVar1 = func_0x0c2ec47c(param_1,auStack_2d4,0x22);
    if (cVar1 == '\0') {
      cVar1 = cStack_2c8;
    }
    return cVar1;
  }
  return '\a';
}


