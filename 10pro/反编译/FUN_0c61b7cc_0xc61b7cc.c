// FUN_0c61b7cc @ 0xc61b7cc  (thumb)

void FUN_0c61b7cc(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  iVar3 = *(int *)(param_1 + 0x30);
  uStack_1c = *(undefined1 *)(iVar3 + 0x32);
  uStack_1a = 0;
  uStack_1b = 0;
  iVar1 = *(int *)(*(int *)(iVar3 + 8) + 0x44);
  uVar2 = *(uint *)(iVar3 + 0xc);
  uStack_20 = *(undefined4 *)(iVar1 + 0x10);
  uStack_24 = *(undefined4 *)(iVar1 + 0x1c);
  if ((uVar2 != 0) && (uVar2 = (uint)*(byte *)(uVar2 + 0xf), uVar2 != 0)) {
    uVar2 = 1;
  }
  uStack_19 = (undefined1)uVar2;
  uStack_28 = *(undefined4 *)(iVar3 + 0xc);
  *(undefined4 **)(iVar3 + 0xc) = &uStack_28;
  do {
    uVar2 = *(int *)(param_1 + 0x10) - 0x104;
    if (uVar2 < 0x1e) {
      if ((int)((0x20020007U >> (uVar2 & 0xff)) << 0x1f) < 0) goto LAB_0c61b816;
      if (*(int *)(param_1 + 0x10) == 0x112) {
        FUN_0c61a524(param_1);
LAB_0c61b816:
        FUN_0c61a21c(iVar3);
        return;
      }
    }
    FUN_0c61a524(param_1);
  } while( true );
}


