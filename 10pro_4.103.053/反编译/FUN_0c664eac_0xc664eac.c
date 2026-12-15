// FUN_0c664eac @ 0xc664eac  (thumb)

void FUN_0c664eac(uint param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 auStack_15c [37];
  undefined1 uStack_137;
  undefined1 uStack_136;
  undefined1 auStack_e0 [8];
  undefined1 uStack_d8;
  undefined1 auStack_d4 [192];
  
  func_0x0c596e18(auStack_15c,0,0x7c);
  if (iRam20106ea0 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    if (*(char *)(iRam20106ea0 + 4) == '\x01') {
      uVar2 = 10;
    }
    else {
      uVar2 = 0;
    }
    if (*(char *)(iRam20106ea0 + 5) == '\x02') {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x50;
    }
    FUN_0ca4ef40(6,0,0x2cc59e8c,0x2cc57734,0x2cdcbdac,uVar2,uVar1);
  }
  func_0x0c596e18(auStack_e0,0,200);
  auStack_e0[0] = 5;
  uStack_137 = uVar2;
  uStack_136 = uVar1;
  func_0x0c595e30(auStack_d4,auStack_15c,0x7c);
  if ((param_1 & 3) == 3) {
    uStack_d8 = 10;
    FUN_0ca4ef40(6,0,0x2cc59ec0,0x2cc57734,0x2cdcbdc8);
    FUN_0c903338(auStack_e0);
    return;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    uStack_d8 = 0xb;
    FUN_0ca4ef40(6,0,0x2cc59ef0,0x2cc57734,0x2cdcbdc8);
    FUN_0c903338(auStack_e0);
  }
  if ((int)(param_1 << 0x1f) < 0) {
    uStack_d8 = 0xc;
    FUN_0ca4ef40(6,0,0x2cc59f24,0x2cc57734,0x2cdcbdc8);
    FUN_0c903338(auStack_e0);
    return;
  }
  return;
}


