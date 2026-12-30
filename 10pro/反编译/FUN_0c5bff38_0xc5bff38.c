// FUN_0c5bff38 @ 0xc5bff38  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5bff38(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined2 uStack00000008;
  undefined4 uStack0000000a;
  undefined4 in_stack_00000018;
  undefined4 in_stack_00000020;
  undefined2 in_stack_00000038;
  undefined2 uStack0000003a;
  undefined2 in_stack_0000003c;
  undefined4 in_stack_00000048;
  undefined4 in_stack_00000050;
  undefined2 *puVar5;
  
  iVar2 = FUN_0c5c0ab8(_FUN_0c5c00e8);
  if ((iVar2 == 0) || (iVar2 = func_0x0c4c8c50(_FUN_0c5c00e8), uVar1 = _FUN_0c5c00e8, iVar2 == 0)) {
    iVar2 = FUN_0c5c0ab8(0x200dcc54,0);
  }
  else {
    do {
      *(undefined4 *)(iVar2 + 0x38) = 5;
      *(undefined4 *)(iVar2 + 0x3c) = 0;
      *(undefined1 *)(iVar2 + 0x48) = 1;
      FUN_0c5be008(iVar2);
      iVar2 = func_0x0c4c84f8(uVar1,iVar2);
    } while (iVar2 != 0);
    iVar2 = FUN_0c5c0ab8(0x200dcc54,0);
  }
  if ((iVar2 == 0) || (iVar2 = func_0x0c4c8c50(0x200dcc54), iVar2 == 0)) {
    iVar2 = FUN_0c3ff4a4();
  }
  else {
    do {
      *(undefined4 *)(iVar2 + 0x38) = 5;
      *(undefined4 *)(iVar2 + 0x3c) = 0;
      *(undefined1 *)(iVar2 + 0x48) = 1;
      FUN_0c5be008(iVar2);
      if ((*(char *)(iVar2 + 0x14) != '\x0f') && (*(char *)(iVar2 + 0x21) != '\x02')) {
        FUN_0c5be8b4(iVar2);
      }
      iVar2 = func_0x0c4c84f8(0x200dcc54,iVar2);
    } while (iVar2 != 0);
    iVar2 = FUN_0c3ff4a4();
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0c3ff4a4();
  }
  else {
    FUN_0c5c0c78();
    func_0x0c4c8980((int)&stack0x00000008 + 6,0,0x2a);
    uStack0000000a = 0xe051405;
    uStack00000008 = 0x7e9;
    in_stack_00000018 = 0x2cbf0854;
    in_stack_00000020._1_1_ = 1;
    func_0x0c4c8980(&stack0x0000003e,0,0x2a);
    in_stack_00000048 = 0x2cbf085c;
    in_stack_00000038 = 0x7e9;
    uStack0000003a = 0x1405;
    in_stack_0000003c = 0xe05;
    in_stack_00000050._1_1_ = 1;
    piVar3 = (int *)func_0x0c4c91a0(0x200dcc54);
    FUN_0c5be440(piVar3 + 2,&stack0x00000008);
    if (*(char *)((int)piVar3 + 0x1f) == '\x03') {
      uRam201202f4 = 1;
    }
    FUN_0c5be008(piVar3);
    FUN_0c5be8b4(piVar3);
    uRam201202f4 = 0;
    *(undefined1 *)(piVar3 + 0x12) = 1;
    *piVar3 = iRam200dcc6c;
    iRam200dcc6c = iRam200dcc6c + 1;
    FUN_0c5be9e4(&stack0x00000038);
    iVar2 = FUN_0c3ff4a4();
  }
  if (iVar2 == 0) {
    in_stack_00000038 = 0x1213;
    uStack0000003a = 0x1411;
    in_stack_0000003c = 0xe0f;
    puVar5 = &stack0x00000038;
    do {
      while( true ) {
        puVar4 = (undefined2 *)((int)puVar5 + 1);
        iVar2 = FUN_0c9e5158(0x11,*(undefined1 *)puVar5,&UNK_0c67f069,0);
        puVar5 = puVar4;
        if (iVar2 != 0) break;
        FUN_0c130d20(3,0x2cb8b7cc,0x2cbf01bc,0x2cd405f4);
        if ((undefined2 *)&stack0x0000003e == puVar4) goto LAB_0c5c00c8;
      }
    } while ((undefined2 *)&stack0x0000003e != puVar4);
LAB_0c5c00c8:
    iVar2 = FUN_0c9e5048(0x2cdc3088,&UNK_0c67fd51,0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cbf086c,0x2cbf01bc,0x2cd404f8);
    }
  }
  return;
}


