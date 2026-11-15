//  @ 0xc2ae728  (thumb)

void FUN_0c2ae728(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r6;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar1 = 0x2c6d348d;
  }
  else {
    uVar1 = 0x2c6d3483;
  }
  uVar1 = func_0x0c0645e0(uVar1);
  if (*(char *)(unaff_r4 + 1) == '\x02') {
    uVar2 = 0x2c6d3483;
  }
  else {
    uVar2 = 0x2c6d348d;
  }
  uVar2 = func_0x0c0645e0(uVar2);
  func_0x0c1f6acc(*(undefined4 *)(*unaff_r6 + 4),uVar1);
  func_0x0c1f6acc(*(undefined4 *)(*unaff_r6 + 8),uVar2);
  return;
}


