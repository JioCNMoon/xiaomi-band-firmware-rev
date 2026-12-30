// FUN_0c37c80e @ 0xc37c80e  (thumb)

void FUN_0c37c80e(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined1 auStack_d0 [64];
  undefined1 auStack_90 [64];
  undefined1 auStack_50 [64];
  int iStack_10;
  
  iStack_10 = unaff_r4 + -0x128;
  iVar1 = FUN_0c13083c(param_2,0x2cb73d4c);
  if (iVar1 != 0) {
    func_0x0c4c8980(auStack_d0,0,0x40);
    FUN_0c130bd8(auStack_d0,param_2,0x3f);
    iVar1 = FUN_0c13097c(auStack_d0,0x2cb77530);
    if ((iVar1 != 0) && (iVar1 = FUN_0c12bcd8(), 0x5f5e0fe < iVar1)) {
      FUN_0c31afe0(0x2cb73ce0,0x20);
      uVar2 = FUN_0c36f62c();
      iVar1 = FUN_0c31af80(0x2cb73cfc,uVar2);
      if (iVar1 < 0) {
        FUN_0c130d20(3,0x2cb73d18,0x2cb73c60,1);
      }
      func_0x0c4c8980(auStack_90,0);
      FUN_0c12a8bc(auStack_90,0x40,0x2cb4c494,uRam2cd453e8,param_2);
      func_0x0c4c8980(auStack_50,0,0x40);
      FUN_0c12a8bc(auStack_50,0x40,0x2cb73d30,uVar2);
      FUN_0c130d20(6,0x2cb73d5c,0x2cb73c60,auStack_90,auStack_50);
      FUN_0c1112e8(auStack_90,auStack_50);
    }
  }
  return;
}


