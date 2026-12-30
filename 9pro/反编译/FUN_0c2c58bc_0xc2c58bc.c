// FUN_0c2c58bc @ 0xc2c58bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2c58bc(undefined4 param_1,int param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  char cVar2;
  short sVar3;
  int unaff_r7;
  char in_ZR;
  
  if (in_ZR != '\0') {
    *(undefined1 *)(unaff_r7 + 0x12) = param_4;
  }
  if (param_2 == 1) {
    sVar3 = 100;
  }
  else if (param_2 - 2U < 5) {
    sVar3 = (short)param_2 * 10 + 0x5a;
  }
  else {
    sVar3 = 0;
  }
  *(undefined1 *)(unaff_r7 + 0x20) = 1;
  cVar2 = *(char *)(param_3 + 8);
  *(short *)(unaff_r7 + 0x14) = sVar3;
  if (cVar2 == '\x01') {
    *(undefined1 *)(unaff_r7 + 0x22) = 1;
  }
  cVar2 = *(char *)(param_3 + 9);
  if (cVar2 == '\x01') {
    sVar3 = 0x28;
  }
  else if (cVar2 == '\x02') {
    sVar3 = 0x2d;
  }
  else if (cVar2 == '\x03') {
    sVar3 = 0x32;
  }
  *(short *)(unaff_r7 + 0x24) = sVar3;
  cVar2 = *(char *)(param_3 + 5);
  if (cVar2 != '\x01') {
    cVar2 = '\x02';
  }
  *(char *)(unaff_r7 + 0x29) = cVar2;
  *(undefined1 *)(unaff_r7 + 0x28) = 1;
  cVar2 = cRam200c8ac9;
  if (cRam200c8ac8 == '\x01') {
    *(undefined1 *)(unaff_r7 + 0x17) = 1;
  }
  if (cVar2 != '\x01') {
    cVar2 = '\x02';
  }
  *(undefined1 *)(unaff_r7 + 0x16) = 1;
  *(undefined1 *)(unaff_r7 + 0x2a) = 1;
  *(char *)(unaff_r7 + 0x2b) = cVar2;
  iVar1 = FUN_0c44f53e();
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c6da2f8,0x2c6e44b8,_FUN_0c2c5970);
  }
  return;
}


