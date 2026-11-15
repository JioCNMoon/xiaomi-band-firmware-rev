//  @ 0xc005088  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

bool FUN_0c005088(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  
  func_0x0c00b14c();
  if (param_1 == 0) {
    uRam400000a8 = uRam400000a8 & 0xffe3ffff;
    bVar1 = false;
  }
  else {
    bVar2 = param_1 == 1;
    if (bVar2) {
      param_3 = 0x40000000;
      param_4 = uRam400000a8 & 0xffe3ffff | 0x40000;
    }
    bVar1 = !bVar2;
    if (bVar2) {
      *(uint *)(param_3 + 0xa8) = param_4;
    }
  }
  func_0x0c00b15a();
  return bVar1;
}


