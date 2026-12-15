// FUN_0c7bb360 @ 0xc7bb360  (thumb)

void FUN_0c7bb360(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0c7b0cb0();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc93848,0x2cde55a4);
  }
  else {
    if ((*(undefined4 **)(iVar1 + 0xc) != (undefined4 *)0x0) &&
       (puVar2 = (undefined4 *)func_0x0c595db0(**(undefined4 **)(iVar1 + 0xc)),
       puVar2 != (undefined4 *)0x0)) {
      iVar1 = FUN_0c76b184();
      if (iVar1 != 0) {
        FUN_0c79db3c(puVar2[0xd],1);
        FUN_0c76a6c4();
        FUN_0c773898(*puVar2,*(undefined1 *)(puVar2 + 1),1);
      }
      uRam2010e121 = 0;
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc97cbc,0x2cc93848,0x2cde55a4);
  }
  return;
}


