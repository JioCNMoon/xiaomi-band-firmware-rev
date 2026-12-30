// FUN_0c284200 @ 0xc284200  (thumb)

void FUN_0c284200(undefined4 param_1,undefined4 param_2,char *param_3)

{
  undefined4 uVar1;
  
  if (param_3 == (char *)0x0) {
    uVar1 = 0x2c6c1a4a;
  }
  else if (iRam200ce170 == 0) {
    uVar1 = 0x2c6c1a72;
  }
  else {
    uRam200a9df8 = 5;
    uRam200a9dfc = 0;
    if (cRam200a9e08 != *param_3) {
      uRam200a9df8 = 5;
      uRam200a9dfc = 0;
      return;
    }
    if (cRam200a9e08 == 'e') {
      FUN_0c28401c();
      return;
    }
    if (cRam200a9e08 == 'f') {
      FUN_0c3e39a8(0x220002);
      return;
    }
    uVar1 = 0x2c6c1aa3;
  }
  FUN_0c06b0e8(3,uVar1,0x2c6c197c,0x2c6c3924);
  return;
}


