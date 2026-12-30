// FUN_0c5bff28 @ 0xc5bff28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c5bff28(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *unaff_r4;
  undefined2 *puVar5;
  undefined2 uStack_80;
  undefined4 uStack_7e;
  undefined1 auStack_7a [10];
  undefined4 uStack_70;
  undefined1 uStack_67;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined2 uStack_4c;
  undefined2 auStack_4a [5];
  undefined4 uStack_40;
  undefined1 uStack_37;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 *puVar6;
  
  uStack_1c = *unaff_r4;
  uStack_18 = unaff_r4[1];
  puStack_20 = unaff_r4 + 2;
  iVar3 = FUN_0c5c0ab8(_FUN_0c5c00e8,1);
  if ((iVar3 == 0) || (iVar3 = func_0x0c4c8c50(_FUN_0c5c00e8), uVar2 = _FUN_0c5c00e8, iVar3 == 0)) {
    iVar3 = FUN_0c5c0ab8(0x200dcc54,0);
  }
  else {
    do {
      *(undefined4 *)(iVar3 + 0x38) = 5;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      *(undefined1 *)(iVar3 + 0x48) = 1;
      FUN_0c5be008(iVar3);
      iVar3 = func_0x0c4c84f8(uVar2,iVar3);
    } while (iVar3 != 0);
    iVar3 = FUN_0c5c0ab8(0x200dcc54,0);
  }
  if ((iVar3 == 0) || (iVar3 = func_0x0c4c8c50(0x200dcc54), iVar3 == 0)) {
    iVar3 = FUN_0c3ff4a4();
  }
  else {
    do {
      *(undefined4 *)(iVar3 + 0x38) = 5;
      *(undefined4 *)(iVar3 + 0x3c) = 0;
      *(undefined1 *)(iVar3 + 0x48) = 1;
      FUN_0c5be008(iVar3);
      if ((*(char *)(iVar3 + 0x14) != '\x0f') && (*(char *)(iVar3 + 0x21) != '\x02')) {
        FUN_0c5be8b4(iVar3);
      }
      iVar3 = func_0x0c4c84f8(0x200dcc54,iVar3);
    } while (iVar3 != 0);
    iVar3 = FUN_0c3ff4a4();
  }
  if (iVar3 == 0) {
    iVar3 = FUN_0c3ff4a4();
  }
  else {
    FUN_0c5c0c78();
    func_0x0c4c8980(auStack_7a,0,0x2a);
    uStack_7e = 0xe051405;
    uStack_80 = 0x7e9;
    uStack_70 = 0x2cbf0854;
    uStack_67 = 1;
    func_0x0c4c8980(auStack_4a,0,0x2a);
    uStack_40 = 0x2cbf085c;
    uStack_50 = 0x7e9;
    uStack_4e = 0x1405;
    uStack_4c = 0xe05;
    uStack_37 = 1;
    piVar4 = (int *)func_0x0c4c91a0(0x200dcc54);
    FUN_0c5be440(piVar4 + 2,&uStack_80);
    if (*(char *)((int)piVar4 + 0x1f) == '\x03') {
      uRam201202f4 = 1;
    }
    FUN_0c5be008(piVar4);
    FUN_0c5be8b4(piVar4);
    uRam201202f4 = 0;
    *(undefined1 *)(piVar4 + 0x12) = 1;
    *piVar4 = iRam200dcc6c;
    iRam200dcc6c = iRam200dcc6c + 1;
    FUN_0c5be9e4(&uStack_50);
    iVar3 = FUN_0c3ff4a4();
  }
  if (iVar3 == 0) {
    uStack_50 = 0x1213;
    uStack_4e = 0x1411;
    uStack_4c = 0xe0f;
    puVar6 = &uStack_50;
    do {
      while( true ) {
        puVar5 = (undefined2 *)((int)puVar6 + 1);
        uVar1 = *(undefined1 *)puVar6;
        iVar3 = FUN_0c9e5158(0x11,uVar1,&UNK_0c67f069,0);
        puVar6 = puVar5;
        if (iVar3 != 0) break;
        FUN_0c130d20(3,0x2cb8b7cc,0x2cbf01bc,0x2cd405f4,uVar1);
        if (auStack_4a == puVar5) goto LAB_0c5c00c8;
      }
    } while (auStack_4a != puVar5);
LAB_0c5c00c8:
    iVar3 = FUN_0c9e5048(0x2cdc3088,&UNK_0c67fd51,0);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cbf086c,0x2cbf01bc,0x2cd404f8);
    }
  }
  return;
}


