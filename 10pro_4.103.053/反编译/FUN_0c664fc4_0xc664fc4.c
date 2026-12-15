// FUN_0c664fc4 @ 0xc664fc4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c664f52) */
/* WARNING: Removing unreachable block (ram,0x0c664f24) */
/* WARNING: Removing unreachable block (ram,0x0c664f78) */

void FUN_0c664fc4(int *param_1)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 auStack_15c [37];
  undefined1 uStack_137;
  undefined1 uStack_136;
  undefined1 auStack_e0 [8];
  undefined1 uStack_d8;
  undefined1 auStack_d4 [188];
  undefined4 uStack_18;
  
  iVar1 = iRam20106ea0;
  if ((iRam20106ea0 != 0) && (*param_1 == 0xb)) {
    if (*(char *)param_1[2] == '\0') {
      if ((*(char *)(iRam20106ea0 + 4) == '\x02') && (*(char *)(iRam20106ea0 + 7) == '\x01')) {
        *(undefined1 *)(iRam20106ea0 + 4) = 1;
      }
      *(undefined1 *)(iVar1 + 7) = 2;
      iVar1 = FUN_0c914388(0x2cc59e70,0x2cc59e64,iVar1,0x10);
      if (iVar1 != 0x10) {
        uStack_18 = 0x2cdcbd94;
        FUN_0ca4ef40(3,0,0x2cc45560,0x2cc57734);
      }
    }
    else {
      *(char *)(iRam20106ea0 + 7) = *(char *)(iRam20106ea0 + 4);
      *(undefined1 *)(iVar1 + 4) = 2;
    }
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
    uStack_d8 = 0xb;
    FUN_0ca4ef40(6,0,0x2cc59ef0,0x2cc57734,0x2cdcbdc8);
    FUN_0c903338(auStack_e0);
    return;
  }
  return;
}


