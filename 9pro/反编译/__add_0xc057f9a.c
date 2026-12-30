// __add @ 0xc057f9a  (thumb)

void __add(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  char cVar1;
  byte abStack_19 [5];
  
  abStack_19[0] = param_4;
  FUN_0c057d80(param_1,0x10002,1,abStack_19);
  FUN_0c06e82c(10);
  cVar1 = -1;
  do {
    if (-1 < (int)((uint)abStack_19[0] << 0x1d)) {
      return;
    }
    cVar1 = cVar1 + -1;
    gattc_discover_timeout(param_1,0x10002,1,abStack_19);
  } while (cVar1 != '\0');
  return;
}


