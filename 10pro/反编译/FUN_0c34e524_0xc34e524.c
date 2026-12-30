// FUN_0c34e524 @ 0xc34e524  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c34e5c8) */

undefined4 FUN_0c34e524(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  uint uVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  int unaff_r4;
  int iVar5;
  undefined4 uVar6;
  undefined2 unaff_r7;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_0c83f708();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  *(undefined2 *)((int)uVar8 + 0x3c) = unaff_r7;
  uRam00000015 = (undefined1)unaff_r4;
  *(undefined1 *)((int)uVar8 * 0x40000000 + 4) = uRam00000015;
  *(undefined1 *)(unaff_r4 + 5) = param_3;
  *(char *)(unaff_r4 + 5) = (char)((ulonglong)uVar8 >> 0x20);
  *(undefined1 *)(unaff_r4 + 5) = 0x10;
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    iVar5 = 0x10;
    if (&stack0x00000000 == (undefined1 *)0xfffffd58) {
      iVar7 = 0x12;
      uVar6 = 0;
      do {
        if (*(ushort *)(iVar7 + -2) < 0x1000) {
          FUN_0c34eb64();
          uVar1 = basketball(*(undefined2 *)(iVar7 + -2));
          if (*(ushort *)(iVar5 + 2) != uVar1) {
            uVar6 = 0xfffffffc;
          }
        }
        else {
          FUN_0c34e420(*(ushort *)(iVar7 + -2),*(undefined2 *)(iVar5 + 2));
        }
        iVar5 = iVar5 + 4;
        iVar7 = iVar7 + 4;
      } while (iVar5 != iVar2 * 4 + 0x10);
    }
    else {
      uVar6 = 0;
      iVar7 = 0x12;
      do {
        if (*(ushort *)(iVar7 + -2) < 0x1000) {
          FUN_0c34eb64(*(ushort *)(iVar7 + -2),*(undefined2 *)(iVar5 + 2));
          uVar1 = basketball(*(undefined2 *)(iVar7 + -2));
          if (*(ushort *)(iVar5 + 2) != uVar1) {
            uVar6 = 0xfffffffc;
          }
        }
        iVar5 = iVar5 + 4;
        iVar7 = iVar7 + 4;
      } while (iVar5 != iVar2 * 4 + 0x10);
    }
  }
  uVar1 = basketball(0x724);
  if ((uVar1 & 0xe0) != 0x20) {
    return uVar6;
  }
  sVar3 = 0x10a;
  do {
    sVar4 = sVar3 + 0x1c;
    FUN_0c34ec44(sVar3,4,5,0);
    sVar3 = sVar4;
  } while (sVar4 != 0x1ea);
  return uVar6;
}


