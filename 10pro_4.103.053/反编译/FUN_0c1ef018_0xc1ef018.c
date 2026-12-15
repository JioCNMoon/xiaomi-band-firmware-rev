// FUN_0c1ef018 @ 0xc1ef018  (thumb)

void FUN_0c1ef018(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [36];
  
  iVar1 = FUN_0c347bc0(0x200fe6e4);
  if ((iVar1 == 0) && (iStack_40 = FUN_0c347bf4(0x200fe6e4,param_2), iStack_40 == 0)) {
    FUN_0ca4ef40(6,0,0x2cbd22d0,0x2cbcb8a4,0x2ccbe0f8,0x2cd7b2fc,2);
    uStack_3c = 0x201;
    uStack_44 = 3;
    iVar1 = FUN_0c913260(0xb,0xd,&uStack_44,0xc,auStack_38,0x20);
    if (iVar1 != 0) {
      FUN_0c1dcc38(0xb,auStack_38,iVar1);
    }
    uRam200fe6e4 = 0;
    uRam200fe6e8 = 0;
    return;
  }
  return;
}


