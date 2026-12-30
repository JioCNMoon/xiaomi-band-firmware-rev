// FUN_0c5be5a8 @ 0xc5be5a8  (thumb)

void FUN_0c5be5a8(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 auStack_a30 [2];
  undefined2 uStack_a28;
  short sStack_a20;
  undefined1 *puStack_a1c;
  undefined1 uStack_a18;
  undefined4 uStack_a14;
  undefined1 auStack_8e0 [8];
  undefined1 auStack_8d8 [2232];
  
  func_0x0c4c8980(auStack_8e0,0,0x8c0);
  func_0x0c4c8980(auStack_a30,0,0x150);
  auStack_a30[0] = 0x130e11;
  uStack_a28 = 10;
  puVar1 = (undefined4 *)func_0x0c4c8c50(0x200dcc54);
  if (puVar1 == (undefined4 *)0x0) {
    sVar5 = 0;
    iVar8 = 0;
  }
  else {
    iVar8 = 0;
    puVar6 = auStack_8d8;
    do {
      FUN_0c5be440(puVar6,puVar1 + 2);
      *(undefined4 *)(puVar6 + -8) = *puVar1;
      puVar1 = (undefined4 *)func_0x0c4c84f8(0x200dcc54,puVar1);
      iVar8 = iVar8 + 1;
      puVar6 = puVar6 + 0x38;
      if (puVar1 == (undefined4 *)0x0) {
        sVar5 = (short)iVar8;
        goto LAB_0c5be618;
      }
    } while (iVar8 != 0x14);
    sVar5 = 0x14;
  }
LAB_0c5be618:
  puVar1 = (undefined4 *)func_0x0c4c8c50(0x200dcc60);
  if (puVar1 == (undefined4 *)0x0) {
    puStack_a1c = auStack_8e0;
    uStack_a18 = 1;
    uStack_a14 = 0x28;
    sStack_a20 = sVar5;
    iVar9 = FUN_0c9e5204(auStack_a30,0,0);
    if (iVar9 < 0) {
      FUN_0c130d20(3,0x2cbf0354,0x2cbf01bc,0x2cd40540);
    }
    if (iVar8 == 0) {
      return;
    }
  }
  else {
    iVar9 = 0;
    puVar6 = auStack_8d8 + iVar8 * 0x38;
    do {
      FUN_0c5be440(puVar6,puVar1 + 2);
      *(undefined4 *)(puVar6 + -8) = *puVar1;
      puVar1 = (undefined4 *)func_0x0c4c84f8(0x200dcc60,puVar1);
      iVar9 = iVar9 + 1;
      puVar6 = puVar6 + 0x38;
      if (puVar1 == (undefined4 *)0x0) {
        sStack_a20 = sVar5 + (short)iVar9;
        iVar8 = iVar8 + iVar9;
        goto LAB_0c5be674;
      }
    } while (iVar9 != 0x14);
    sStack_a20 = sVar5 + 0x14;
    iVar8 = iVar8 + 0x14;
LAB_0c5be674:
    puStack_a1c = auStack_8e0;
    uStack_a18 = 1;
    uStack_a14 = 0x28;
    iVar9 = FUN_0c9e5204(auStack_a30,0);
    if (iVar9 < 0) {
      FUN_0c130d20(3,0x2cbf0354,0x2cbf01bc,0x2cd40540);
    }
  }
  iVar9 = 0;
  puVar6 = auStack_8e0;
  do {
    while( true ) {
      if (*(int *)(puVar6 + 0x18) != 0) {
        func_0x0c4c7aa8();
        *(undefined4 *)(puVar6 + 0x18) = 0;
      }
      uVar3 = (uint)*(ushort *)(puVar6 + 0x30);
      if ((uVar3 != 0) && (iVar2 = *(int *)(puVar6 + 0x34), iVar2 != 0)) break;
LAB_0c5be69e:
      iVar9 = iVar9 + 1;
      puVar6 = puVar6 + 0x38;
      if (iVar9 == iVar8) {
        return;
      }
    }
    iVar4 = 0;
    do {
      while (iVar7 = iVar4 * 0xc, *(int *)(iVar2 + iVar4 * 0xc + 4) == 0) {
        iVar4 = iVar4 + 1;
        if ((int)uVar3 <= iVar4) goto LAB_0c5be6f4;
      }
      func_0x0c4c7aa8();
      iVar4 = iVar4 + 1;
      *(undefined4 *)(*(int *)(puVar6 + 0x34) + iVar7 + 4) = 0;
      uVar3 = (uint)*(ushort *)(puVar6 + 0x30);
      iVar2 = *(int *)(puVar6 + 0x34);
    } while (iVar4 < (int)uVar3);
LAB_0c5be6f4:
    if (iVar2 == 0) goto LAB_0c5be69e;
    iVar9 = iVar9 + 1;
    func_0x0c4c7aa8(iVar2);
    *(undefined4 *)(puVar6 + 0x34) = 0;
    puVar6 = puVar6 + 0x38;
    if (iVar9 == iVar8) {
      return;
    }
  } while( true );
}


