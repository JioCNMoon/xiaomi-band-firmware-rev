// rowing_machine @ 0xc0d0d04  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rowing_machine(undefined4 param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 unaff_r6;
  
  *(int *)(param_2 + -0x160) = param_2 + -0x198;
                    /* WARNING: Read-only address (ram,0x0c0d0ec0) is written */
                    /* WARNING: Read-only address (ram,0x0c0d0ec4) is written */
  _UNK_0c0d0ec0 = &UNK_0c0d10fc;
  _UNK_0c0d0ec4 = unaff_r6;
  uVar1 = func_0x0c434810(10,&UNK_0c0d0e3c,param_3,&UNK_0c0d10b0,&UNK_0c0d10b0,&UNK_0c0d10fc,
                          FUN_0c0d1030);
  if (bRam200b396f == uVar1) {
    uVar2 = 0x2c7463a9;
    if (uVar1 != 0) {
      uVar2 = 0x2c77b174;
    }
    FUN_0c06b0e8(3,0x2c63a5e0,uVar2);
    FUN_0c05caa4(uVar1 == 0);
    FUN_0c0d02f8();
    elliptical_machine(uVar1 == 0);
    FUN_0c06b0e8(6,0x2c63a5fb);
    if (cRam200b397c == '\0') {
      SeApi_Set_SMART_DefaulCard_lower_layer(0x200ba160);
    }
    else {
      FUN_0c062b50((iRam200b3970 + 1) * 8 & 0xffff);
    }
    uRam200b396e = (char)uVar1;
    FUN_0c0d0738(0);
  }
  else {
    FUN_0c06b0e8(6,0x2c63a630);
    uRam200b396e = (char)uVar1;
  }
  return;
}


