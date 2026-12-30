// FUN_0c460958 @ 0xc460958  (thumb)

void FUN_0c460958(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c4c8ce8(param_1);
  if (iVar1 == 7) {
    uRam20110bf8 = **(undefined1 **)(iVar2 + 0x18);
    if (iRam20110c08 == 0) {
      iRam20110c08 = func_0x0c4c7ed0(&UNK_0c52081d,0x32);
      return;
    }
  }
  return;
}


