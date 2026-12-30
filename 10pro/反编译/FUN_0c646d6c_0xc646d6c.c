// FUN_0c646d6c @ 0xc646d6c  (thumb)

void FUN_0c646d6c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uRam201264cb = (undefined1)param_1;
  uVar1 = FUN_0c64a3cc(param_2,0);
  if ((cRam201264a4 == '\x01') && (cRam201264a5 == '\x01')) {
    FUN_0c130d20(3,0x2cc131d4,0x2cc10980,0x2cd4a1c4);
  }
  else {
    if (param_1 != 0) {
      FUN_0c646b68(0x15,param_2);
      FUN_0c71838c(uVar1,1);
      FUN_0c649390(1,0);
      FUN_0c64aa3c(uVar1);
      FUN_0c64a63c(param_2,0);
      return;
    }
    FUN_0c646b68(0x16,param_2);
    iVar2 = FUN_0c64aa80(param_2);
    if (iVar2 != 0) {
      FUN_0c71838c(uVar1,0);
      FUN_0c649390(1,0,0);
      if (iRam201264c4 << 0x15 < 0) {
        FUN_0c65132c(uVar1,0);
      }
    }
  }
  return;
}


