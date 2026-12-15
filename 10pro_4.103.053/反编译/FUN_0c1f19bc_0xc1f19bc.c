// FUN_0c1f19bc @ 0xc1f19bc  (thumb)

void FUN_0c1f19bc(int param_1)

{
  int iVar1;
  uint uVar2;
  uint *puStack_24;
  uint uStack_20;
  uint uStack_4;
  
  uStack_20 = (uint)*(ushort *)(param_1 + 5);
  uVar2 = (uint)bRam200feae0;
  if (uVar2 != 0) {
    if (cRam200feaee == '\0') {
      uVar2 = 1;
    }
    else if (cRam200feafc == '\0') {
      uVar2 = 2;
    }
    else if (cRam200feb0a == '\0') {
      uVar2 = 3;
    }
    else if (cRam200feb18 == '\0') {
      uVar2 = 4;
    }
    else if (cRam200feb26 == '\0') {
      uVar2 = 5;
    }
    else if (cRam200feb34 == '\0') {
      uVar2 = 6;
    }
    else if (cRam200feb42 == '\0') {
      uVar2 = 7;
    }
    else if (cRam200feb50 == '\0') {
      uVar2 = 8;
    }
    else {
      uStack_4 = (uint)bRam200feb5e;
      if (uStack_4 != 0) {
        iVar1 = FUN_0ca4efc4();
        if (iVar1 != 0) {
          puStack_24 = &uStack_4;
          FUN_0c9fbb04(4,0,0x2cbd2f58,&puStack_24);
        }
        return;
      }
      uVar2 = 9;
    }
  }
  iVar1 = uVar2 * 0xe;
  *(ushort *)(uVar2 * 0xe + 0x200feae2) = *(ushort *)(param_1 + 5);
  *(undefined4 *)(iVar1 + 0x200feae4) = *(undefined4 *)(param_1 + 7);
  *(undefined2 *)(iVar1 + 0x200feae8) = *(undefined2 *)(param_1 + 0xb);
  *(undefined1 *)(uVar2 * 0xe + 0x200feaea) = 0;
  *(undefined2 *)(iVar1 + 0x200feaeb) = 0;
  *(undefined1 *)(iVar1 + 0x200feae0) = 1;
  FUN_0ca4ef40(4,0,0x2cbd2f3c);
  return;
}


