// FUN_0c4ad480 @ 0xc4ad480  (thumb)

void FUN_0c4ad480(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  iVar2 = func_0x0c4c8210();
  cVar1 = func_0x0c4c8310(param_1);
  if (iVar2 == 7) {
    uRam201132d8 = 0;
    uRam201132d0 = 0;
    uRam201132c8 = 0;
    uRam201132c0 = 0;
    uRam201132d9 = 0;
    if (cVar1 == '\x02') {
      cRam201132db = cVar1;
      iVar2 = FUN_0c5eb43c();
      if (iVar2 != 0) {
        func_0x0c4c8980(auStack_44,0,0x2c);
        uStack_40 = 0x160012;
        (*pcRam200eb6e4)(auStack_44);
        return;
      }
      iVar2 = FUN_0c98539c();
    }
    else {
      if (cVar1 != '\x03') {
        if (cVar1 != '\x01') {
          uRam201132c0 = 0;
          uRam201132c8 = 0;
          uRam201132d0 = 0;
          uRam201132d8 = 0;
          uRam201132d9 = 0;
          return;
        }
        cRam201132db = cVar1;
        FUN_0c4aceb4();
        return;
      }
      cRam201132db = cVar1;
      iVar2 = FUN_0c98539c();
    }
    if (iVar2 < 1) {
      FUN_0c4aceb4();
    }
    else {
      FUN_0c981584(0x14,0);
    }
  }
  return;
}


