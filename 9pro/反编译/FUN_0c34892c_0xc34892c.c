// FUN_0c34892c @ 0xc34892c  (thumb)

undefined4 FUN_0c34892c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  
  if (param_2 < 1) {
LAB_0c348988:
    uVar2 = 0xffffffff;
  }
  else {
    cVar1 = FUN_0c065b16(*param_3);
    if (cVar1 == '\x01') {
      uRam200d54ec = uRam200d54ec & 0xfffffffe;
      FUN_0c417d64(0x2c6fc2d9);
    }
    else if (cVar1 == '\x02') {
      uRam200d54e8 = 0;
    }
    else {
      if (cVar1 != '\0') goto LAB_0c348988;
      FUN_0c417d44(0x2c6fc2f5,0);
    }
    widget_read_data();
    FUN_0c06b0e8(7,0x2c703048);
    uVar2 = 0;
  }
  return uVar2;
}


