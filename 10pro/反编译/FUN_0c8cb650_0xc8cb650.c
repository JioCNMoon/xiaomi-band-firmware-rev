// FUN_0c8cb650 @ 0xc8cb650  (thumb)

undefined4 FUN_0c8cb650(char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *unaff_r4;
  uint uVar4;
  uint uVar5;
  int unaff_r6;
  int unaff_r7;
  char *unaff_r8;
  char *pcVar6;
  char *pcVar7;
  
  if ((unaff_r8 != param_1) && (unaff_r8 != param_1 + 1)) {
    pcVar6 = param_1;
    do {
      param_1 = param_1 + 1;
      pcVar7 = pcVar6;
      if (*param_1 != '%') {
        pcVar7 = pcVar6 + 1;
        *pcVar6 = *param_1;
      }
      pcVar6 = pcVar7;
    } while (param_1 != unaff_r8 + -1);
  }
  FUN_0c15d810();
  if ((int)((uint)*unaff_r4 << 0x1f) < 0) {
    uVar5 = *(uint *)(unaff_r4 + 4);
    uVar2 = *(undefined4 *)(unaff_r4 + 8);
    if (uVar5 < 0xb) {
      *(char *)(unaff_r7 + 0x28) = (char)(uVar5 << 1);
      iVar1 = unaff_r7 + 0x29;
    }
    else {
      if (0xffffffef < uVar5) {
        heapcheck();
        return 0x2013d3ac;
      }
      uVar4 = uVar5 + 0x10 & 0xfffffff0;
      iVar1 = FUN_0c689664(uVar4);
      *(uint *)(unaff_r7 + 0x28) = uVar4 | 1;
      *(uint *)(unaff_r7 + 0x2c) = uVar5;
      *(int *)(unaff_r7 + 0x30) = iVar1;
    }
    func_0x0ca00680(iVar1,uVar2,uVar5 + 1);
  }
  else {
    uVar2 = *(undefined4 *)(unaff_r4 + 4);
    uVar3 = *(undefined4 *)(unaff_r4 + 8);
    *(undefined4 *)(unaff_r7 + 0x28) = *(undefined4 *)unaff_r4;
    *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar3;
  }
  uVar2 = FUN_0c96fc58(unaff_r7 + 0x28,unaff_r6 + 8);
  if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x28) << 0x1f)) {
    return uVar2;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
  return uVar2;
}


