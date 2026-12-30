// FUN_0c459310 @ 0xc459310  (thumb)

undefined4 FUN_0c459310(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  
  if (param_1 < 4) {
    uVar3 = *(undefined1 *)(param_1 + 0x2cd20494);
  }
  else {
    uVar3 = 0;
  }
  FUN_0c9f67f8();
  if (cRam201103ac == '\x02') {
    iVar2 = FUN_0c480e74();
    if (iVar2 == 0) {
      FUN_0c130d20(6,0x2cb9a974,0x2cb9adb8,0x2cd20498);
      return 0xffffffff;
    }
    if (cRam201103ac == '\x01') goto LAB_0c459352;
    if (cRam201103ac == '\x02') {
      uVar1 = 4;
      goto LAB_0c459332;
    }
  }
  else if (cRam201103ac == '\x01') {
LAB_0c459352:
    uVar1 = 2;
    goto LAB_0c459332;
  }
  uVar1 = 1;
LAB_0c459332:
  FUN_0c9a93e4(uVar1,uVar3,0);
  return 0;
}


