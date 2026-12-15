// FUN_0c62a5e4 @ 0xc62a5e4  (thumb)

void FUN_0c62a5e4(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined1 auStack_90 [128];
  
  func_0x0c595e00(0x20106408,0,0x70);
  uVar2 = FUN_0c8a24e8(0x1b,0);
  uVar1 = (undefined4)((ulonglong)uVar2 >> 0x20);
  FUN_0c8a2504(0x20106408,uVar1,(int)uVar2,uVar1);
  iRam201063f8 = iRam201063f8 + 1;
  FUN_0c8a2514(0x20106408);
  if (param_1 != (undefined4 *)0x0) {
    FUN_0c626990(param_1,0,auStack_90,0x80,1);
    FUN_0c8a2534(0x20106408,auStack_90);
    if (((char *)*param_1 == (char *)0x0) || (*(char *)*param_1 == '\0')) {
      uVar1 = FUN_0ca41974(0x2cc4dd70);
      FUN_0c8a2574(0x20106408,uVar1);
    }
    else {
      FUN_0c8a2574(0x20106408);
    }
    uVar1 = FUN_0ca41974(0x2cc4d448);
    FUN_0c8a2524(0x20106408,uVar1);
    FUN_0c8a2594(0x20106408,0x2cc4de0c);
    FUN_0c8a25b4(0x20106408,0);
    FUN_0c8a261c(0x20106408,0xc629cfd);
    FUN_0c8a262c(0x20106408,0xc629731);
    FUN_0c8a25fc(0x20106408,param_1);
    FUN_0c8a2584(0x20106408,0x2cc4de60);
    FUN_0c8a25e4(0x20106408,0x4788ff);
    FUN_0c8a25c4(0x20106408,1);
    FUN_0c8a2768(0x20106408);
  }
  return;
}


