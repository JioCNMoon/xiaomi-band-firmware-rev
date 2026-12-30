// FUN_0c10f354 @ 0xc10f354  (thumb)

undefined4 FUN_0c10f354(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_108;
  undefined1 uStack_104;
  undefined1 uStack_103;
  
  uStack_108 = 0x1030320;
  uStack_104 = 0xa0;
  if (param_1 == 0xc0) {
    uStack_103 = 0xeb;
  }
  else {
    if (param_1 != 1) {
      return 0xfe;
    }
    uStack_103 = 0x14;
    uRam200bc278 = 0;
  }
  cRam200bc500 = cRam200bc500 + '\x01';
  uVar1 = app_launcher_del(6,&uStack_108,&UNK_0c193e79);
  return uVar1;
}


