// FUN_0c83d5b8 @ 0xc83d5b8  (thumb)

uint FUN_0c83d5b8(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_18 [12];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(4,0,0x2ccb4a04,0x2ccbb310,0x2cdeefc8);
  }
  else {
    iVar1 = func_0x0c5975d8();
    if (iVar1 < 0x14) {
      FUN_0ca4ef40(4,0,0x2ccb4a18,0x2ccbb310,0x2cdeefc8);
    }
    else {
      FUN_0ca4ecfc(auStack_18,param_1 + 0xb,3);
      uVar2 = FUN_0ca4803c(auStack_18);
      if (uVar2 < 0x19) {
        return uVar2 & 0xff;
      }
      FUN_0ca4ef40(4,0,0x2ccb4a34,0x2ccbb310,0x2cdeefc8);
    }
  }
  return 0;
}


