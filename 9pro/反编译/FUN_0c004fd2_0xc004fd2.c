//  @ 0xc004fd2  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

bool FUN_0c004fd2(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  
  func_0x0c00b14c();
  if (param_1 == 0) {
    uRam40000070 = uRam40000070 & 0xfffffc7f;
    bVar1 = false;
  }
  else {
    bVar2 = param_1 == 1;
    if (bVar2) {
      param_3 = 0x40000000;
      param_4 = uRam40000070 & 0xfffffc7f | 0x80;
    }
    bVar1 = !bVar2;
    if (bVar2) {
      *(uint *)(param_3 + 0x70) = param_4;
    }
  }
  func_0x0c00b15a();
  return bVar1;
}


