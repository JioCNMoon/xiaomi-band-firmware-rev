// FUN_0c44e2bc @ 0xc44e2bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c44e2bc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  iVar1 = _FUN_0c44e340;
  uVar2 = (uint)*(ushort *)(_FUN_0c44e340 + 0xc4);
  if (uVar2 == 0x400) {
LAB_0c44e2fe:
    uVar5 = (uint)*(ushort *)(_FUN_0c44e340 + 0xc6);
    uVar6 = (uVar5 & 1) << 0x12;
    if ((int)(uVar5 << 0x1e) < 0) {
      uVar6 = uVar6 | 0x100000;
    }
    if ((int)(uVar5 << 0x1d) < 0) {
      uVar6 = uVar6 | 0x200000;
    }
    else if (uVar6 == 0) {
      return 0;
    }
    iVar3 = FUN_0c11632c(uVar6,uVar2 & 0xff,&UNK_0c19512d,uVar5 << 0x1d,param_4);
    if (iVar3 == 0xffff) {
      return 3;
    }
    *(short *)(iVar1 + 0xb6) = (short)iVar3;
    *(uint *)(iVar1 + 200) = uVar6;
  }
  else {
    bVar7 = (uVar2 & 0xff00) != 0x400;
    if (bVar7) {
      param_1 = uVar2;
    }
    iVar3 = 0;
    iVar4 = 0x200bc0ac;
    if (!bVar7) {
      param_1 = uVar2 & 0xff;
    }
    for (; iVar3 < (int)(uint)bRam200bc1ef; iVar3 = iVar3 + 1) {
      if (*(byte *)(iVar4 + 0x18) == param_1) {
        if (*(char *)(iVar4 + 0x19) != '\0') {
          return 0;
        }
        goto LAB_0c44e2fe;
      }
      iVar4 = iVar4 + 0x3c;
    }
  }
  return 0;
}


