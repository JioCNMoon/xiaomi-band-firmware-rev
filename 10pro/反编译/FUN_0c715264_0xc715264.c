// FUN_0c715264 @ 0xc715264  (thumb)

undefined4 FUN_0c715264(int param_1,undefined4 param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r8;
  
  while (iVar5 = param_4, param_3 = *(int *)(param_3 + 4), iVar5 != unaff_r6) {
    param_4 = param_3;
    if (((*(byte *)(*(int *)(iVar5 + 0x10) + 2) & 0xf) == 3) && (*(char *)(iVar5 + 0x39) != '\0')) {
      unaff_r8 = unaff_r8 + (uint)*(ushort *)(*(int *)(iVar5 + 0x10) + 4);
    }
  }
  if (param_1 != 0) {
    FUN_0c642850();
  }
  if (0x6000 < unaff_r8) {
    uVar4 = FUN_0c714708(0x2cc222ec);
    if (3 < uVar4) {
      FUN_0c6427d0(0x2cc22464);
    }
LAB_0c715136:
    *(undefined1 *)((int)unaff_r5 + 0x31) = 0;
    return 0xffffffff;
  }
  if (*unaff_r5 == 0) {
    iVar6 = unaff_r5[10];
    iVar9 = *(int *)(iVar6 + 4);
    iVar5 = 0;
    iVar3 = *(int *)(iVar9 + 4);
    if (iVar6 != iVar9) goto LAB_0c715296;
  }
  else {
    FUN_0c642828();
    iVar6 = unaff_r5[10];
    iVar5 = *unaff_r5;
    iVar9 = *(int *)(iVar6 + 4);
    iVar3 = *(int *)(iVar9 + 4);
    if (iVar9 != iVar6) {
LAB_0c715296:
      do {
        iVar7 = iVar3;
        if (*(int *)(iVar9 + 0x3c) != 0) {
          if (iVar5 != 0) {
            FUN_0c642850();
          }
          uVar4 = FUN_0c714708(0x2cc222ec);
          if (2 < uVar4) {
            FUN_0c6427d0(0x2cc2247c);
          }
          goto LAB_0c715136;
        }
        iVar3 = *(int *)(iVar7 + 4);
        iVar9 = iVar7;
      } while (iVar7 != iVar6);
    }
    if (iVar5 != 0) {
      FUN_0c642850();
    }
  }
  if (*(char *)((int)unaff_r5 + 0x35) == '\0') {
    cVar2 = *(char *)((int)unaff_r5 + 0x32);
    *(char *)((int)unaff_r5 + 0x32) = cVar2 + '\x01';
    *(char *)(*(int *)(unaff_r4 + 0x10) + 3) = cVar2;
    iVar5 = *(int *)(unaff_r4 + 0x10);
    bVar1 = *(byte *)(iVar5 + 2);
  }
  else {
    uVar4 = FUN_0c714708(0x2cc222ec);
    if (2 < uVar4) {
      FUN_0c6427d0(0x2cc22498,*(undefined1 *)((int)unaff_r5 + 0x32));
    }
    *(undefined1 *)(*(int *)(unaff_r4 + 0x10) + 3) = *(undefined1 *)((int)unaff_r5 + 0x32);
    *(byte *)(*(int *)(unaff_r4 + 0x10) + 2) = *(byte *)(*(int *)(unaff_r4 + 0x10) + 2) | 0x10;
    iVar5 = *(int *)(unaff_r4 + 0x10);
    bVar1 = *(byte *)(iVar5 + 2);
  }
  if ((bVar1 & 0xf) == 3) {
    if (*(char *)(iVar5 + 8) == '\a') {
      uVar4 = FUN_0c714708(0x2cc222ec);
      if (3 < uVar4) {
        FUN_0c6427d0(0x2cc224b0,*(undefined2 *)((int)unaff_r5 + 6),
                     *(undefined2 *)(*(int *)(unaff_r4 + 0x10) + 4));
      }
    }
    else {
      uVar4 = FUN_0c714708(0x2cc222ec);
      if (3 < uVar4) {
        FUN_0c6427d0(0x2cc224e4,*(undefined2 *)((int)unaff_r5 + 6),(char)unaff_r5[0xc],
                     *(undefined1 *)((int)unaff_r5 + 0x32));
      }
    }
  }
  else {
    uVar4 = FUN_0c714708(0x2cc222ec);
    if (3 < uVar4) {
      FUN_0c6427d0(0x2cc2252c,*(undefined2 *)((int)unaff_r5 + 6));
      iVar5 = *(int *)(unaff_r4 + 0x10);
      bVar1 = *(byte *)(iVar5 + 2);
      goto joined_r0x0c7150e6;
    }
  }
  iVar5 = *(int *)(unaff_r4 + 0x10);
  bVar1 = *(byte *)(iVar5 + 2);
joined_r0x0c7150e6:
  if ((bVar1 & 0xf) == 3) {
    bVar1 = *(byte *)(iVar5 + 8);
    uVar8 = (ushort)bVar1;
    if (bVar1 != 7) {
      if (bVar1 != 10) {
        uVar8 = 1;
      }
      if (bVar1 != 10) {
        *(ushort *)(unaff_r4 + 0x39) = uVar8;
      }
    }
  }
  if (*(char *)((int)unaff_r5 + 0x35) != '\0') {
    *(undefined2 *)(unaff_r4 + 0x39) = 0;
  }
  *(undefined1 *)(unaff_r4 + 0x38) = 1;
  unaff_r5[7] = 0;
  unaff_r5[8] = *(int *)(unaff_r4 + 0x10);
  unaff_r5[9] = unaff_r4;
  *(undefined1 *)(unaff_r5 + 6) = 0;
  FUN_0c7154fc();
  return 0;
}


