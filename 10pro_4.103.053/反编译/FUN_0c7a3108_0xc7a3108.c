// FUN_0c7a3108 @ 0xc7a3108  (thumb)

void FUN_0c7a3108(undefined4 *param_1)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc99298,0x2cc966e4,0x2cde3284);
  }
  else if (cRam201115a8 != '\0') {
    cRam201115a8 = '\0';
    iVar1 = FUN_0c8fadf4();
    iVar1 = iVar1 - iRam20111588;
    if (3 < iVar1) {
      uStack_2c = FUN_0c7a11ac(param_1[0xd],0x12);
      uStack_30 = *param_1;
      uStack_28 = 0;
      uStack_24 = 0;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0c8fa7bc(0x94fb1,uStack_2c,uRam20111590,uRam20111594,iVar1,&uStack_30,6);
      return;
    }
  }
  return;
}


