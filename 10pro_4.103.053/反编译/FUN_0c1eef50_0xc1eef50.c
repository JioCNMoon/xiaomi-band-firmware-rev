// FUN_0c1eef50 @ 0xc1eef50  (thumb)

short FUN_0c1eef50(undefined4 param_1,undefined4 *param_2,undefined4 param_3,char *param_4,
                  short param_5)

{
  int iVar1;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [32];
  
  FUN_0ca4ef40(6,0,0x2cbd2288,0x2cbcb8a4,0x2ccbe0f8,0x2cd7b340);
  uRam200fe6e4 = *param_2;
  uRam200fe6e8 = *(undefined2 *)(param_2 + 1);
  if ((iRam200fe6e0 != 0) && (iVar1 = FUN_0c1ee910(0x200fe6e4), iVar1 != 0)) {
    FUN_0c1eed40();
  }
  if ((param_5 == 2) && (*param_4 != '\0')) {
    FUN_0ca4ef40(6,0,0x2cbd22d0,0x2cbcb8a4,0x2ccbe0f8,0x2cd7b2fc,1);
    uStack_3c = 0x101;
    uStack_44 = 3;
    uStack_40 = 0;
    iVar1 = FUN_0c913260(0xb,0xd,&uStack_44,0xc,auStack_38,0x20);
    if (iVar1 != 0) {
      FUN_0c1dcc38(0xb,auStack_38,iVar1);
    }
  }
  return param_5;
}


