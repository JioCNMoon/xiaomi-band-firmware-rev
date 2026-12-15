// FUN_0cb4b430 @ 0xcb4b430  (thumb)

void FUN_0cb4b430(undefined *param_1,undefined *param_2,undefined *param_3)

{
  uint uVar1;
  
  puRam200f1250 = param_1;
  uVar1 = 0x4616ffc5;
  while( true ) {
    while( true ) {
      while (uVar1 == 0x8cc91a16) {
        if (param_2 == (undefined *)0x0) {
          uVar1 = 0x876495d7;
        }
        else {
          uVar1 = 0xce313ac2;
        }
      }
      if (0x8cc91a16 < uVar1) break;
      if (uVar1 == 0x4616ffc5) {
        uVar1 = 0x60b34ae;
        if (param_1 != (undefined *)0x0) {
          uVar1 = 0x8cc91a16;
        }
      }
      else if (uVar1 == 0x876495d7) {
        uVar1 = 0xce313ac2;
        param_2 = &UNK_0cb4ba79;
      }
      else if (uVar1 == 0x60b34ae) {
        puRam200f1250 = &UNK_0cb4ba7f;
        uVar1 = 0x8cc91a16;
      }
    }
    if (uVar1 == 0xd89adc31) break;
    if (uVar1 == 0xfcc6eaf0) {
      uVar1 = 0xd89adc31;
      param_3 = &UNK_0cb4ba05;
    }
    else if (uVar1 == 0xce313ac2) {
      if (param_3 == (undefined *)0x0) {
        uVar1 = 0xfcc6eaf0;
      }
      else {
        uVar1 = 0xd89adc31;
      }
    }
  }
  puRam200f1254 = param_3;
  return;
}


