// FUN_0c1cfa78 @ 0xc1cfa78  (thumb)

undefined4 FUN_0c1cfa78(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [16];
  
  uStack_28 = param_1;
  uStack_24 = param_2;
  iVar1 = FUN_0ca1d280(0x2cbc6c4c,0x447,0x1a4,auStack_20);
  if (iVar1 == -1) {
    FUN_0ca4ef40(3,0,0x2cbc6c5c,0x2cd77698,0x2cd77698);
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_0ca655f0(iVar1,&uStack_28,8,1);
    FUN_0ca1d30c(iVar1);
  }
  return uVar2;
}


