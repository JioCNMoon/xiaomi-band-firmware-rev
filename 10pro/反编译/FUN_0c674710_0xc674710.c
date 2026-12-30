// FUN_0c674710 @ 0xc674710  (thumb)

bool FUN_0c674710(void)

{
  int iVar1;
  undefined2 uStack_4e;
  undefined4 uStack_4c;
  undefined1 uStack_48;
  undefined2 auStack_44 [2];
  ushort uStack_40;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  if (cRam201279c5 != '\0') {
    iVar1 = FUN_0c65f38c();
    if (iVar1 == 1) {
      uStack_4c = uRam2cc19b00;
      uStack_48 = (undefined1)uRam2cc19b04;
      func_0x0c4c8980(auStack_44,0,0x32);
      uStack_4e = 0x32;
      FUN_0c130d20(7,0x2cc199f4);
      FUN_0c130d20(7,0x2cc19a0c);
      FUN_0c65e1d0(0);
      FUN_0c65e2f8(0);
      FUN_0c130d20(7,0x2cc19a24);
      iVar1 = FUN_0c65e320(5,&uStack_4c,&uStack_4e,auStack_44);
      if (iVar1 == 0) {
        FUN_0c130d20(7,0x2cc19a5c,(uStack_40 & 0xff) << 8 | (uint)(uStack_40 >> 8));
      }
      else {
        FUN_0c130d20(7,0x2cc19a48);
      }
      FUN_0c65e1d0(0x4c0);
      FUN_0c65e2f8(7,0);
    }
    else {
      FUN_0c130d20(7,0x2cc19a74);
      FUN_0c6560fc(auStack_44,0,0x20);
      iVar1 = FUN_0c65f3d4(auStack_44);
      if (iVar1 == 0) {
        FUN_0c130d20(7,0x2cc19aac,auStack_44[0]);
        FUN_0c130d20(7,0x2cc19ac0,uStack_2c);
        FUN_0c130d20(7,0x2cc19adc,uStack_28);
      }
      else {
        FUN_0c130d20(7,0x2cc19a8c);
      }
    }
    return iVar1 == 0;
  }
  FUN_0c130d20(7,0x2cc199e4);
  return false;
}


