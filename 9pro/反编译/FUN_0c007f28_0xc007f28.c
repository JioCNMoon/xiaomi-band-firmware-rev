//  @ 0xc007f28  (thumb)

/* WARNING: Possible PIC construction at 0x0c008022: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c008026) */
/* WARNING: Removing unreachable block (ram,0x0c008034) */
/* WARNING: Removing unreachable block (ram,0x0c008044) */

void FUN_0c007f28(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  func_0x0c00b7f4(uRam20080998);
  func_0x0c00b634(1);
  func_0x0c00b5f4(1);
  sensor_custom_register(6);
  FUN_0c004a7c(0x5a);
  FUN_0c004a7c(0x60);
  FUN_0c004ca8(0x5a);
  FUN_0c004ca8(0x60);
  if (cRam20082ac4 == '\0') {
    uRam401600c4 = 0xff;
    pm_notify(48000000);
    func_0x0c00b4e4(100);
    func_0x0c007378(48000000);
    FUN_0c0074b4();
    uRam40160004 = 0x20;
    func_0x0c0077c4();
    FUN_0c00755c();
    FUN_0c0077e8();
    uRam40160004 = 0xff;
    func_0x0c0077c4();
    uVar1 = uRam20080998;
    if (uRam20080998 < 0x3197501) {
      uVar2 = 6;
    }
    else {
      uVar2 = 7;
    }
    FUN_0c007850(uRam20080998);
    sensor_custom_register(uVar2);
    func_0x0c00b4e4(500);
    func_0x0c00765c(uVar1);
    FUN_0c00755c();
    FUN_0c007390(uVar1,0);
    func_0x0c00b4e4(100);
    func_0x0c007c18();
    func_0x0c007f08(uRam20080998);
  }
  else {
    pm_notify(48000000);
    func_0x0c007378(48000000);
    FUN_0c0074b4();
    uRam40160004 = 0x20;
    FUN_0c0077e8();
    uRam40160004 = 0xff;
    func_0x0c0077c4();
    uVar1 = uRam20080998;
    FUN_0c007850();
    func_0x0c0079a8(uVar1);
    FUN_0c007390(uRam20080998,0);
  }
  uRam40160044 = uRam40160044 & 0xfffffff7;
  return;
}


