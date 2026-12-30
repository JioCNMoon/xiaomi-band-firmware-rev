// FUN_0c260a34 @ 0xc260a34  (thumb)

bool FUN_0c260a34(undefined4 *param_1)

{
  char cVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return false;
  }
  cVar1 = FUN_0c260900(param_1,*param_1,8);
  return cVar1 == '\x01';
}


