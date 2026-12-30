// CAPTURE_EVENT_STOP @ 0xc2ef6de  (thumb)

uint CAPTURE_EVENT_STOP(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_2cc [12];
  uint uStack_2c0;
  
  uVar1 = FUN_0c2ec47c(param_1,auStack_2cc,0x28);
  uVar2 = uVar1 & 0xff;
  if ((uVar1 & 0xff) == 0) {
    uVar2 = uStack_2c0;
  }
  return uVar2;
}


