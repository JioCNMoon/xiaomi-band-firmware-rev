// FUN_0c0ef894 @ 0xc0ef894  (thumb)

void FUN_0c0ef894(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  char cStack_31;
  undefined1 auStack_30 [16];
  char cStack_20;
  
  uVar2 = *param_1;
  cStack_31 = '\0';
  FUN_0c083400(uVar2,&cStack_31);
  if ((cStack_31 != '\0') && (iVar1 = FUN_0c083440(0x2c63c570,uVar2,auStack_30), iVar1 == 0)) {
    if (cRam200babf0 != cStack_20) {
      cRam200babf0 = cStack_20;
      FUN_0c0e9180();
    }
  }
  return;
}


