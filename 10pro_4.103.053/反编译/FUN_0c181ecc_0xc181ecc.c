// FUN_0c181ecc @ 0xc181ecc  (thumb)

uint FUN_0c181ecc(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  
  iVar1 = func_0x0c19615c();
  uVar2 = func_0x0c195b5c(param_1);
  if (*(int *)(*(int *)(uVar2 + 0x70) + 4) != 0x50000) {
    return uVar2;
  }
  iVar3 = FUN_0c149120();
  iVar4 = FUN_0c149160(uVar2);
  if (iVar3 == 0) {
    if (iVar4 == 0) {
      return 0;
    }
    uVar2 = *(uint *)(*(int *)(uVar2 + 0x70) + 8);
    if (((int)uVar2 < 7) || (iVar5 = FUN_0c181ea0(iVar1,uVar2,0x40), iVar5 != 0)) {
LAB_0c181f18:
      *(undefined1 *)(iVar4 + 0x28) = 0;
      iVar5 = FUN_0c181ea0(iVar1,uVar2,0x8000);
      if (iVar5 == 0) {
        iVar3 = FUN_0c181ea0(iVar1,uVar2,0x4000);
        if (iVar3 == 0) {
          return 0;
        }
        goto LAB_0c181f6a;
      }
      uVar6 = FUN_0c17d934(iVar1);
      *(char *)(iVar4 + 0x20) = (char)uVar6;
      *(char *)(iVar4 + 0x21) = (char)((uint)uVar6 >> 8);
      *(char *)(iVar4 + 0x22) = (char)((uint)uVar6 >> 0x10);
      if (iVar3 != 0) goto LAB_0c181fcc;
    }
    else {
      iVar3 = FUN_0c181ea0(iVar1,uVar2,0x8000);
      if (iVar3 == 0) goto LAB_0c181f56;
      uVar6 = FUN_0c17d934(iVar1);
      *(char *)(iVar4 + 0x20) = (char)uVar6;
      *(char *)(iVar4 + 0x21) = (char)((uint)uVar6 >> 8);
      *(char *)(iVar4 + 0x22) = (char)((uint)uVar6 >> 0x10);
    }
    FUN_0c181e28(iVar1);
  }
  else {
    uVar2 = *(uint *)(*(int *)(uVar2 + 0x70) + 8);
    if (((int)uVar2 < 7) || (iVar5 = FUN_0c181ea0(iVar1,uVar2,0x40), iVar5 != 0)) {
      *(undefined1 *)(iVar3 + 0x20) = 0;
      if (iVar4 != 0) goto LAB_0c181f18;
      iVar5 = FUN_0c181ea0(iVar1,uVar2,0x8000);
      if (iVar5 == 0) {
        if (uVar2 < *(uint *)(iVar1 + 0x40)) {
          return (uint)((~*(uint *)(*(int *)(iVar1 + 0x3c) + uVar2 * 4) & 0x4000) == 0);
        }
        return 0;
      }
    }
    else {
      iVar5 = FUN_0c181ea0(iVar1,uVar2,0x8000);
      if (iVar5 == 0) goto LAB_0c181f56;
      if (iVar4 != 0) {
        uVar6 = FUN_0c17d934(iVar1);
        *(char *)(iVar4 + 0x20) = (char)uVar6;
        *(char *)(iVar4 + 0x21) = (char)((uint)uVar6 >> 8);
        *(char *)(iVar4 + 0x22) = (char)((uint)uVar6 >> 0x10);
      }
    }
LAB_0c181fcc:
    *(undefined1 *)(iVar3 + 0x20) = 0x66;
    uVar6 = FUN_0c17d934(iVar1);
    *(char *)(iVar3 + 0x21) = (char)uVar6;
    *(char *)(iVar3 + 0x22) = (char)((uint)uVar6 >> 8);
    *(char *)(iVar3 + 0x23) = (char)((uint)uVar6 >> 0x10);
    uVar7 = FUN_0c181e28(iVar1);
    if (uVar7 == uVar2) {
      *(undefined1 *)(iVar3 + 0x20) = 0xb2;
    }
  }
LAB_0c181f56:
  uVar2 = FUN_0c181ea0(iVar1,uVar2,0x4000);
  if (uVar2 == 0) {
    return 0;
  }
  if (iVar4 == 0) {
    return uVar2;
  }
LAB_0c181f6a:
  *(undefined1 *)(iVar4 + 0x28) = 0xff;
  uVar2 = FUN_0c17d934(iVar1);
  *(int *)(iVar4 + 0x24) = *(int *)(iVar4 + 0x24) + 1;
  *(char *)(iVar4 + 0x20) = (char)uVar2;
  *(char *)(iVar4 + 0x21) = (char)(uVar2 >> 8);
  *(char *)(iVar4 + 0x22) = (char)(uVar2 >> 0x10);
  return uVar2;
}


