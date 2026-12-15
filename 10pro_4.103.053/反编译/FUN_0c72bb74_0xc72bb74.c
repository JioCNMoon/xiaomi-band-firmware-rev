// FUN_0c72bb74 @ 0xc72bb74  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c72c4cc) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b4) */
/* WARNING: Removing unreachable block (ram,0x0c72c4b8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d8) */
/* WARNING: Removing unreachable block (ram,0x0c72c4d4) */

void FUN_0c72bb74(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = func_0x0c596998();
  iVar2 = func_0x0c597408(param_1);
  if ((iVar1 - 1U & 0xffff) < 2) {
    uVar3 = func_0x0c595b88(param_1);
    iStack_20 = 0;
    iStack_1c = 0;
    func_0x0c5968d0(uVar3,&iStack_20);
    iVar1 = iVar2 + 0xd8;
    do {
      if ((((*(char *)(iVar2 + 0x2c) == '\0') && (*(int *)(iVar2 + 0x1c) < iStack_20)) &&
          (iStack_20 < *(int *)(iVar2 + 0x24))) &&
         ((*(int *)(iVar2 + 0x20) < iStack_1c && (iStack_1c < *(int *)(iVar2 + 0x28))))) {
        iStack_2c = iRam2010c8e8 + 1;
        iRam2010c8e8 = iStack_2c;
        *(undefined1 *)(iVar2 + 0x2c) = 1;
        uStack_30 = 0x2cdd8148;
        FUN_0ca4ef40(6,0,0x2cc82e98,0x2cc805e4);
        uStack_24 = CONCAT13(uStack_24._3_1_,0x277afa);
        func_0x0c5964d0(*(undefined4 *)(iVar2 + 0x18),uStack_24,0);
      }
      if (((*(char *)(iVar2 + 0x44) == '\0') && (*(int *)(iVar2 + 0x34) < iStack_20)) &&
         ((iStack_20 < *(int *)(iVar2 + 0x3c) &&
          ((*(int *)(iVar2 + 0x38) < iStack_1c && (iStack_1c < *(int *)(iVar2 + 0x40))))))) {
        iStack_2c = iRam2010c8e8 + 1;
        iRam2010c8e8 = iStack_2c;
        *(undefined1 *)(iVar2 + 0x44) = 1;
        uStack_30 = 0x2cdd8148;
        FUN_0ca4ef40(6,0,0x2cc82e98,0x2cc805e4);
        uStack_24 = CONCAT13(uStack_24._3_1_,0x277afa);
        func_0x0c5964d0(*(undefined4 *)(iVar2 + 0x30),uStack_24,0);
      }
      if ((((*(char *)(iVar2 + 0x5c) == '\0') && (*(int *)(iVar2 + 0x4c) < iStack_20)) &&
          (iStack_20 < *(int *)(iVar2 + 0x54))) &&
         ((*(int *)(iVar2 + 0x50) < iStack_1c && (iStack_1c < *(int *)(iVar2 + 0x58))))) {
        iStack_2c = iRam2010c8e8 + 1;
        iRam2010c8e8 = iStack_2c;
        *(undefined1 *)(iVar2 + 0x5c) = 1;
        uStack_30 = 0x2cdd8148;
        FUN_0ca4ef40(6,0,0x2cc82e98,0x2cc805e4);
        uStack_24 = CONCAT13(uStack_24._3_1_,0x277afa);
        func_0x0c5964d0(*(undefined4 *)(iVar2 + 0x48),uStack_24,0);
      }
      iVar2 = iVar2 + 0x48;
    } while (iVar1 != iVar2);
    return;
  }
  if ((iVar1 == 8) && (iRam2010c8e8 == 9)) {
    iStack_20 = CONCAT22(iStack_20._2_2_,0x111);
    (**(code **)(*(int *)(iVar2 + 0x100) + 0xc))(*(int *)(iVar2 + 0x100),iStack_20);
    uVar3 = 0xf;
    FUN_0ca4ef40(6,0,0x2cc830d4,0x2cc805e4,0x2cdd8280,0xf);
    if (iRam200df7a4 == 0xf) {
      FUN_0ca4ef40(6,0,0x2cc830f0,0x2cc805e4,0x2cdd8280,uVar3);
    }
    else {
      uRam200df7a8 = 0xf;
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 0xf;
      uStack_3e = 0x41;
      (*pcRam200eae94)(auStack_44);
      iRam200df7a4 = 0xf;
    }
    return;
  }
  return;
}


