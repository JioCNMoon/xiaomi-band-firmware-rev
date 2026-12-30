// FUN_0c6667b8 @ 0xc6667b8  (thumb)

void FUN_0c6667b8(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)FUN_0c668a44();
  if (puVar1 != (undefined1 *)0x0) {
    if (cRam20127fe8 == '\t') {
      FUN_0c666300(param_1,param_2,param_3 & 0xff);
    }
    if (puVar1[2] == '\x05') {
      return;
    }
    if (puVar1[2] == 'A') {
      FUN_0c6664d4(param_2,param_3,puVar1);
      return;
    }
    iVar2 = FUN_0c668a84();
    if (iVar2 != 0) {
      if (cRam20128352 == '\x01') {
        FUN_0c66648c(param_2,param_3,iVar2,*puVar1);
        return;
      }
      if (cRam20128352 != '\x02') {
        return;
      }
      FUN_0c666170(param_2,param_3 & 0xff,puVar1);
      return;
    }
  }
  if (cRam20128352 == '\0') {
    FUN_0c668f6c(param_1,2,3,0,0);
  }
  return;
}


