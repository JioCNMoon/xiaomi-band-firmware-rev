// FUN_0c665ef8 @ 0xc665ef8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c664f24) */
/* WARNING: Removing unreachable block (ram,0x0c664f20) */
/* WARNING: Removing unreachable block (ram,0x0c664f30) */
/* WARNING: Removing unreachable block (ram,0x0c664f52) */
/* WARNING: Removing unreachable block (ram,0x0c664f28) */

void FUN_0c665ef8(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 auStack_15c [37];
  undefined1 uStack_137;
  undefined1 uStack_136;
  undefined1 auStack_e0 [8];
  undefined1 uStack_d8;
  undefined1 auStack_d4 [192];
  
  iVar1 = iRam20106ebc + 0x60;
  *(undefined2 *)(iRam20106ebc + 100) = param_3;
  FUN_0c66509c(iVar1,0x10);
  func_0x0c596e18(auStack_15c,0,0x7c);
  if (iRam20106ea0 == 0) {
    uVar2 = 0;
    uVar3 = 0;
  }
  else {
    if (*(char *)(iRam20106ea0 + 4) == '\x01') {
      uVar3 = 10;
    }
    else {
      uVar3 = 0;
    }
    if (*(char *)(iRam20106ea0 + 5) == '\x02') {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x50;
    }
    FUN_0ca4ef40(6,0,0x2cc59e8c,0x2cc57734,0x2cdcbdac,uVar3,uVar2);
  }
  func_0x0c596e18(auStack_e0,0,200);
  auStack_e0[0] = 5;
  uStack_137 = uVar3;
  uStack_136 = uVar2;
  func_0x0c595e30(auStack_d4,auStack_15c,0x7c);
  uStack_d8 = 10;
  FUN_0ca4ef40(6,0,0x2cc59ec0,0x2cc57734,0x2cdcbdc8);
  FUN_0c903338(auStack_e0);
  return;
}


