// FUN_0ca6075c @ 0xca6075c  (thumb)

void FUN_0ca6075c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_0ca604e8(*(undefined4 *)(param_1 + 4));
  iVar2 = *(int *)(param_1 + 4);
  if (*(int *)(iVar2 + 0x88) != 0) {
    FUN_0ca42594(*(int *)(iVar2 + 0x88) + 0x14);
  }
  iVar3 = iVar2 + 0x10;
  FUN_0ca42594(iVar3);
  uVar1 = (uint)*(byte *)(iVar2 + 0x4d);
  *(byte *)(iVar2 + 0x49) = *(byte *)(iVar2 + 0x49) | 4;
  *(undefined1 *)(iVar2 + 0x48) = 0;
  if ((uVar1 - 4 < 4) || (uVar1 == 10)) {
    iVar4 = FUN_0ca580ac(*(undefined4 *)(iVar2 + 0x88),iVar2 + 8,iVar2 + 0xc);
    *(int *)(iVar2 + 0xa0) = iVar4;
    if (iVar4 == 0) {
      uVar1 = (uint)*(byte *)(iVar2 + 0x4d);
      goto joined_r0x0ca6085e;
    }
    if (*(int *)(iVar2 + 0x9c) != 0) {
      FUN_0ca58100(*(undefined4 *)(iVar2 + 0x88),*(int *)(iVar2 + 0x9c),iVar2 + 8,iVar2 + 0xc);
      iVar4 = *(int *)(iVar2 + 0xa0);
      *(undefined4 *)(iVar2 + 0x9c) = 0;
      *(byte *)(iVar2 + 0x49) = *(byte *)(iVar2 + 0x49) & 0xfd;
    }
    *(undefined4 *)(iVar4 + 0x14) = 0x2a813;
    *(undefined4 *)(*(int *)(iVar2 + 0xa0) + 0xc) = 0xca60639;
    *(int *)(*(int *)(iVar2 + 0xa0) + 0x10) = iVar2;
    if ((*(char *)(iVar2 + 0x4d) == '\x06') && (*(char *)(iVar2 + 0x69) == '\0')) {
      FUN_0ca5f1cc(iVar2,0x78);
    }
    FUN_0ca5bf54(*(undefined4 *)(iVar2 + 0x88),0x10);
    iVar2 = *(int *)(iVar2 + 0x88);
    FUN_0ca42720(iVar3);
  }
  else {
joined_r0x0ca6085e:
    if ((1 < uVar1 - 2) || (iVar4 = FUN_0ca6c348(1,iVar2 + 0x50), iVar4 == 0)) {
      FUN_0ca60a0c(iVar2,0x8000);
      iVar4 = *(int *)(iVar2 + 0x88);
      FUN_0ca42720(iVar3);
      if (iVar4 != 0) {
        FUN_0ca42720(iVar4 + 0x14);
      }
      FUN_0ca5e968(iVar2);
      goto LAB_0ca6084a;
    }
    *(ushort *)(iVar2 + 0x86) = *(ushort *)(iVar2 + 0x86) | 4;
    *(undefined1 *)(iVar2 + 0x4d) = 0;
    FUN_0ca6c144(1,iVar2 + 0xa8,0xca606f9,iVar2,((uint)*(byte *)(iVar2 + 0x69) * 500000 + 99) / 100,
                 0);
    iVar2 = *(int *)(iVar2 + 0x88);
    FUN_0ca42720(iVar3);
  }
  if (iVar2 != 0) {
    FUN_0ca42720(iVar2 + 0x14);
  }
LAB_0ca6084a:
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


