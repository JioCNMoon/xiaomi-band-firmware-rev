// FUN_0c1babe0 @ 0xc1babe0  (thumb)

void FUN_0c1babe0(undefined4 param_1,undefined4 param_2,int param_3,short param_4)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r6;
  
  *(short *)(unaff_r4 + 6) = (short)(param_4 + param_3 >> 1);
  cVar1 = FUN_0c1c427c();
  *(char *)(unaff_r4 + 0xc) = cVar1;
  if (cVar1 != '\0') {
    uVar3 = FUN_0c1ba766();
    *(undefined4 *)(unaff_r4 + 8) = uVar3;
  }
  if (unaff_r6 != 0) {
    bVar2 = FUN_0c1ba82c();
    *(byte *)(unaff_r4 + 0xe) = *(byte *)(unaff_r4 + 0xe) & 0xf0 | bVar2 & 0xf;
  }
  return;
}


