// FUN_0c7152b8 @ 0xc7152b8  (thumb)

undefined4 FUN_0c7152b8(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  int unaff_r4;
  int unaff_r5;
  
  iVar7 = *(int *)(param_2 + 4);
  iVar4 = *(int *)(iVar7 + 4);
  if (param_2 != iVar7) {
    do {
      iVar5 = iVar4;
      if (*(int *)(iVar7 + 0x3c) != 0) {
        if (param_1 != 0) {
          FUN_0c642850();
        }
        uVar3 = FUN_0c714708(0x2cc222ec);
        if (2 < uVar3) {
          FUN_0c6427d0(0x2cc2247c);
        }
        *(undefined1 *)(unaff_r5 + 0x31) = 0;
        return 0xffffffff;
      }
      iVar4 = *(int *)(iVar5 + 4);
      iVar7 = iVar5;
    } while (iVar5 != param_2);
    if (param_1 != 0) {
      FUN_0c642850();
    }
  }
  if (*(char *)(unaff_r5 + 0x35) == '\0') {
    cVar2 = *(char *)(unaff_r5 + 0x32);
    *(char *)(unaff_r5 + 0x32) = cVar2 + '\x01';
    *(char *)(*(int *)(unaff_r4 + 0x10) + 3) = cVar2;
    iVar4 = *(int *)(unaff_r4 + 0x10);
    bVar1 = *(byte *)(iVar4 + 2);
  }
  else {
    uVar3 = FUN_0c714708(0x2cc222ec);
    if (2 < uVar3) {
      FUN_0c6427d0(0x2cc22498,*(undefined1 *)(unaff_r5 + 0x32));
    }
    *(undefined1 *)(*(int *)(unaff_r4 + 0x10) + 3) = *(undefined1 *)(unaff_r5 + 0x32);
    *(byte *)(*(int *)(unaff_r4 + 0x10) + 2) = *(byte *)(*(int *)(unaff_r4 + 0x10) + 2) | 0x10;
    iVar4 = *(int *)(unaff_r4 + 0x10);
    bVar1 = *(byte *)(iVar4 + 2);
  }
  if ((bVar1 & 0xf) == 3) {
    if (*(char *)(iVar4 + 8) == '\a') {
      uVar3 = FUN_0c714708(0x2cc222ec);
      if (3 < uVar3) {
        FUN_0c6427d0(0x2cc224b0,*(undefined2 *)(unaff_r5 + 6),
                     *(undefined2 *)(*(int *)(unaff_r4 + 0x10) + 4));
      }
    }
    else {
      uVar3 = FUN_0c714708(0x2cc222ec);
      if (3 < uVar3) {
        FUN_0c6427d0(0x2cc224e4,*(undefined2 *)(unaff_r5 + 6),*(undefined1 *)(unaff_r5 + 0x30),
                     *(undefined1 *)(unaff_r5 + 0x32));
      }
    }
  }
  else {
    uVar3 = FUN_0c714708(0x2cc222ec);
    if (3 < uVar3) {
      FUN_0c6427d0(0x2cc2252c,*(undefined2 *)(unaff_r5 + 6));
      iVar4 = *(int *)(unaff_r4 + 0x10);
      bVar1 = *(byte *)(iVar4 + 2);
      goto joined_r0x0c7150e6;
    }
  }
  iVar4 = *(int *)(unaff_r4 + 0x10);
  bVar1 = *(byte *)(iVar4 + 2);
joined_r0x0c7150e6:
  if ((bVar1 & 0xf) == 3) {
    bVar1 = *(byte *)(iVar4 + 8);
    uVar6 = (ushort)bVar1;
    if (bVar1 != 7) {
      if (bVar1 != 10) {
        uVar6 = 1;
      }
      if (bVar1 != 10) {
        *(ushort *)(unaff_r4 + 0x39) = uVar6;
      }
    }
  }
  if (*(char *)(unaff_r5 + 0x35) != '\0') {
    *(undefined2 *)(unaff_r4 + 0x39) = 0;
  }
  *(undefined1 *)(unaff_r4 + 0x38) = 1;
  *(undefined4 *)(unaff_r5 + 0x1c) = 0;
  *(undefined4 *)(unaff_r5 + 0x20) = *(undefined4 *)(unaff_r4 + 0x10);
  *(int *)(unaff_r5 + 0x24) = unaff_r4;
  *(undefined1 *)(unaff_r5 + 0x18) = 0;
  FUN_0c7154fc();
  return 0;
}


