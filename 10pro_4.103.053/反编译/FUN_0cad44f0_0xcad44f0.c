// FUN_0cad44f0 @ 0xcad44f0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0cad4638 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 FUN_0cad44f0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 in_d0;
  undefined4 in_s4;
  undefined4 in_s5;
  undefined4 in_s6;
  undefined4 in_s7;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  iVar1 = FUN_0ca9d92c();
  if (iVar1 == 0) {
    iVar1 = FUN_0ca9d92c();
  }
  else {
    iVar1 = FUN_0ca9d8f0();
  }
  if (iVar1 == 0) {
    iVar1 = FUN_0ca9d92c();
    if (iVar1 == 0) {
      iVar1 = FUN_0ca9d92c();
    }
    else {
      iVar1 = FUN_0ca9d8f0();
    }
    if (iVar1 == 0) {
      iVar1 = FUN_0ca9d92c(in_s4,in_s5,0,0);
      if (iVar1 == 0) {
        iVar1 = FUN_0ca9d92c(in_s4,in_s5,0xe0000000,0xbf50624d);
      }
      else {
        iVar1 = FUN_0ca9d8f0(in_s4,in_s5,0xe0000000,0x3f50624d);
      }
      if (iVar1 == 0) {
        iVar1 = FUN_0ca9d92c(in_s6,in_s7,0,0);
        if (iVar1 == 0) {
          iVar1 = FUN_0ca9d92c(in_s6,in_s7,0xe0000000,0xbf50624d);
        }
        else {
          iVar1 = FUN_0ca9d8f0(in_s6,in_s7,0xe0000000,0x3f50624d);
        }
        if (iVar1 == 0) {
          uVar4 = FUN_0ca9d40c();
          uVar5 = norflash_calib_magic_word_valid_4
                            ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40668000);
          uVar4 = FUN_0ca9d40c();
          uVar6 = FUN_0ca9d40c(in_s4,in_s5,0x60000000,0x400921fb);
          uVar6 = norflash_calib_magic_word_valid_4
                            ((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x40668000);
          uVar7 = FUN_0ca9d40c(in_s6,in_s7,0x60000000,0x400921fb);
          uVar7 = norflash_calib_magic_word_valid_4
                            ((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40668000);
          uVar4 = norflash_calib_magic_word_valid_4
                            ((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40668000);
          uVar7 = FUN_0ca9d09c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar4,
                               (int)((ulonglong)uVar4 >> 0x20));
          uVar4 = FUN_0ca9d09c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                               (int)((ulonglong)uVar5 >> 0x20));
          uVar2 = FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
          FUN_0c5615ac(uVar2);
          uVar4 = FUN_0c5614d0((int)in_d0,(int)((ulonglong)in_d0 >> 0x20),0);
          uVar5 = FUN_0c5615bc((int)uVar5);
          uVar6 = FUN_0c5615bc((int)uVar6);
          uVar3 = (undefined4)((ulonglong)uVar6 >> 0x20);
          uVar8 = FUN_0ca9d40c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar6,uVar3);
          uVar2 = FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3fe00000);
          FUN_0c5615ac(uVar2);
          uVar5 = FUN_0c5614d0((int)uVar6,uVar3,0);
          uVar5 = FUN_0ca9d40c((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),(int)uVar5,
                               (int)((ulonglong)uVar5 >> 0x20));
          uVar2 = FUN_0ca9d0a0((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar4,
                               (int)((ulonglong)uVar4 >> 0x20));
          FUN_0c561530(uVar2);
          uVar4 = FUN_0c5615dc();
          uVar4 = FUN_0ca9d0a0((int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
          uVar4 = FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x40b8e300);
          uVar4 = FUN_0ca9d40c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x408f4000);
          return uVar4;
        }
      }
    }
  }
  return 0;
}


