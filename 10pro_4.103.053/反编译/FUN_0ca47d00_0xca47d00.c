// FUN_0ca47d00 @ 0xca47d00  (thumb)

int FUN_0ca47d00(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = 0;
  uStack_38 = uRam2ce27a90;
  uStack_34 = uRam2ce27a94;
  uStack_30 = uRam2ce27a98;
  uStack_2c = uRam2ce27a9c;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iVar1 = FUN_0ca49994(&uStack_38);
  if (-1 < iVar1) {
    FUN_0ca2a488(&uStack_38);
    iVar2 = FUN_0ca46db0(iVar1,0x2cbda164);
    if (iVar2 == 0) {
      FUN_0ca2661c(iVar1);
    }
  }
  return iVar2;
}


