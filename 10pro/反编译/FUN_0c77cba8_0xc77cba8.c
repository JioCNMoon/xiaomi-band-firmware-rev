// FUN_0c77cba8 @ 0xc77cba8  (thumb)

void FUN_0c77cba8(int param_1)

{
  ushort *puVar1;
  ushort uVar2;
  undefined3 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined *puStack_20;
  uint uStack_1c;
  
  uVar2 = *(ushort *)(param_1 + 0xe);
  uVar6 = (uint)*(byte *)(param_1 + 0x17);
  uVar7 = param_1 + 0x28;
  uVar8 = uVar7 + uVar6 * 8;
  uVar10 = uVar7 + (uint)*(ushort *)(param_1 + 0x26) * 8;
  if (uVar2 < 3) {
    if (uVar2 == 0) {
      return;
    }
    if (uVar6 == 0) {
      uVar2 = *(ushort *)(param_1 + 0x2c);
      while (uVar7 < uVar10) {
        puVar1 = (ushort *)(uVar7 + 4);
        uVar7 = uVar7 + 8;
        if (uVar2 < *puVar1) {
          uVar2 = *puVar1;
        }
      }
      if (uVar2 != 0) {
        FUN_0c76408c(&UNK_0c83ca1d,*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x1c));
      }
    }
    while( true ) {
      if (uVar10 <= uVar8) {
        FUN_0c77e1dc(param_1,&UNK_0c83c9d9);
        return;
      }
      if ((*(byte *)(uVar8 + 1) & 0x3f) == 1) break;
      uVar8 = uVar8 + 8;
    }
    uVar9 = *(undefined4 *)(param_1 + 8);
    iVar4 = FUN_0c763eb8(2,*(undefined2 *)(uVar8 + 4));
    *(undefined1 *)(iVar4 + 4) = 0;
    uVar3 = CONCAT12((char)uVar9,*(undefined2 *)(param_1 + 0x10));
  }
  else {
    if (uVar2 != 3) {
      return;
    }
    if (uVar6 == 0) {
      uVar2 = *(ushort *)(param_1 + 0x2c);
      while (uVar7 < uVar10) {
        puVar1 = (ushort *)(uVar7 + 4);
        uVar7 = uVar7 + 8;
        if (uVar2 < *puVar1) {
          uVar2 = *puVar1;
        }
      }
      if (uVar2 != 0) {
        FUN_0c76401c(&UNK_0c83ca1d,*(undefined2 *)(param_1 + 0x10),*(undefined2 *)(param_1 + 0x1c),
                     uVar2,0);
      }
    }
    while( true ) {
      if (uVar10 <= uVar8) {
        *(undefined1 *)(param_1 + 0x17) = 0;
        if (*(char *)(param_1 + 0x16) == '\0') {
          *(ushort *)(param_1 + 0xc) = *(ushort *)(param_1 + 0xc) & 0xefff;
          FUN_0c77e200(param_1);
          return;
        }
        FUN_0c77e0f8(param_1);
        return;
      }
      if (((*(byte *)(uVar8 + 1) & 0x3f) == 1) && (*(short *)(uVar8 + 6) == 0)) break;
      uVar8 = uVar8 + 8;
    }
    uVar9 = *(undefined4 *)(param_1 + 8);
    iVar4 = FUN_0c763eb8(2,*(undefined2 *)(uVar8 + 4));
    *(undefined1 *)(iVar4 + 4) = 1;
    uVar3 = CONCAT12((char)uVar9,*(undefined2 *)(param_1 + 0x10));
  }
  puStack_20 = &UNK_0c83cd29;
  uStack_1c = CONCAT13(1,uVar3) & 0xff1fffff | 0x400000;
  puVar5 = (undefined4 *)FUN_0c72add4(8);
  *puVar5 = puStack_20;
  puVar5[1] = uStack_1c;
  FUN_0c72adf0(param_1 + 0x68,puVar5,&stack0xffffffe8);
  FUN_0c763f10(&puStack_20,iVar4);
  return;
}


