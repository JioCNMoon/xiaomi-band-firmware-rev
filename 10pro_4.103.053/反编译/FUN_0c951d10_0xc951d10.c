// FUN_0c951d10 @ 0xc951d10  (thumb)

void FUN_0c951d10(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  int iStack_6c;
  int iStack_64;
  byte bStack_5b;
  undefined1 uStack_5a;
  undefined1 uStack_59;
  undefined4 uStack_58;
  undefined2 uStack_54;
  undefined2 uStack_52;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  byte *pbStack_38;
  undefined4 uStack_34;
  
  *(uint *)(param_1 + 0x98) = (uint)*(ushort *)(*(int *)(param_1 + 0x5c) + 0xc);
  bStack_5b = 0;
  FUN_0c951b54();
  uStack_5a = 0;
  iVar4 = 3;
  iVar2 = *(int *)(param_1 + 0x5c);
  uStack_59 = 0x12;
  uStack_58 = *(undefined4 *)(iVar2 + 0x58);
  uStack_54 = *(undefined2 *)(iVar2 + 0x54);
  uStack_4c = 1;
  uStack_34 = 1;
  puStack_50 = &uStack_59;
  pbStack_38 = &uStack_5a;
  uStack_52 = 0x40;
  uStack_3a = 0x80;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  while (iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_58,2), iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar2);
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) break;
    iVar2 = *(int *)(param_1 + 0x5c);
  }
  iVar4 = 3;
  iVar2 = *(int *)(param_1 + 0x5c);
  uStack_5a = 1;
  uStack_59 = 0x12;
  uStack_58 = *(undefined4 *)(iVar2 + 0x58);
  uStack_54 = *(undefined2 *)(iVar2 + 0x54);
  puStack_50 = &uStack_59;
  uStack_4c = 1;
  uStack_34 = 1;
  pbStack_38 = &uStack_5a;
  uStack_52 = 0x40;
  uStack_3a = 0x80;
  uStack_40 = uStack_58;
  uStack_3c = uStack_54;
  while (iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_58,2), iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d62c,0x2cbd6c60,iVar2);
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) break;
    iVar2 = *(int *)(param_1 + 0x5c);
  }
  iStack_6c = 0;
  iStack_64 = 200;
LAB_0c951e26:
  do {
    iVar4 = 3;
    iVar2 = *(int *)(param_1 + 0x5c);
    uStack_59 = 4;
    uStack_58 = *(undefined4 *)(iVar2 + 0x58);
    uStack_54 = *(undefined2 *)(iVar2 + 0x54);
    puStack_50 = &uStack_59;
    uStack_4c = 1;
    pbStack_38 = &bStack_5b;
    uStack_34 = 1;
    uStack_52 = 0;
    uStack_3a = 1;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while( true ) {
      iVar3 = 2;
      iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_58);
      if (-1 < iVar2) break;
      iVar3 = 0x2cce81ec;
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar2);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) break;
      iVar2 = *(int *)(param_1 + 0x5c);
    }
    iVar2 = 3;
    bVar5 = bStack_5b >> 4 != 0;
    if (bVar5) {
      iStack_64 = iStack_64 + -1;
    }
    else {
      iVar3 = 1;
      iStack_64 = 0;
    }
    iVar4 = *(int *)(param_1 + 0x5c);
    uStack_5a = 0;
    uStack_59 = 8;
    if (!bVar5) {
      iStack_6c = iVar3;
    }
    uStack_58 = *(undefined4 *)(iVar4 + 0x58);
    uStack_54 = *(undefined2 *)(iVar4 + 0x54);
    puStack_50 = &uStack_59;
    uStack_4c = 1;
    pbStack_38 = &uStack_5a;
    uStack_34 = 1;
    uStack_52 = 0;
    uStack_3a = 1;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar4 = FUN_0c94b950(iVar4 + 0x50,&uStack_58,2), iVar4 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar4);
      iVar2 = iVar2 + -1;
      if (iVar2 == 0) break;
      iVar4 = *(int *)(param_1 + 0x5c);
    }
    iVar4 = 3;
    iVar2 = *(int *)(param_1 + 0x5c);
    uStack_59 = 8;
    uStack_58 = *(undefined4 *)(iVar2 + 0x58);
    uStack_54 = *(undefined2 *)(iVar2 + 0x54);
    puStack_50 = &uStack_59;
    uStack_4c = 1;
    pbStack_38 = &uStack_5a;
    uStack_34 = 1;
    uStack_52 = 0;
    uStack_3a = 1;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_58,2), iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar2);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) break;
      iVar2 = *(int *)(param_1 + 0x5c);
    }
    uVar1 = uStack_5a;
    iVar4 = 3;
    iVar2 = *(int *)(param_1 + 0x5c);
    uStack_59 = 9;
    uStack_58 = *(undefined4 *)(iVar2 + 0x58);
    uStack_54 = *(undefined2 *)(iVar2 + 0x54);
    puStack_50 = &uStack_59;
    uStack_4c = 1;
    pbStack_38 = &uStack_5a;
    uStack_34 = 1;
    uStack_52 = 0;
    uStack_3a = 1;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_58,2), iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar2);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) break;
      iVar2 = *(int *)(param_1 + 0x5c);
    }
    if (CONCAT11(uStack_5a,uVar1) != 0) {
      FUN_0ca4ef40(3,0,0x2cce8e14,0x2ce0d5f0,0x2cbd6c60,0x3a9800 / CONCAT11(uStack_5a,uVar1));
      FUN_0ca545cc(5000);
      if (iStack_64 == 0) break;
      goto LAB_0c951e26;
    }
    FUN_0ca545cc(5000);
  } while (iStack_64 != 0);
  if (iStack_6c == 0) {
    FUN_0ca4ef40(3,0,0x2cce8ab0,0x2ce0d608,0x2cbd6c60);
  }
  else {
    iVar4 = 3;
    iVar2 = *(int *)(param_1 + 0x5c);
    uStack_5a = 0;
    uStack_59 = 6;
    uStack_58 = *(undefined4 *)(iVar2 + 0x58);
    uStack_54 = *(undefined2 *)(iVar2 + 0x54);
    puStack_50 = &uStack_59;
    uStack_4c = 1;
    uStack_3a = 1;
    uStack_34 = 1;
    pbStack_38 = &uStack_5a;
    uStack_52 = 0;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_58,2), iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar2);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) break;
      iVar2 = *(int *)(param_1 + 0x5c);
    }
    iVar4 = 3;
    iVar2 = *(int *)(param_1 + 0x5c);
    uStack_59 = 6;
    uStack_58 = *(undefined4 *)(iVar2 + 0x58);
    uStack_54 = *(undefined2 *)(iVar2 + 0x54);
    puStack_50 = &uStack_59;
    uStack_4c = 1;
    uStack_3a = 1;
    uStack_34 = 1;
    pbStack_38 = &uStack_5a;
    uStack_52 = 0;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_58,2), iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar2);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) break;
      iVar2 = *(int *)(param_1 + 0x5c);
    }
    uVar1 = uStack_5a;
    uStack_59 = 7;
    iVar4 = 3;
    iVar2 = *(int *)(param_1 + 0x5c);
    puStack_50 = &uStack_59;
    uStack_58 = *(undefined4 *)(iVar2 + 0x58);
    uStack_54 = *(undefined2 *)(iVar2 + 0x54);
    pbStack_38 = &uStack_5a;
    uStack_52 = 0;
    uStack_4c = 1;
    uStack_3a = 1;
    uStack_34 = 1;
    uStack_40 = uStack_58;
    uStack_3c = uStack_54;
    while (iVar2 = FUN_0c94b950(iVar2 + 0x50,&uStack_58,2), iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cce81ec,0x2ce0d65c,0x2cbd6c60,iVar2);
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) break;
      iVar2 = *(int *)(param_1 + 0x5c);
    }
    if (CONCAT11(uStack_5a,uVar1) != 0) {
      iVar2 = 0x3a9800 / CONCAT11(uStack_5a,uVar1) + 0x22;
      *(int *)(param_1 + 0x98) = iVar2;
      FUN_0ca4ef40(3,0,0x2cce8e30,0x2ce0d5dc,0x2cbd6c60,iVar2);
      return;
    }
    *(uint *)(param_1 + 0x98) = (uint)*(ushort *)(*(int *)(param_1 + 0x5c) + 0xc);
  }
  return;
}


