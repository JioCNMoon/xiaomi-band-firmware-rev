// line_width @ 0xc7a1794  (thumb)

void line_width(void)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  int unaff_r7;
  undefined1 auStack_38 [32];
  undefined1 auStack_18 [24];
  
  sVar1 = *(short *)(unaff_r7 + 0x10);
  sVar2 = *(short *)(unaff_r7 + 0x12);
  uVar3 = FUN_0ca41990(0x2cc8f584,0x2cc8f598,sVar1);
  FUN_0ca46938(auStack_18,0x20,uVar3,sVar1);
  uVar3 = FUN_0ca41990(uRam2cddd324,uRam2cddd328,sVar2);
  FUN_0ca46938(auStack_38,0x20,uVar3,sVar2);
  uVar3 = uRam2cdc3ec4;
  *(undefined4 *)(unaff_r7 + 8) = uRam2cdc3ec4;
  if (sVar1 == 0) {
    FUN_0ca46938();
  }
  else if (sVar2 == 0) {
    FUN_0ca46938();
  }
  else {
    FUN_0ca41974(uVar3);
    FUN_0ca46938();
  }
  return;
}


