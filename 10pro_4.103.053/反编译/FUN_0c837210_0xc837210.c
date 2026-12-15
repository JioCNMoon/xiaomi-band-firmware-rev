// FUN_0c837210 @ 0xc837210  (thumb)

int FUN_0c837210(void)

{
  code *pcVar1;
  undefined8 uStack_18;
  
  if (piRam20115d48 != (int *)0x0) {
    if ((undefined4 *)piRam20115d48[0x5658] != (undefined4 *)0x0) {
      (**(code **)piRam20115d48[0x5658])(piRam20115d48 + 0x37);
      if (*piRam20115d48 != 0) {
        uStack_18 = FUN_0ca4fa14(0);
        FUN_0ca52f8c(&uStack_18,*piRam20115d48);
      }
    }
    return piRam20115d48[0x38];
  }
  FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdedb9c);
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc837266);
  (*pcVar1)();
}


