// system_device_wrap_getId @ 0xc496586  (thumb)

void system_device_wrap_getId(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = func_0x0c4c8210();
  cVar1 = func_0x0c4c8310(param_1);
  if (iVar2 != 7) {
    return;
  }
  if (cVar1 == '\0') {
    cRam201123a0 = cVar1;
    FUN_0c9b2494(0);
  }
  else if (cVar1 == '\x01') {
    cRam201123a0 = cVar1;
    iVar2 = FUN_0c4996c0();
    if (iVar2 == 0) {
      FUN_0c9b2494(2);
    }
    else {
      FUN_0c9b2494(1);
    }
  }
  FUN_0c130d20(4,0x2cbaad40,0x2cba8be0,0x2cd24a00,cRam201123a0);
  return;
}


